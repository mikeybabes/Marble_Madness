; ; Marbless Madness Disassembled Source code with comments for 6502 Sound Chip
; ; By Michael Archer
; ; Processor:        M6502
; ; Target assembler: SVENSON ELECTRONICS 6502/65C02 ASSEMBLER - V.1.0 - MAY, 1988

; ===========================================================================

; Segment type: Pure data
                ;.segment ZEROPAGE
tick_count:     .BYTE 0 ; (uninited)    ; DATA XREF: reset:loc_8021↓w
                                        ; reset:loc_8032↓w ...
                                        ; incremented by each music tick
startup_flag:   .BYTE 0 ; (uninited)    ; DATA XREF: reset+9E↓w reset+C4↓w ...
                                        ; non-zero during the power-up tests
self_test_bits: .BYTE 0 ; (uninited)    ; DATA XREF: reset+5B↓w reset+BB↓r ...
                                        ; power-up test results: RAM pages, ROM checksums
byte_3:         .BYTE 0 ; (uninited)    ; DATA XREF: cmd_start_sound↓w
                                        ; cmd_start_sound+B↓r ...
group_flags:    .BYTE 0 ; (uninited)    ; DATA XREF: cmd_group_flag+7↓w
                                        ; cmd_start_sound+FD↓w ...
                                        ; 8 bytes, groups 0-7: set/cleared by command type 1
                .BYTE 0 ; (uninited)
                .BYTE 0 ; (uninited)
                .BYTE 0 ; (uninited)
                .BYTE 0 ; (uninited)
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
                .BYTE 0 ; (uninited)
download_ptr:   .BYTE 0 ; (uninited)    ; DATA XREF: nmi+19↓r nmi+1D↓w ...
                                        ; pointer for multi-byte data from the 68010
byte_D:         .BYTE 0 ; (uninited)    ; DATA XREF: nmi+21↓w
track_data_ptr: .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+27↓w
                                        ; sequencer_step:loc_8722↓r ...
                                        ; pointer into the current track's music data
byte_F:         .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+2C↓w
                                        ; sequencer_step+E3↓w ...
chip_ptr:       .BYTE 0 ; (uninited)    ; DATA XREF: sound_init+31↓w
                                        ; sound_init+3F↓w ...
                                        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
byte_11:        .BYTE 0 ; (uninited)    ; DATA XREF: sound_init+36↓w
                                        ; update_voices+E13↓w
                .BYTE 0,0 ; (uninited)
byte_14:        .BYTE 0 ; (uninited)    ; DATA XREF: stop_or_fade_sound+93↓w
                                        ; stop_or_fade_sound:loc_8F39↓r ...
byte_15:        .BYTE 0 ; (uninited)    ; DATA XREF: ym_timer_setup+C↓w
                                        ; sound_init+7C↓w ...
temp_ptr:       .BYTE 0 ; (uninited)    ; DATA XREF: reset+57↓w reset:loc_806D↓w ...
                                        ; scratch pointer: RAM test, checksums, instrument records
byte_17:        .BYTE 0 ; (uninited)    ; DATA XREF: reset:loc_8067↓w reset+A9↓w ...
byte_18:        .BYTE 0 ; (uninited)    ; DATA XREF: rom_checksum+4↓w
                                        ; rom_checksum+15↓w ...
byte_19:        .BYTE 0 ; (uninited)    ; DATA XREF: rom_checksum↓w
                                        ; rom_checksum+1F↓r ...
byte_1A:        .BYTE 0 ; (uninited)    ; DATA XREF: sound_init+46↓w
                                        ; sound_init+5D↓r ...
volume_threshold:.BYTE 0 ; (uninited)   ; DATA XREF: reset+CF↓w
                                        ; cmd_set_threshold↓w ...
                                        ; 0x3C in attract mode, else 0
byte_1C:        .BYTE 0 ; (uninited)    ; DATA XREF: stop_all_tracks+2↓w
                                        ; stop_track_list↓r ...
seq_work_ptr:   .BYTE 0 ; (uninited)    ; DATA XREF: stop_all_tracks:loc_82C0↓w
                                        ; stop_all_tracks+D↓r ...
                                        ; sequencer work pointer (probable)
byte_1E:        .BYTE 0 ; (uninited)    ; DATA XREF: stop_all_tracks+16↓w
                                        ; stop_all_tracks+1A↓r ...
byte_1F:        .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step:loc_8652↓w
                                        ; sequencer_step+16B↓r ...
watchdog_count: .BYTE 0 ; (uninited)    ; DATA XREF: reset+F3↓w irq+24↓w
                                        ; 16-bit: the main loop counts up, each tick resets it; a wrap restarts the YM2151 timer
byte_21:        .BYTE 0 ; (uninited)    ; DATA XREF: reset+F7↓w irq+22↓w
byte_22:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+5B↓w
                                        ; coin_counters+67↓r ...
byte_23:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+69↓r
                                        ; coin_counters:loc_E57B↓r
byte_24:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+6B↓r
                                        ; coin_counters+9D↓r
byte_25:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+59↓w
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
byte_28:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+AA↓r
                                        ; coin_counters+AE↓r
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
unk_2B:         ; 0 .BYTE uninited & unexplored ; DATA XREF: coin_counters+29↓r
                                        ; coin_counters:loc_E526↓w ...
                ; 0 .BYTE uninited & unexplored
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
byte_2F:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+36↓r
                                        ; coin_counters+60↓w ...
byte_30:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+A↓w
                                        ; coin_counters+F↓r ...
byte_31:        .BYTE 0 ; (uninited)    ; DATA XREF: coin_counters+18↓w
                                        ; coin_counters+B3↓w ...
led_blink_on:   .BYTE 0 ; (uninited)    ; DATA XREF: set_leds+1C↓w led_blink+6↓r ...
led_blink_off:  .BYTE 0 ; (uninited)    ; DATA XREF: set_leds+20↓w
                                        ; led_blink+10↓w ...
led_pattern:    .BYTE 0 ; (uninited)    ; DATA XREF: set_leds:loc_960D↓w
                                        ; led_blink↓r
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0 ; (uninited); 0
                .BYTE 0 ; (uninited)
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0 ; (uninited)  ; 0
                .BYTE 0 ; (uninited)
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
                .BYTE 0 ; (uninited)
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                .BYTE 0 ; (uninited)
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0 ; (uninited)
                .BYTE 0 ; (uninited)
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0 ; (uninited); 0
byte_FF:        .BYTE 0 ; (uninited)    ; DATA XREF: ROM:FFF6↓w
; end of 'ZEROPAGE'

; ===========================================================================

; Segment type: Pure data
                ;.segment RAM
                * =  $100
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
stacked_status: ; 0 .BYTE uninited & unexplored ; DATA XREF: irq+37↓r
                                        ; the status byte the 6502 pushed at an interrupt; the IRQ checks its break bit to tell BRK from the music timer
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
cmd_queue:      ; 0 .BYTE uninited & unexplored ; DATA XREF: reset+130↓r
                                        ; nmi+5D↓w ...
                                        ; 16 commands from the 68010
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
cmd_queue_out:  .BYTE 0 ; (uninited)    ; DATA XREF: reset+D7↓w reset:loc_8120↓r ...
cmd_queue_in:   .BYTE 0 ; (uninited)    ; DATA XREF: reset+DA↓w reset+121↓r ...
download_count: .BYTE 0 ; (uninited)    ; DATA XREF: nmi+10↓r nmi+26↓w
download_mode:  .BYTE 0 ; (uninited)    ; DATA XREF: reset+CB↓w
                                        ; imm_self_test_report+1B↓w ...
reply_queue:    ; 0 .BYTE uninited & unexplored ; DATA XREF: reset+10E↓r
                                        ; reply_queue_put+3↓w
                                        ; 16 replies for the 68010
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
reply_queue_out:.BYTE 0 ; (uninited)    ; DATA XREF: reset+D1↓w reset+106↓r ...
reply_queue_in: .BYTE 0 ; (uninited)    ; DATA XREF: reset+D4↓w reset+109↓r ...
reply_overflow: .BYTE 0 ; (uninited)    ; DATA XREF: sound_init+D↓w
                                        ; reply_queue_put+18↓w
byte_227:       .BYTE 0 ; (uninited)    ; DATA XREF: cmd_start_sound:loc_8508↓w
                                        ; cmd_start_sound+51↓r ...
slot_sound:     .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_kill_sound+11↓w
                                        ; cmd_stop_sound:loc_83B5↓r ...
                                        ; per slot: sound playing in it ($FF = free)
slot_238:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+F7↓w
                                        ; ROM:op_skip_if_group_flag↓r ...
                                        ; per track slot (16 entries)
slot_data_ptr_lo:.BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound:loc_85CA↓w
                                        ; sequencer_step+24↓r ...
                                        ; per slot: pointer into its music data (low)
slot_data_ptr_hi:.BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound:loc_85D5↓w
                                        ; sequencer_step+29↓r ...
                                        ; per slot: pointer into its music data (high)
slot_pitch_lo:  .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sound_init+1D↓w
                                        ; sequencer_step:loc_8702↓r ...
                                        ; per slot: current pitch, low (probable)
slot_pitch_hi:  .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sound_init+20↓w
                                        ; sequencer_step+125↓w ...
                                        ; per slot: current pitch, high (probable)
slot_pitch_adjust:.BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+76↓w
                                        ; sequencer_step+33↓r ...
                                        ; per slot: pitch step added by the sequencer (probable)
slot_298:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+79↓w
                                        ; sequencer_step+3F↓w ...
                                        ; per track slot (16 entries)
slot_2A8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+8E↓w
                                        ; sequencer_step:loc_8692↓r ...
                                        ; per track slot (16 entries)
slot_2B8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+91↓w
                                        ; sequencer_step+53↓w ...
                                        ; per track slot (16 entries)
slot_2C8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+94↓w
                                        ; sequencer_step+BF↓r ...
                                        ; per track slot (16 entries)
slot_2D8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited) ; per track slot (16 entries)
slot_2E8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited) ; per track slot (16 entries)
slot_2F8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+73↓w
                                        ; sequencer_step:seq_op_nop↓r ...
                                        ; per track slot (16 entries)
slot_308:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sound_init:loc_8228↓w
                                        ; cmd_kill_sound:loc_8391↓r ...
                                        ; per track slot (16 entries)
slot_318:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+AF↓w
                                        ; sequencer_step+2BC↓w ...
                                        ; per track slot (16 entries)
slot_328:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+65↓w
                                        ; sequencer_step+52F↓r ...
                                        ; per track slot (16 entries)
slot_338:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+6A↓w
                                        ; sequencer_step+529↓r ...
                                        ; per track slot (16 entries)
slot_348:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sound_init+23↓w
                                        ; cmd_start_sound+56↓w ...
                                        ; per track slot (16 entries)
env2_ptr_lo:    .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+B4↓w
                                        ; sequencer_step:loc_87D7↓r ...
                                        ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
env2_ptr_hi:    .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+BC↓w
                                        ; sequencer_step+367↓r ...
                                        ; per slot: second envelope script (high)
env_ptr_lo:     .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+B7↓w
                                        ; sequencer_step+33B↓r ...
                                        ; per slot: volume envelope script, set by opcode $86
env_ptr_hi:     .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+BF↓w
                                        ; sequencer_step+340↓r ...
                                        ; per slot: volume envelope script (high)
slot_398:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+A9↓w
                                        ; sequencer_step:loc_89C5↓w ...
                                        ; per track slot (16 entries)
slot_instr_0:   .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sequencer_step+179↓r
                                        ; sequencer_step+36E↓w ...
                                        ; per slot: first byte of its instrument record
slot_3B8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sequencer_step+210↓r
                                        ; sequencer_step+35C↓w ...
                                        ; per track slot (16 entries)
slot_3C8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+AC↓w
                                        ; sequencer_step:loc_86C6↓r ...
                                        ; per track slot (16 entries)
env_pos:        .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+A3↓w
                                        ; sequencer_step:loc_86E0↓r ...
                                        ; per slot: position in the volume envelope script (0 = none)
env_count:      .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sequencer_step+A1↓w
                                        ; sequencer_step+347↓w ...
                                        ; per slot: ticks left in the current volume envelope step
slot_3F8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sequencer_step+32F↓w
                                        ; sequencer_step+42B↓r ...
                                        ; per track slot (16 entries)
slot_408:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sequencer_step+332↓w
                                        ; sequencer_step+433↓r ...
                                        ; per track slot (16 entries)
slot_418:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sequencer_step+335↓w
                                        ; sequencer_step+43D↓r ...
                                        ; per track slot (16 entries)
slot_428:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+A6↓w
                                        ; sequencer_step+338↓w ...
                                        ; per track slot (16 entries)
slot_438:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+5B↓w
                                        ; sequencer_step+37↓r ...
                                        ; per track slot (16 entries)
slot_448:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+70↓w
                                        ; sequencer_step+FE↓r ...
                                        ; per track slot (16 entries)
slot_458:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+A0↓w
                                        ; seq_op_88+8↓r ...
                                        ; per track slot (16 entries)
slot_468:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+9D↓w
                                        ; seq_op_88:loc_90CE↓r ...
                                        ; per track slot (16 entries)
slot_478:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: sound_init+26↓w
                                        ; cmd_start_sound+60↓w ...
                                        ; per track slot (16 entries)
slot_488:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+7C↓w
                                        ; sequencer_step:loc_86F7↓r ...
                                        ; per track slot (16 entries)
slot_498:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+82↓w
                                        ; sequencer_step+112↓w ...
                                        ; per track slot (16 entries)
slot_4A8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+85↓w
                                        ; sequencer_step:loc_8767↓w ...
                                        ; per track slot (16 entries)
slot_4B8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: stop_sound_tracks:loc_833E↓r
                                        ; stop_sound_tracks+25↓w ...
                                        ; per track slot (16 entries)
slot_4C8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: stop_sound_tracks:loc_8326↓r
                                        ; stop_sound_tracks+D↓w ...
                                        ; per track slot (16 entries)
slot_4D8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_start_sound+7F↓w
                                        ; seq_op_8E+23↓r ...
                                        ; per track slot (16 entries)
slot_4E8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_fade_sound+18↓w
                                        ; cmd_release_sound+11↓w ...
                                        ; per track slot (16 entries)
slot_4F8:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_fade_sound+28↓w
                                        ; cmd_release_sound+21↓w ...
                                        ; per track slot (16 entries)
slot_508:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_fade_sound+1E↓w
                                        ; cmd_release_sound+17↓w ...
                                        ; per track slot (16 entries)
slot_518:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_fade_sound+23↓w
                                        ; cmd_release_sound+1C↓w ...
                                        ; per track slot (16 entries)
slot_528:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited)
                                        ; DATA XREF: cmd_fade_sound+1B↓w
                                        ; cmd_release_sound+14↓w ...
                                        ; per track slot (16 entries)
sound_slot:     ; 0 .BYTE uninited & unexplored ; DATA XREF: sound_init:loc_8220↓w
                                        ; cmd_voice_setting+12↓r ...
                                        ; per sound: slot bookkeeping, indexed by sound number (probable)
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
byte_554:       .BYTE 0 ; (uninited)    ; DATA XREF: cmd_start_sound+D1↓w
                                        ; cmd_start_sound:loc_85E8↓r ...
byte_555:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+21↓w
                                        ; sequencer_step+EC↓w ...
byte_556:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+E↓w
                                        ; start_sound+61↓w ...
byte_557:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+1A↓w
                                        ; sequencer_step+69↓r ...
byte_558:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+5↓w
                                        ; start_sound+3A↓w ...
byte_559:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+8↓w
                                        ; start_sound:loc_8D5D↓w ...
byte_55A:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+59↓w
                                        ; start_sound:loc_8DDE↓r
byte_55B:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+522↓w
                                        ; start_sound+14↓w ...
byte_55C:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+11↓w
                                        ; start_sound+64↓w ...
byte_55D:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+BC↓w
                                        ; sequencer_step+16F↓w ...
byte_55E:       .BYTE 0 ; (uninited)    ; DATA XREF: voice_pitch+99↓w
                                        ; voice_pitch+9E↓w ...
byte_55F:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+45D↓w
                                        ; voice_pitch+93↓w ...
byte_560:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+1FB↓r
                                        ; sequencer_step+53A↓w ...
byte_561:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+62↓r
                                        ; sequencer_step:loc_86BC↓r ...
byte_562:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+52C↓w
                                        ; start_sound+17↓w ...
byte_563:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+1A↓w
                                        ; start_sound+6D↓w ...
byte_564:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+1D↓w
                                        ; start_sound+47↓w ...
byte_565:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+D0↓r
                                        ; start_sound+F8↓r ...
byte_566:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+532↓w
                                        ; start_sound+22↓w ...
byte_567:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+25↓w
                                        ; start_sound+75↓w ...
byte_568:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+28↓w
                                        ; start_sound+4D↓w ...
byte_569:       .BYTE 0 ; (uninited)    ; DATA XREF: start_sound+C7↓r
                                        ; start_sound+CA↓w ...
unk_56A:        ; 0 .BYTE uninited & unexplored ; DATA XREF: voice_pitch+2C↓w
                                        ; voice_pitch+32↓w ...
unk_56B:        ; 0 .BYTE uninited & unexplored
                                        ; DATA XREF: stop_or_fade_sound+C9↓r
                                        ; stop_or_fade_sound+EE↓r
unk_56C:        ; 0 .BYTE uninited & unexplored
                                        ; DATA XREF: stop_or_fade_sound+AB↓r
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
                ; 0 .BYTE uninited & unexplored
byte_573:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+30↓w
                                        ; sequencer_step+5F↓w ...
byte_574:       .BYTE 0 ; (uninited)    ; DATA XREF: cmd_type_11+3D↓w
                                        ; cmd_type_11+BE5↓r
byte_575:       .BYTE 0 ; (uninited)    ; DATA XREF: cmd_type_11+2C↓w
                                        ; sequencer_helper+8↓r
byte_576:       .BYTE 0 ; (uninited)    ; DATA XREF: sequencer_step+175↓r
                                        ; sequencer_step+188↓r ...
byte_577:       .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                                        ; DATA XREF: sequencer_step+17C↓w
                                        ; sequencer_step+18F↓w ...
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0 ; (uninited); 0
unk_E8D:        ; 0 .BYTE uninited & unexplored
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
unk_F0E:        ; 0 .BYTE uninited & unexplored
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 ; (uninited); 0
                .BYTE 0 ; (uninited)    ; 0
; end of 'RAM'

; ===========================================================================

; Segment type: Externs
                ;.segment IO
                * =  $1800
                ; extrn YM_ADDR         ; DATA XREF: ym_timer_setup+2↓w
                                        ; ym_timer_setup+1B↓w ...
                                        ; YM2151 register select
                ; extrn YM_DATA         ; DATA XREF: ym_timer_setup+11↓w
                                        ; ym_timer_setup+1E↓w ...
                                        ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)














                ; extrn LATCH           ; DATA XREF: reset+DD↓r reset+E2↓w ...
                                        ; read: command from the 68010; write: reply to it















                ; extrn STATUS          ; DATA XREF: reset+7↓w reset+C↓w ...
                                        ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches



                ; extrn LEDS            ; DATA XREF: set_leds+27↓w
                                        ; cabinet LEDs / start lamps
                ; extrn byte_1825       ; DATA XREF: set_leds+2B↓w
                ; extrn COIN_COUNTERS   ; DATA XREF: coin_counters+A1↓w
                                        ; coin counter outputs
                ; extrn byte_1827       ; DATA XREF: coin_counters+9A↓w








; end of 'IO'

; ===========================================================================

; Segment type: Externs
                ;.segment POKEY_IO
                * =  $1830
































































                ; extrn AUDF1           ; POKEY (4 effect voices); reached through the chip base table at $955E
                ; extrn AUDC1
                ; extrn AUDF2
                ; extrn AUDC2
                ; extrn AUDF3
                ; extrn AUDC3
                ; extrn AUDF4
                ; extrn AUDC4
                ; extrn AUDCTL






                ; extrn SKCTL
; end of 'POKEY_IO'

; ===========================================================================

; Segment type: Pure code
                ;.segment ROM
                * =  $8000
                .BYTE $EF, $FF

; =============== S U B R O U T I N E =======================================

; Power-up: tests zero page and the RAM pages, checksums the two ROMs (result bits in $02), sets up the YM2151 timers, clears the queues, then runs the main loop: pass replies from the reply queue to the latch at $1810 whenever bit 4 of $1820 shows it free, and hand each queued command to dispatch_command.

                ; public reset
reset:                                  ; DATA XREF: ROM:vec_reset↓o

; FUNCTION CHUNK AT 814C SIZE 00000007 BYTES

                SEI
                CLD
                LDX     #$FF
                TXS
                LDA     #$FF
                STA     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                LDA     #0
                STA     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                LDA     #$FF
                STA     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                LDX     #0
                LDA     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                AND     #$80
                BEQ     loc_802C
                LDA     #0

loc_8021:                               ; CODE XREF: reset+22↓j
                STA     tick_count,X    ; incremented by each music tick
                INX
                BNE     loc_8021
                JSR     ym_timer_setup
                JMP     loc_80C3
; ---------------------------------------------------------------------------

loc_802C:                               ; CODE XREF: reset+1B↑j
                LDY     #0
                LDA     #$FF
                LDA     #1

loc_8032:                               ; CODE XREF: reset+4C↓j reset+53↓j
                STA     tick_count,Y    ; incremented by each music tick
                CMP     tick_count,Y    ; incremented by each music tick
                BEQ     loc_803D
                JMP     loc_814C
; ---------------------------------------------------------------------------

loc_803D:                               ; CODE XREF: reset+36↑j
                EOR     #$FF
                STA     tick_count,Y    ; incremented by each music tick
                CMP     tick_count,Y    ; incremented by each music tick
                BEQ     loc_804A
                JMP     loc_814C
; ---------------------------------------------------------------------------

loc_804A:                               ; CODE XREF: reset+43↑j
                EOR     #$FF
                CLC
                ROL     A
                BCC     loc_8032
                STA     tick_count,Y    ; incremented by each music tick
                ROL     A
                INY
                BNE     loc_8032
                LDA     #0
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     #0
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums

loc_805F:                               ; CODE XREF: reset+8B↓j
                INX
                CPX     #$10
                BNE     loc_8067
                JMP     loc_808F
; ---------------------------------------------------------------------------

loc_8067:                               ; CODE XREF: reset+60↑j
                STX     byte_17
                LDY     #0
                LDA     #1

loc_806D:                               ; CODE XREF: reset+83↓j reset+89↓j
                STA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                CMP     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                BEQ     loc_8076
                JSR     ram_test_fail

loc_8076:                               ; CODE XREF: reset+6F↑j
                EOR     #$FF
                STA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                CMP     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                BEQ     loc_8081
                JSR     ram_test_fail

loc_8081:                               ; CODE XREF: reset+7A↑j
                EOR     #$FF
                CLC
                ROL     A
                BCC     loc_806D
                STA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                ROL     A
                INY
                BNE     loc_806D
                BEQ     loc_805F

loc_808F:                               ; CODE XREF: reset+62↑j
                LDX     #$FF
                TXS
                LDX     #$80
                LDA     #$40 ; '@'
                JSR     rom_checksum
                LDA     #$20 ; ' '
                JSR     rom_checksum
                LDA     #$FF
                STA     startup_flag    ; non-zero during the power-up tests
                JSR     ym_timer_setup
                LDA     #0
                STA     tick_count      ; incremented by each music tick
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     byte_17
                CLI

loc_80AE:                               ; CODE XREF: reset+B5↓j reset+B9↓j
                LDA     tick_count      ; incremented by each music tick
                BNE     loc_80C3
                NOP
                NOP
                NOP
                INC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                BNE     loc_80AE
                INC     byte_17
                BNE     loc_80AE
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                ORA     #4
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums

loc_80C3:                               ; CODE XREF: reset+27↑j reset+AE↑j
                SEI
                LDA     #0
                STA     startup_flag    ; non-zero during the power-up tests
                JSR     set_leds
                LDX     #$FF
                STX     download_mode
                INX
                STX     volume_threshold ; 0x3C in attract mode, else 0
                STX     reply_queue_out
                STX     reply_queue_in
                STX     cmd_queue_out
                STX     cmd_queue_in
                LDA     LATCH           ; read: command from the 68010; write: reply to it
                LDX     #$FF
                STX     LATCH           ; read: command from the 68010; write: reply to it

loc_80E7:                               ; CODE XREF: irq+41↓j
                JSR     set_leds
                JSR     sound_init
                CLI

loc_80EE:                               ; CODE XREF: reset:loc_8138↓j
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                AND     #$FE
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                SEI
                INC     watchdog_count  ; 16-bit: the main loop counts up, each tick resets it; a wrap restarts the YM2151 timer
                BNE     loc_8100
                INC     byte_21
                BNE     loc_8100
                JSR     ym_timer_setup

loc_8100:                               ; CODE XREF: reset+F5↑j reset+F9↑j
                CLI
                LDA     #$10
                BIT     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                BNE     loc_8120
                LDY     reply_queue_out
                CPY     reply_queue_in
                BEQ     loc_8120
                LDA     reply_queue,Y   ; 16 replies for the 68010
                STA     LATCH           ; read: command from the 68010; write: reply to it
                INY
                CPY     #$10
                BCC     loc_811D
                LDY     #0

loc_811D:                               ; CODE XREF: reset+117↑j
                STY     reply_queue_out

loc_8120:                               ; CODE XREF: reset+104↑j reset+10C↑j
                LDX     cmd_queue_out
                CPX     cmd_queue_in
                BEQ     loc_8138
                INX
                CPX     #$10
                BCC     loc_812F
                LDX     #0

loc_812F:                               ; CODE XREF: reset+129↑j
                STX     cmd_queue_out
                LDY     cmd_queue,X     ; 16 commands from the 68010
                JSR     dispatch_command

loc_8138:                               ; CODE XREF: reset+124↑j
                JMP     loc_80EE
; End of function reset


; =============== S U B R O U T I N E =======================================

; Record a failed RAM page in the self-test bits ($02).

ram_test_fail:                          ; CODE XREF: reset+71↑p reset+7C↑p
                PHA
                CPX     #8
                BCS     loc_8144
                LDA     #$10
                BNE     loc_8148

loc_8144:                               ; CODE XREF: ram_test_fail+3↑j
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                ORA     #8

loc_8148:                               ; CODE XREF: ram_test_fail+7↑j
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                PLA
                RTS
; End of function ram_test_fail

; ---------------------------------------------------------------------------
; START OF FUNCTION CHUNK FOR reset

loc_814C:                               ; CODE XREF: reset+38↑j reset+45↑j ...
                LDA     #$FF
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                JMP     loc_814C
; END OF FUNCTION CHUNK FOR reset

; =============== S U B R O U T I N E =======================================

; Add up 16 KB of ROM from page X; a sum other than $FF sets the given failure bit in $02.

rom_checksum:                           ; CODE XREF: reset+94↑p reset+99↑p
                STA     byte_19
                LDA     #$3F ; '?'
                STA     byte_18
                LDA     #0
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records

loc_815D:                               ; CODE XREF: rom_checksum+17↓j
                LDY     #0
                STX     byte_17

loc_8161:                               ; CODE XREF: rom_checksum+12↓j
                CLC
                ADC     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                INY
                BNE     loc_8161
                INX
                DEC     byte_18
                BPL     loc_815D
                CMP     #$FF
                BEQ     locret_8176
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                ORA     byte_19
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums

locret_8176:                            ; CODE XREF: rom_checksum+1B↑j
                RTS
; End of function rom_checksum


; =============== S U B R O U T I N E =======================================

; Program the YM2151 timer: timer A period (registers $10/$11) and start it with interrupts (register $14).

ym_timer_setup:                         ; CODE XREF: reset+24↑p reset+A0↑p ...
                LDA     #$10
                STA     YM_ADDR         ; YM2151 register select
                LDX     #$C8
                JSR     ym_wait
                LDA     #0
                STA     byte_15
                JSR     ym_wait
                STX     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                LDX     #0
                JSR     ym_wait
                LDA     #$11
                STA     YM_ADDR         ; YM2151 register select
                STX     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                LDX     #5
                JSR     ym_wait
                LDA     #$14
                STA     YM_ADDR         ; YM2151 register select
                STX     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                RTS
; End of function ym_timer_setup


; =============== S U B R O U T I N E =======================================

; YM2151 timer interrupt, the music clock: restarts the timer, resets the main-loop watchdog counter ($20/$21), then each tick updates half of the voices (update_voices), the cabinet LEDs and the coin counters.

                ; public irq
irq:                                    ; DATA XREF: ROM:vec_irq↓o
                PHA
                TXA
                PHA
                CLD
                LDA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                AND     #1
                BEQ     loc_81FB
                LDX     #$11
                JSR     ym_wait
                LDA     #$14
                STA     YM_ADDR         ; YM2151 register select
                STX     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                LDX     #5
                JSR     ym_wait
                STX     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                LDA     #$80
                STA     byte_21
                STA     watchdog_count  ; 16-bit: the main loop counts up, each tick resets it; a wrap restarts the YM2151 timer
                CLC
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                AND     #$FB
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                LDA     startup_flag    ; non-zero during the power-up tests
                BEQ     loc_81DC
                INC     tick_count      ; incremented by each music tick
                JMP     loc_81FB
; ---------------------------------------------------------------------------

loc_81DC:                               ; CODE XREF: irq+2F↑j
                TSX
                LDA     stacked_status,X ; the status byte the 6502 pushed at an interrupt; the IRQ checks its break bit to tell BRK from the music timer
                AND     #$10
                BEQ     loc_81EA
                LDX     #$FF
                TXS
                JMP     loc_80E7
; ---------------------------------------------------------------------------

loc_81EA:                               ; CODE XREF: irq+3C↑j
                TYA
                PHA
                INC     tick_count      ; incremented by each music tick
                JSR     led_blink
                BCS     loc_81F6
                JSR     update_voices

loc_81F6:                               ; CODE XREF: irq+4B↑j
                JSR     coin_counters
                PLA
                TAY

loc_81FB:                               ; CODE XREF: irq+9↑j irq+33↑j
                PLA
                TAX
                PLA
                RTI
; End of function irq


; =============== S U B R O U T I N E =======================================

; Alternate ticks update one of two halves of the tracks (X = 0 or 1).

update_voices:                          ; CODE XREF: irq+4D↑p

; FUNCTION CHUNK AT 8E06 SIZE 0000006C BYTES
; FUNCTION CHUNK AT 8FD3 SIZE 0000001A BYTES
; FUNCTION CHUNK AT 900A SIZE 00000018 BYTES

                LDA     tick_count      ; incremented by each music tick
                LSR     A
                BCC     loc_8209
                LDX     #0
                JMP     loc_900A
; ---------------------------------------------------------------------------

loc_8209:                               ; CODE XREF: update_voices+3↑j
                LDX     #1
                JMP     loc_900A
; End of function update_voices


; =============== S U B R O U T I N E =======================================

; Silence everything: key off all YM2151 voices, clear the POKEY channels and all track and voice state.

sound_init:                             ; CODE XREF: reset+E8↑p
                                        ; DATA XREF: ROM:special_handlers↓o
                PHP
                SEI
                JSR     stop_all_tracks
                LDA     #0
                STA     reply_queue_out
                STA     reply_queue_in
                STA     reply_overflow
                LDX     #$1B

loc_8220:                               ; CODE XREF: sound_init+16↓j
                STA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                DEX
                BPL     loc_8220
                LDX     #$F

loc_8228:                               ; CODE XREF: sound_init+2A↓j
                STA     slot_308,X      ; per track slot (16 entries)
                STA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                STA     slot_pitch_hi,X ; per slot: current pitch, high (probable)
                STA     slot_348,X      ; per track slot (16 entries)
                STA     slot_478,X      ; per track slot (16 entries)
                DEX
                BPL     loc_8228
                LDX     #1

loc_823C:                               ; CODE XREF: sound_init+A4↓j
                LDA     chip_base_lo,X
                STA     chip_ptr        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDA     chip_base_hi,X
                STA     byte_11
                LDA     chip_kind,X
                BNE     loc_8280
                LDY     #8
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                STX     byte_19
                CLC
                LDA     chip_ptr        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                STA     byte_1A
                LDA     #$F
                ADC     chip_ptr        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                STA     chip_ptr        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDX     #0
                TXA
                STA     (chip_ptr,X)    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)

loc_8261:                               ; CODE XREF: sound_init+57↓j
                ADC     #1
                CMP     #3
                BNE     loc_8261
                STA     (chip_ptr,X)    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDX     byte_19
                LDA     byte_1A
                STA     chip_ptr        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDY     #8
                LDA     #0
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDA     #0
                LDY     #8

loc_8279:                               ; CODE XREF: sound_init+6E↓j
                DEY
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                BNE     loc_8279
                BEQ     loc_82AF

loc_8280:                               ; CODE XREF: sound_init+3B↑j
                JSR     ym_wait
                LDY     #8
                STY     YM_ADDR         ; YM2151 register select
                LDA     #0
                STA     byte_15
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                STA     byte_15
                JSR     ym_wait
                LDY     #7

loc_8299:                               ; CODE XREF: sound_init+94↓j
                STA     byte_15
                JSR     ym_wait
                STY     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                DEY
                BPL     loc_8299
                STA     byte_15
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                AND     #$FD
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                JSR     ym_wait

loc_82AF:                               ; CODE XREF: sound_init+70↑j
                DEX
                BMI     loc_82B5
                JMP     loc_823C
; ---------------------------------------------------------------------------

loc_82B5:                               ; CODE XREF: sound_init+A2↑j
                PLP
                RTS
; End of function sound_init


; =============== S U B R O U T I N E =======================================

; Remove every track from every voice.

stop_all_tracks:                        ; CODE XREF: sound_init+2↑p
                LDA     #1
                STA     byte_1C
                JSR     unlink_track
                LDA     #2

loc_82C0:                               ; CODE XREF: stop_all_tracks+21↓j
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                TAX
                INX
                LDA     seq_work_ptr    ; sequencer work pointer (probable)
                CLC
                ADC     #5
                STA     seq_work_ptr    ; sequencer work pointer (probable)
                BCC     loc_82D5
                INC     byte_1E
                LDA     #$F
                CMP     byte_1E
                BEQ     loc_82DA

loc_82D5:                               ; CODE XREF: stop_all_tracks+14↑j
                TXA
                CMP     #$64 ; 'd'
                BCC     loc_82C0

loc_82DA:                               ; CODE XREF: stop_all_tracks+1C↑j
                DEC     byte_1E
                LDA     seq_work_ptr    ; sequencer work pointer (probable)
                SEC
                SBC     #5
                STA     seq_work_ptr    ; sequencer work pointer (probable)
                LDA     #0
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                RTS
; End of function stop_all_tracks


; =============== S U B R O U T I N E =======================================

; Remove a sound's list of tracks.

stop_track_list:                        ; CODE XREF: seq_op_8D+2↓p seq_op_8E+1↓p
                LDA     byte_1C
                JSR     unlink_track
                PHA
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                BEQ     loc_82F4
                STA     byte_1C

loc_82F4:                               ; CODE XREF: stop_track_list+8↑j
                PLA
                RTS
; End of function stop_track_list


; =============== S U B R O U T I N E =======================================

; Take one track out of its voice's priority list; the next one down becomes audible.

unlink_track:                           ; CODE XREF: stop_all_tracks+4↑p
                                        ; stop_track_list+2↑p ...
                PHA
                TAY
                DEY
                STY     seq_work_ptr    ; sequencer work pointer (probable)
                STY     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDY     #0
                STY     byte_1E
                ASL     seq_work_ptr    ; sequencer work pointer (probable)
                ROL     byte_1E
                ASL     seq_work_ptr    ; sequencer work pointer (probable)
                ROL     byte_1E
                LDA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                CLC
                ADC     seq_work_ptr    ; sequencer work pointer (probable)
                STA     seq_work_ptr    ; sequencer work pointer (probable)
                TYA
                ADC     byte_1E
                STA     byte_1E
                LDA     #$77 ; 'w'
                CLC
                ADC     seq_work_ptr    ; sequencer work pointer (probable)
                STA     seq_work_ptr    ; sequencer work pointer (probable)
                LDA     #6
                ADC     byte_1E
                STA     byte_1E
                PLA
                RTS
; End of function unlink_track


; =============== S U B R O U T I N E =======================================

; Stop the tracks belonging to one sound (probable).

stop_sound_tracks:                      ; CODE XREF: cmd_start_sound:loc_8607↓p
                                        ; sequencer_step+1F5↓p
                TYA
                PHA

loc_8326:                               ; CODE XREF: stop_sound_tracks+17↓j
                LDA     slot_4C8,X      ; per track slot (16 entries)
                BEQ     loc_833E
                JSR     unlink_track
                PHA
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_4C8,X      ; per track slot (16 entries)
                LDA     byte_1C
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     byte_1C
                JMP     loc_8326
; ---------------------------------------------------------------------------

loc_833E:                               ; CODE XREF: stop_sound_tracks+5↑j
                                        ; stop_sound_tracks+2F↓j
                LDA     slot_4B8,X      ; per track slot (16 entries)
                BEQ     loc_8356
                JSR     unlink_track
                PHA
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_4B8,X      ; per track slot (16 entries)
                LDA     byte_1C
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     byte_1C
                JMP     loc_833E
; ---------------------------------------------------------------------------

loc_8356:                               ; CODE XREF: stop_sound_tracks+1D↑j
                PLA
                TAY
                RTS
; End of function stop_sound_tracks


; =============== S U B R O U T I N E =======================================

; Look up a command number (below $68) in cmd_type and jump to that type's handler through the table at $862F, with the command's parameter from cmd_param.

dispatch_command:                       ; CODE XREF: reset+133↑p
                CPY     #$68 ; 'h'
                BCS     locret_8371
                LDA     cmd_type,Y      ; per command 0x00-0x67: 6 start, 4 stop, 8 fade, 0 threshold, 2 stop all / lamps, 1 group flag, 3/6/7 answered at once
                CMP     #$E
                BCS     locret_8371
                ASL     A
                TAX
                LDA     cmd_type_handlers+1,X ; RTS jump table, one entry per command type 0-13; each word is the handler address minus 1
                PHA
                LDA     cmd_type_handlers,X ; RTS jump table, one entry per command type 0-13; each word is the handler address minus 1
                PHA
                LDA     cmd_param,Y

locret_8371:                            ; CODE XREF: dispatch_command+2↑j
                                        ; dispatch_command+9↑j
                RTS
; End of function dispatch_command


; =============== S U B R O U T I N E =======================================

; Command type 0: set the volume threshold ($1B) to the parameter.

cmd_set_threshold:                      ; DATA XREF: ROM:cmd_type_handlers↓o
                STA     volume_threshold ; 0x3C in attract mode, else 0
                RTS
; End of function cmd_set_threshold


; =============== S U B R O U T I N E =======================================

; Command type 1: set or clear group flag (parameter & 7) from bit 7 of the parameter.

cmd_group_flag:                         ; DATA XREF: ROM:8631↓o
                PHA
                AND     #7
                TAY
                PLA
                AND     #$80
                STA     group_flags,Y   ; 8 bytes, groups 0-7: set/cleared by command type 1
                RTS
; End of function cmd_group_flag


; =============== S U B R O U T I N E =======================================

; Command type 2: jump through the special table at $9C0D (stop everything, or a lamp pattern).

cmd_special:                            ; DATA XREF: ROM:8633↓o
                ASL     A
                TAY
                LDA     special_handlers+1,Y ; RTS jump table for command type 2: entry 0 stop everything, 1-7 lamp patterns; address minus 1
                PHA
                LDA     special_handlers,Y ; RTS jump table for command type 2: entry 0 stop everything, 1-7 lamp patterns; address minus 1
                PHA
                RTS
; End of function cmd_special


; =============== S U B R O U T I N E =======================================

; Command type 3: cut every track of the given sound at once (probable).

cmd_kill_sound:                         ; DATA XREF: ROM:8635↓o
                PHP
                SEI
                STA     byte_19
                LDY     #$F

loc_8391:                               ; CODE XREF: cmd_kill_sound+15↓j
                LDA     slot_308,Y      ; per track slot (16 entries)
                LSR     A
                LSR     A
                EOR     byte_19
                BNE     loc_839F
                LDA     #$FF
                STA     slot_sound,Y    ; per slot: sound playing in it ($FF = free)

loc_839F:                               ; CODE XREF: cmd_kill_sound+D↑j
                DEY
                BPL     loc_8391
                PLP
                RTS
; End of function cmd_kill_sound


; =============== S U B R O U T I N E =======================================

; Command type 4: stop the sound that the given start command plays.

cmd_stop_sound:                         ; DATA XREF: ROM:8637↓o
                PHP
                SEI
                TAY
                LDA     cmd_type,Y      ; per command 0x00-0x67: 6 start, 4 stop, 8 fade, 0 threshold, 2 stop all / lamps, 1 group flag, 3/6/7 answered at once
                CMP     #6
                BNE     locret_83C5
                LDA     cmd_param,Y
                STA     byte_19
                LDY     #$F

loc_83B5:                               ; CODE XREF: cmd_stop_sound+1E↓j
                CMP     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                BNE     loc_83C1
                LDA     #$FF
                STA     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                LDA     byte_19

loc_83C1:                               ; CODE XREF: cmd_stop_sound+14↑j
                DEY
                BPL     loc_83B5
                PLP

locret_83C5:                            ; CODE XREF: cmd_stop_sound+8↑j
                RTS
; End of function cmd_stop_sound


; =============== S U B R O U T I N E =======================================

; Command type 5: set a per-voice value; high nibble picks the voice group, low nibble the value (probable).

cmd_voice_setting:                      ; DATA XREF: ROM:8639↓o
                STA     byte_19
                LSR     A
                LSR     A
                LSR     A
                LSR     A
                TAY
                LDA     byte_19
                AND     #$F
                CLC
                ADC     voice_group_base,Y ; first voice of each voice group (probable)
                TAY
                PHP
                SEI
                LDA     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_83E9

loc_83DD:                               ; CODE XREF: cmd_voice_setting+21↓j
                TAY
                DEY
                LDA     #$FF
                STA     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                LDA     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BNE     loc_83DD

loc_83E9:                               ; CODE XREF: cmd_voice_setting+15↑j
                PLP
                RTS
; End of function cmd_voice_setting


; =============== S U B R O U T I N E =======================================

; Command type 8: begin fading out the sound that the given start command plays.

cmd_fade_sound:                         ; DATA XREF: ROM:863F↓o
                PHP
                SEI
                TAY
                LDA     cmd_type,Y      ; per command 0x00-0x67: 6 start, 4 stop, 8 fade, 0 threshold, 2 stop all / lamps, 1 group flag, 3/6/7 answered at once
                CMP     #6
                BNE     locret_8421
                LDA     cmd_param,Y
                STA     byte_19
                LDY     #$F

loc_83FC:                               ; CODE XREF: cmd_fade_sound+33↓j
                CMP     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                BNE     loc_841D
                LDA     #0
                STA     slot_4E8,Y      ; per track slot (16 entries)
                STA     slot_528,Y      ; per track slot (16 entries)
                STA     slot_508,Y      ; per track slot (16 entries)
                LDA     #$D0
                STA     slot_518,Y      ; per track slot (16 entries)
                LDA     #2
                STA     slot_4F8,Y      ; per track slot (16 entries)
                LDA     #$FE
                STA     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                LDA     byte_19

loc_841D:                               ; CODE XREF: cmd_fade_sound+14↑j
                DEY
                BPL     loc_83FC
                PLP

locret_8421:                            ; CODE XREF: cmd_fade_sound+8↑j
                RTS
; End of function cmd_fade_sound


; =============== S U B R O U T I N E =======================================

; Command type 9: clear the envelopes of a sound's voices so it dies away (probable).

cmd_release_sound:                      ; DATA XREF: ROM:8641↓o
                PHP
                SEI
                STA     byte_19
                LDY     #$F

loc_8428:                               ; CODE XREF: cmd_release_sound+2A↓j
                LDA     slot_308,Y      ; per track slot (16 entries)
                LSR     A
                LSR     A
                EOR     byte_19
                BNE     loc_844B
                LDA     #0
                STA     slot_4E8,Y      ; per track slot (16 entries)
                STA     slot_528,Y      ; per track slot (16 entries)
                STA     slot_508,Y      ; per track slot (16 entries)
                LDA     #$D0
                STA     slot_518,Y      ; per track slot (16 entries)
                LDA     #2
                STA     slot_4F8,Y      ; per track slot (16 entries)
                LDA     #$FE
                STA     slot_sound,Y    ; per slot: sound playing in it ($FF = free)

loc_844B:                               ; CODE XREF: cmd_release_sound+D↑j
                DEY
                BPL     loc_8428
                PLP
                RTS
; End of function cmd_release_sound


; =============== S U B R O U T I N E =======================================

; Add a byte to the 16-entry reply queue for the 68010 ($214); sets an overflow flag ($226) if it is full.

reply_queue_put:                        ; CODE XREF: seq_op_96_group_test↓p
                                        ; DATA XREF: ROM:863D↓o
                LDY     reply_queue_in
                STA     reply_queue,Y   ; 16 replies for the 68010
                INY
                CPY     #$10
                BCC     loc_845D
                LDY     #0

loc_845D:                               ; CODE XREF: reply_queue_put+9↑j
                CPY     reply_queue_out
                BEQ     loc_8466
                STY     reply_queue_in
                RTS
; ---------------------------------------------------------------------------

loc_8466:                               ; CODE XREF: reply_queue_put+10↑j
                LDA     #$80
                STA     reply_overflow
                RTS
; End of function reply_queue_put


; =============== S U B R O U T I N E =======================================

; Command type 11: unused in Marble Madness (no command has this type). It appears to start a sound with a setting taken from a record at $9FFE; most likely left over from the System 1 sound driver Atari shared between games. Not speech: this game has no speech chip and never touches the speech interface at $1000.

cmd_type_11:                            ; DATA XREF: ROM:8645↓o

; FUNCTION CHUNK AT 9045 SIZE 00000016 BYTES

                TAX
                LDA     cmd11_table,X   ; record table for command type 11, which Marble Madness never uses (probable)
                CMP     #$29 ; ')'
                BCS     locret_84B2
                CMP     #8
                BCC     loc_848C
                CMP     #$A
                BCC     locret_84B2
                CMP     #$D
                BCC     loc_848C
                CMP     #$12
                BCC     locret_84B2
                CMP     #$16
                BCC     loc_848C
                CMP     #$19
                BCC     locret_84B2

loc_848C:                               ; CODE XREF: cmd_type_11+A↑j
                                        ; cmd_type_11+12↑j ...
                ASL     A
                TAY
                LDA     cmd11_value,X   ; command type 11 record field (unused in this game)
                CLC
                ADC     #$10
                PHA
                LDA     cmd11_setting,X ; command type 11 record field (unused in this game)
                STA     byte_575
                LDA     cmd11_command,X ; command type 11 record field (unused in this game)
                TAX
                LDA     cmd_type,X      ; per command 0x00-0x67: 6 start, 4 stop, 8 fade, 0 threshold, 2 stop all / lamps, 1 group flag, 3/6/7 answered at once
                CMP     #6
                BNE     loc_84B1
                LDA     cmd_param,X
                STA     byte_574
                PLA
                TAX
                JMP     loc_9045
; ---------------------------------------------------------------------------

loc_84B1:                               ; CODE XREF: cmd_type_11+38↑j
                PLA

locret_84B2:                            ; CODE XREF: cmd_type_11+6↑j
                                        ; cmd_type_11+E↑j ...
                RTS
; End of function cmd_type_11


; =============== S U B R O U T I N E =======================================

; Immediate command: reply with the power-up self-test bits ($02).

imm_self_test_report:                   ; DATA XREF: ROM:9C21↓o
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                JSR     reply_direct
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                ORA     #4
                ORA     #1
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                JMP     loc_84C8
; ---------------------------------------------------------------------------

imm_start_download:                     ; DATA XREF: ROM:9C1F↓o
                LDA     #$68 ; 'h'      ; Immediate command: reply $68 and switch the NMI into data-download mode.
                JSR     reply_direct

loc_84C8:                               ; CODE XREF: imm_self_test_report+D↑j
                PLA
                TAX
                PLA
                TAY
                LDA     #$FF
                STA     download_mode
                PLA
                RTI
; End of function imm_self_test_report


; =============== S U B R O U T I N E =======================================

; Send a reply straight to the latch when it is free (probable).

reply_direct:                           ; CODE XREF: imm_self_test_report+2↑p
                                        ; imm_self_test_report+12↑p
                PHA
                LDA     #$10

loc_84D6:                               ; CODE XREF: reply_direct+6↓j
                AND     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                BNE     loc_84D6
                PLA
                PHA
                STA     LATCH           ; read: command from the 68010; write: reply to it
                LDA     #$10

loc_84E2:                               ; CODE XREF: reply_direct+12↓j
                AND     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                BNE     loc_84E2
                PLA
                RTS
; End of function reply_direct


; =============== S U B R O U T I N E =======================================

; Command type 6: start a sound (unless it may not restart while playing), then start_sound.

cmd_start_sound:                        ; DATA XREF: ROM:863B↓o
                STA     byte_3
                TAY
                LDX     sound_first_track,Y
                LDA     sound_no_retrigger,Y
                BNE     loc_8508
                LDA     byte_3
                LDY     #$F

loc_84F8:                               ; CODE XREF: cmd_start_sound+1D↓j
                CMP     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                BNE     loc_8505
                LDA     slot_308,Y      ; per track slot (16 entries)
                BEQ     loc_8503
                RTS
; ---------------------------------------------------------------------------

loc_8503:                               ; CODE XREF: cmd_start_sound+17↑j
                LDA     byte_3

loc_8505:                               ; CODE XREF: cmd_start_sound+12↑j
                DEY
                BPL     loc_84F8

loc_8508:                               ; CODE XREF: cmd_start_sound+9↑j
                                        ; cmd_start_sound+142↓j
                STX     byte_227
                LDY     #$F

loc_850D:                               ; CODE XREF: cmd_start_sound+2A↓j
                LDA     slot_308,Y      ; per track slot (16 entries)
                BEQ     loc_853D
                DEY
                BPL     loc_850D
                LDY     track_priority,X
                LDA     track_voice,X
                CLC
                ADC     #$10
                TAX
                TYA
                PHP
                SEI
                LDY     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_8530
                DEY
                ASL     A
                SEC
                ROL     A
                CMP     slot_308,Y      ; per track slot (16 entries)
                BCS     loc_8533

loc_8530:                               ; CODE XREF: cmd_start_sound+3C↑j
                PLP
                SEC
                RTS
; ---------------------------------------------------------------------------

loc_8533:                               ; CODE XREF: cmd_start_sound+45↑j
                LDA     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                STA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                PLP
                LDX     byte_227

loc_853D:                               ; CODE XREF: cmd_start_sound+27↑j
                LDA     #7
                STA     slot_348,Y      ; per track slot (16 entries)
                LDA     #$10
                STA     slot_438,Y      ; per track slot (16 entries)
                LDA     #$A0
                STA     slot_478,Y      ; per track slot (16 entries)
                LDA     #$FF
                STA     slot_328,Y      ; per track slot (16 entries)
                LDA     #0
                STA     slot_338,Y      ; per track slot (16 entries)
                STA     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                STA     slot_448,Y      ; per track slot (16 entries)
                STA     slot_2F8,Y      ; per track slot (16 entries)
                STA     slot_pitch_adjust,Y ; per slot: pitch step added by the sequencer (probable)
                STA     slot_298,Y      ; per track slot (16 entries)
                STA     slot_488,Y      ; per track slot (16 entries)
                STA     slot_4D8,Y      ; per track slot (16 entries)
                STA     slot_498,Y      ; per track slot (16 entries)
                STA     slot_4A8,Y      ; per track slot (16 entries)
                STA     slot_4B8,Y      ; per track slot (16 entries)
                STA     slot_4C8,Y      ; per track slot (16 entries)
                STA     slot_2A8,Y      ; per track slot (16 entries)
                STA     slot_2B8,Y      ; per track slot (16 entries)
                STA     slot_2C8,Y      ; per track slot (16 entries)
                STA     slot_4E8,Y      ; per track slot (16 entries)
                STA     slot_4F8,Y      ; per track slot (16 entries)
                STA     slot_468,Y      ; per track slot (16 entries)
                STA     slot_458,Y      ; per track slot (16 entries)
                STA     env_pos,Y       ; per slot: position in the volume envelope script (0 = none)
                STA     slot_428,Y      ; per track slot (16 entries)
                STA     slot_398,Y      ; per track slot (16 entries)
                STA     slot_3C8,Y      ; per track slot (16 entries)
                STA     slot_318,Y      ; per track slot (16 entries)
                LDA     #$FB
                STA     env2_ptr_lo,Y   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                STA     env_ptr_lo,Y    ; per slot: volume envelope script, set by opcode $86
                LDA     #$97
                STA     env2_ptr_hi,Y   ; per slot: second envelope script (high)
                STA     env_ptr_hi,Y    ; per slot: volume envelope script (high)
                LDA     track_priority,X
                ASL     A
                SEC
                ROL     A
                STA     slot_308,Y      ; per track slot (16 entries)
                LDA     track_voice,X
                CLC
                ADC     #$10
                STA     byte_554
                LDA     track_data_index,X ; per track: index into track_data_ptrs
                ASL     A
                TAX
                LDA     track_data_ptrs,X ; music data pointers for tracks 0-127; with track_data_ptrs_2 one table of 196, split because a doubled index past 127 sets the carry
                BCC     loc_85CA
                LDA     track_data_ptrs_2,X ; music data pointers for tracks 128-195 (selected by the carry when the index is doubled)

loc_85CA:                               ; CODE XREF: cmd_start_sound+DC↑j
                STA     slot_data_ptr_lo,Y ; per slot: pointer into its music data (low)
                LDA     track_data_ptrs+1,X ; music data pointers for tracks 0-127; with track_data_ptrs_2 one table of 196, split because a doubled index past 127 sets the carry
                BCC     loc_85D5
                LDA     track_data_ptrs_2+1,X ; music data pointers for tracks 128-195 (selected by the carry when the index is doubled)

loc_85D5:                               ; CODE XREF: cmd_start_sound+E7↑j
                STA     slot_data_ptr_hi,Y ; per slot: pointer into its music data (high)
                LDX     byte_227
                LDA     sound_group,X
                BMI     loc_85E8
                STA     slot_238,Y      ; per track slot (16 entries)
                TAX
                LDA     #0
                STA     group_flags,X   ; 8 bytes, groups 0-7: set/cleared by command type 1

loc_85E8:                               ; CODE XREF: cmd_start_sound+F5↑j
                LDX     byte_554
                PHP
                SEI

; keep a voice's tracks in priority order: highest heard, equal replaces

voice_insert_by_priority:               ; CODE XREF: cmd_start_sound+116↓j
                STX     byte_554
                LDA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_8618
                TAX
                DEX
                LDA     slot_308,X      ; per track slot (16 entries)
                ORA     #1
                CMP     slot_308,Y      ; per track slot (16 entries)
                BCC     voice_insert_by_priority
                BEQ     loc_8607
                INX
                TXA
                BCS     loc_8612

loc_8607:                               ; CODE XREF: cmd_start_sound+118↑j
                JSR     stop_sound_tracks
                LDA     #0
                STA     slot_308,X      ; per track slot (16 entries)
                LDA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)

loc_8612:                               ; CODE XREF: cmd_start_sound+11C↑j
                STA     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                LDX     byte_554

loc_8618:                               ; CODE XREF: cmd_start_sound+10A↑j
                LDA     byte_3
                STA     slot_sound,Y    ; per slot: sound playing in it ($FF = free)
                INY
                TYA
                STA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                PLP
                LDY     byte_227
                LDX     track_next,Y
                BEQ     cmd_none        ; Command types 10, 12 and 13: do nothing.
                JMP     loc_8508
; ---------------------------------------------------------------------------

cmd_none:                               ; CODE XREF: cmd_start_sound+140↑j
                                        ; DATA XREF: ROM:8643↓o ...
                RTS                     ; Command types 10, 12 and 13: do nothing.
; End of function cmd_start_sound

; ---------------------------------------------------------------------------
cmd_type_handlers:.WORD cmd_set_threshold-1 ; DATA XREF: dispatch_command+11↑r
                                        ; dispatch_command+D↑r
                                        ; command type 0
                .WORD cmd_group_flag-1  ; command type 1
                .WORD cmd_special-1     ; command type 2
                .WORD cmd_kill_sound-1  ; command type 3
                .WORD cmd_stop_sound-1  ; command type 4
                .WORD cmd_voice_setting-1 ; command type 5
                .WORD cmd_start_sound-1 ; command type 6
                .WORD reply_queue_put-1 ; command type 7
                .WORD cmd_fade_sound-1  ; command type 8
                .WORD cmd_release_sound-1 ; command type 9
                .WORD cmd_none-1        ; command type 10
                .WORD cmd_type_11-1     ; command type 11
                .WORD cmd_none-1        ; command type 12
                .WORD cmd_none-1        ; command type 13

; =============== S U B R O U T I N E =======================================

; Run one track of the music sequencer: read its next bytes, carry out opcodes (including the group-flag skip at $92D5), and set up notes for its voice.

sequencer_step:                         ; CODE XREF: sequencer_step+53F↓j
                                        ; start_sound+34↓p ...
                LDA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_8652
                LDA     #$FF

loc_8652:                               ; CODE XREF: sequencer_step+3↑j
                STA     byte_1F
                LDA     slot_308,X      ; per track slot (16 entries)
                BEQ     loc_8660
                LDY     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                INY
                BNE     loc_8663
                TYA

loc_8660:                               ; CODE XREF: sequencer_step+C↑j
                JMP     loc_8829
; ---------------------------------------------------------------------------

loc_8663:                               ; CODE XREF: sequencer_step+12↑j
                AND     #1
                STA     byte_557
                TAY
                LDA     slot_308,X      ; per track slot (16 entries)
                STA     byte_555,Y
                LDA     slot_data_ptr_lo,X ; per slot: pointer into its music data (low)
                STA     track_data_ptr  ; pointer into the current track's music data
                LDA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     byte_F
                LDA     #0
                STA     byte_573
                LDA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                SEC
                SBC     slot_438,X      ; per track slot (16 entries)
                STA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                BCS     loc_8692
                DEC     slot_298,X      ; per track slot (16 entries)
                BPL     loc_8692
                JMP     seq_op_nop      ; Music opcodes $92-$95 and $9A: no operation (shared handler).
; ---------------------------------------------------------------------------

loc_8692:                               ; CODE XREF: sequencer_step+3D↑j
                                        ; sequencer_step+42↑j
                LDA     slot_2A8,X      ; per track slot (16 entries)
                SEC
                SBC     slot_438,X      ; per track slot (16 entries)
                STA     slot_2A8,X      ; per track slot (16 entries)
                BCS     loc_86BC
                DEC     slot_2B8,X      ; per track slot (16 entries)
                BPL     loc_86BC
                LDA     #$7F
                STA     slot_2B8,X      ; per track slot (16 entries)
                LDA     #$80
                STA     byte_573
                LDA     byte_561
                CMP     #2
                BEQ     loc_86C6
                LDA     byte_557
                BEQ     loc_86BC
                JMP     loc_8B68
; ---------------------------------------------------------------------------

loc_86BC:                               ; CODE XREF: sequencer_step+51↑j
                                        ; sequencer_step+56↑j ...
                LDA     byte_561
                CMP     #2
                BEQ     loc_86C6
                JMP     loc_89C8
; ---------------------------------------------------------------------------

loc_86C6:                               ; CODE XREF: sequencer_step+67↑j
                                        ; sequencer_step+76↑j
                LDA     slot_3C8,X      ; per track slot (16 entries)
                BNE     loc_86F7
                LDA     slot_4E8,X      ; per track slot (16 entries)
                ORA     slot_4F8,X      ; per track slot (16 entries)
                BNE     loc_86E0
                LDY     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CPY     #$FE
                BNE     loc_86F7
                INC     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                JMP     loc_8829
; ---------------------------------------------------------------------------

loc_86E0:                               ; CODE XREF: sequencer_step+86↑j
                LDA     env_pos,X       ; per slot: position in the volume envelope script (0 = none)
                SEC
                SBC     slot_438,X      ; per track slot (16 entries)
                STA     env_pos,X       ; per slot: position in the volume envelope script (0 = none)
                BCS     loc_86F7
                DEC     env_count,X     ; per slot: ticks left in the current volume envelope step
                BPL     loc_86F7
                JSR     voice_volume
                TYA
                BNE     loc_8702

loc_86F7:                               ; CODE XREF: sequencer_step+7E↑j
                                        ; sequencer_step+8D↑j ...
                LDA     slot_488,X      ; per track slot (16 entries)
                BEQ     loc_8710
                LDA     tick_count      ; incremented by each music tick
                AND     #6
                BNE     loc_8710

loc_8702:                               ; CODE XREF: sequencer_step+AA↑j
                LDA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                BEQ     loc_8710
                STA     byte_55D
                LDA     slot_2C8,X      ; per track slot (16 entries)
                JSR     voice_pitch

loc_8710:                               ; CODE XREF: sequencer_step+AF↑j
                                        ; sequencer_step+B5↑j ...
                JMP     loc_8B80
; ---------------------------------------------------------------------------

seq_op_nop:                             ; CODE XREF: sequencer_step+44↑j
                                        ; sequencer_step+E5↓j ...
                LDY     slot_2F8,X      ; Music opcodes $92-$95 and $9A: no operation (shared handler).
                TYA
                CLC
                ADC     #2
                STA     slot_2F8,X      ; per track slot (16 entries)
                BCC     loc_8722
                INC     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)

loc_8722:                               ; CODE XREF: sequencer_step+D2↑j
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                BPL     loc_873D
                JSR     track_pointer
                BCC     loc_8732
                LDA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     byte_F
                BCS     seq_op_nop      ; Music opcodes $92-$95 and $9A: no operation (shared handler).

loc_8732:                               ; CODE XREF: sequencer_step+DE↑j
                LDA     #0
                LDY     byte_557
                STA     byte_555,Y
                JMP     loc_8B80
; ---------------------------------------------------------------------------

loc_873D:                               ; CODE XREF: sequencer_step+D9↑j
                STY     byte_19
                LDY     byte_557
                BEQ     loc_8748
                CMP     #0
                BEQ     loc_874C

loc_8748:                               ; CODE XREF: sequencer_step+F7↑j
                CLC
                ADC     slot_448,X      ; per track slot (16 entries)

loc_874C:                               ; CODE XREF: sequencer_step+FB↑j
                LDY     byte_561
                CPY     #2
                BEQ     loc_879A
                LDY     byte_557
                BNE     loc_8776
                PHA
                SEC
                SBC     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                STA     slot_498,X      ; per track slot (16 entries)
                ASL     A
                LDA     #$FF
                BCS     loc_8767
                LDA     #0

loc_8767:                               ; CODE XREF: sequencer_step+118↑j
                STA     slot_4A8,X      ; per track slot (16 entries)
                PLA
                STA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                LDA     #0
                STA     slot_pitch_hi,X ; per slot: current pitch, high (probable)
                JMP     loc_87ED
; ---------------------------------------------------------------------------

loc_8776:                               ; CODE XREF: sequencer_step+10B↑j
                ASL     A
                TAY
                SEC
                LDA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                SBC     note_pitch_table,Y ; word table subtracted from a voice's pitch, indexed by note (probable)
                STA     slot_498,X      ; per track slot (16 entries)
                LDA     slot_pitch_hi,X ; per slot: current pitch, high (probable)
                SBC     note_pitch_table+1,Y ; word table subtracted from a voice's pitch, indexed by note (probable)
                STA     slot_4A8,X      ; per track slot (16 entries)
                LDA     note_pitch_table,Y ; word table subtracted from a voice's pitch, indexed by note (probable)
                STA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                LDA     note_pitch_table+1,Y ; word table subtracted from a voice's pitch, indexed by note (probable)
                STA     slot_pitch_hi,X ; per slot: current pitch, high (probable)
                JMP     loc_87ED
; ---------------------------------------------------------------------------

loc_879A:                               ; CODE XREF: sequencer_step+106↑j
                STA     byte_18
                LDA     #0
                STA     slot_498,X      ; per track slot (16 entries)
                STA     slot_4A8,X      ; per track slot (16 entries)
                LDA     byte_18
                BEQ     loc_87B3
                LDA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                SEC
                SBC     byte_18
                STA     slot_4A8,X      ; per track slot (16 entries)
                LDA     byte_18

loc_87B3:                               ; CODE XREF: sequencer_step+15B↑j
                STA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                LDY     byte_1F
                BNE     loc_87ED
                STA     byte_55D
                CLC
                LDA     #$20 ; ' '
                ADC     byte_576
                TAY
                LDA     slot_instr_0,X  ; per slot: first byte of its instrument record
                STA     byte_577,Y
                LDA     #3
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                TXA
                PHA
                CLC
                LDA     #$60 ; '`'
                ADC     byte_576
                TAY

loc_87D7:                               ; CODE XREF: sequencer_step+19E↓j
                LDA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                STA     byte_577,Y
                TYA
                CLC
                ADC     #8
                TAY
                TXA
                CLC
                ADC     #$10
                TAX
                DEC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                BPL     loc_87D7
                PLA
                TAX

loc_87ED:                               ; CODE XREF: sequencer_step+128↑j
                                        ; sequencer_step+14C↑j ...
                LDY     byte_19
                INY
                LDA     #0
                STA     byte_19
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                BEQ     loc_87FB
                JMP     loc_8867
; ---------------------------------------------------------------------------

loc_87FB:                               ; CODE XREF: sequencer_step+1AB↑j
                LDA     slot_4B8,X      ; per track slot (16 entries)
                BEQ     loc_8829
                PHA
                JSR     unlink_track
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_4B8,X      ; per track slot (16 entries)
                LDA     byte_1C
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     byte_1C
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_2F8,X      ; per track slot (16 entries)
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_data_ptr_lo,X ; per slot: pointer into its music data (low)
                STA     track_data_ptr  ; pointer into the current track's music data
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     byte_F
                JMP     seq_op_nop      ; Music opcodes $92-$95 and $9A: no operation (shared handler).
; ---------------------------------------------------------------------------

loc_8829:                               ; CODE XREF: sequencer_step:loc_8660↑j
                                        ; sequencer_step+92↑j ...
                STA     slot_308,X      ; per track slot (16 entries)
                STA     slot_348,X      ; per track slot (16 entries)
                STA     slot_2C8,X      ; per track slot (16 entries)
                STA     slot_4E8,X      ; per track slot (16 entries)
                STA     slot_4F8,X      ; per track slot (16 entries)
                STA     byte_55D
                LDA     #$80
                STA     byte_573
                JSR     stop_sound_tracks
                LDA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                LDX     byte_560
                STA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                LDY     byte_561
                CPY     #2
                BNE     loc_8864
                CMP     #0
                BNE     loc_8861
                CPX     #$10
                BCS     loc_8861
                LDA     slot_3B8,X      ; per track slot (16 entries)
                JSR     ym_voice_write

loc_8861:                               ; CODE XREF: sequencer_step+20A↑j
                                        ; sequencer_step+20E↑j
                JMP     loc_8B80
; ---------------------------------------------------------------------------

loc_8864:                               ; CODE XREF: sequencer_step+206↑j
                JMP     loc_8B68
; ---------------------------------------------------------------------------

loc_8867:                               ; CODE XREF: sequencer_step+1AD↑j
                PHA
                LDA     slot_308,X      ; per track slot (16 entries)
                AND     #2
                BNE     loc_8877
                LDA     byte_557
                BNE     loc_8877
                JMP     loc_8912
; ---------------------------------------------------------------------------

loc_8877:                               ; CODE XREF: sequencer_step+222↑j
                                        ; sequencer_step+227↑j
                PLA
                STA     byte_19
                AND     #$F
                ASL     A
                TAY
                LDA     pitch_step_table,Y ; word table of pitch steps added to a voice (probable)
                CLC
                ADC     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                STA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                LDA     pitch_step_table+1,Y ; word table of pitch steps added to a voice (probable)
                ADC     slot_298,X      ; per track slot (16 entries)
                STA     slot_298,X      ; per track slot (16 entries)
                LDA     byte_19
                AND     #$40 ; '@'
                BEQ     loc_88AE
                LDA     pitch_step_table+1,Y ; word table of pitch steps added to a voice (probable)
                LSR     A
                PHA
                LDA     pitch_step_table,Y ; word table of pitch steps added to a voice (probable)
                ROR     A
                CLC
                ADC     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                STA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                PLA
                ADC     slot_298,X      ; per track slot (16 entries)
                STA     slot_298,X      ; per track slot (16 entries)

loc_88AE:                               ; CODE XREF: sequencer_step+24A↑j
                LDA     #$7F
                STA     slot_2B8,X      ; per track slot (16 entries)
                LDA     byte_19
                BMI     loc_88E8
                LDA     slot_298,X      ; per track slot (16 entries)
                STA     slot_2B8,X      ; per track slot (16 entries)
                LDA     #0
                STA     byte_17
                LDA     slot_438,X      ; per track slot (16 entries)
                ASL     A
                ROL     byte_17
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                SEC
                SBC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_2A8,X      ; per track slot (16 entries)
                LDA     slot_2B8,X      ; per track slot (16 entries)
                SBC     byte_17
                STA     slot_2B8,X      ; per track slot (16 entries)
                LDA     byte_19
                AND     #$30 ; '0'
                CMP     #$10
                BNE     loc_88E8
                LSR     slot_2B8,X      ; per track slot (16 entries)
                ROR     slot_2A8,X      ; per track slot (16 entries)

loc_88E8:                               ; CODE XREF: sequencer_step+26A↑j
                                        ; sequencer_step+295↑j
                LDA     slot_2C8,X      ; per track slot (16 entries)
                BPL     loc_88FA
                LDA     slot_488,X      ; per track slot (16 entries)
                BNE     loc_893F
                STA     slot_498,X      ; per track slot (16 entries)
                STA     slot_4A8,X      ; per track slot (16 entries)
                BEQ     loc_893F

loc_88FA:                               ; CODE XREF: sequencer_step+2A0↑j
                LDA     #0
                STA     slot_498,X      ; per track slot (16 entries)
                STA     slot_4A8,X      ; per track slot (16 entries)
                LDA     byte_19
                AND     #$38 ; '8'
                ASL     A
                STA     slot_318,X      ; per track slot (16 entries)
                LDA     #$40 ; '@'
                STA     byte_573
                JMP     loc_893F
; ---------------------------------------------------------------------------

loc_8912:                               ; CODE XREF: sequencer_step+229↑j
                STA     slot_318,X      ; per track slot (16 entries)
                STA     slot_498,X      ; per track slot (16 entries)
                STA     slot_4A8,X      ; per track slot (16 entries)
                PLA
                AND     #$7F
                LSR     A
                ROR     byte_19
                LSR     A
                ROR     byte_19
                LSR     A
                ROR     byte_19
                PHA
                CLC
                LDA     byte_19
                ADC     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                STA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                PLA
                ADC     slot_298,X      ; per track slot (16 entries)
                STA     slot_298,X      ; per track slot (16 entries)
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     byte_19
                STA     slot_2C8,X      ; per track slot (16 entries)

loc_893F:                               ; CODE XREF: sequencer_step+2A5↑j
                                        ; sequencer_step+2AD↑j ...
                LDA     slot_4E8,X      ; per track slot (16 entries)
                ORA     slot_4F8,X      ; per track slot (16 entries)
                BNE     loc_8954
                LDY     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CPY     #$FE
                BNE     loc_8957
                INC     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                JMP     loc_8829
; ---------------------------------------------------------------------------

loc_8954:                               ; CODE XREF: sequencer_step+2FA↑j
                JSR     voice_volume

loc_8957:                               ; CODE XREF: sequencer_step+301↑j
                LDA     byte_561
                CMP     #2
                BNE     loc_896B
                LDA     byte_19
                JSR     voice_pitch
                LDA     byte_19
                STA     slot_2C8,X      ; per track slot (16 entries)
                JMP     loc_8B80
; ---------------------------------------------------------------------------

loc_896B:                               ; CODE XREF: sequencer_step+311↑j
                LDA     slot_2C8,X      ; per track slot (16 entries)
                PHA
                LDA     byte_19
                STA     slot_2C8,X      ; per track slot (16 entries)
                PLA
                BMI     loc_89C8
                LDA     #0
                TAY
                STA     slot_3F8,X      ; per track slot (16 entries)
                STA     slot_408,X      ; per track slot (16 entries)
                STA     slot_418,X      ; per track slot (16 entries)
                STA     slot_428,X      ; per track slot (16 entries)
                LDA     env_ptr_lo,X    ; per slot: volume envelope script, set by opcode $86
                STA     track_data_ptr  ; pointer into the current track's music data
                LDA     env_ptr_hi,X    ; per slot: volume envelope script (high)
                STA     byte_F
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     env_count,X     ; per slot: ticks left in the current volume envelope step
                INY
                ORA     (track_data_ptr),Y ; pointer into the current track's music data
                INY
                ORA     (track_data_ptr),Y ; pointer into the current track's music data
                BEQ     loc_89A1
                INC     env_count,X     ; per slot: ticks left in the current volume envelope step
                TYA

loc_89A1:                               ; CODE XREF: sequencer_step+350↑j
                STA     env_pos,X       ; per slot: position in the volume envelope script (0 = none)
                LDA     #0
                TAY
                STA     slot_3B8,X      ; per track slot (16 entries)
                STA     slot_3C8,X      ; per track slot (16 entries)
                LDA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                STA     track_data_ptr  ; pointer into the current track's music data
                LDA     env2_ptr_hi,X   ; per slot: second envelope script (high)
                STA     byte_F
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     slot_instr_0,X  ; per slot: first byte of its instrument record
                INY
                ORA     (track_data_ptr),Y ; pointer into the current track's music data
                BEQ     loc_89C5
                INC     slot_instr_0,X  ; per slot: first byte of its instrument record
                TYA

loc_89C5:                               ; CODE XREF: sequencer_step+374↑j
                STA     slot_398,X      ; per track slot (16 entries)

loc_89C8:                               ; CODE XREF: sequencer_step+78↑j
                                        ; sequencer_step+32A↑j
                LDA     byte_557
                BEQ     loc_89D8
                LDA     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                ORA     slot_pitch_hi,X ; per slot: current pitch, high (probable)
                BNE     loc_89D8
                JMP     loc_8B68
; ---------------------------------------------------------------------------

loc_89D8:                               ; CODE XREF: sequencer_step+380↑j
                                        ; sequencer_step+388↑j
                LDA     tick_count      ; incremented by each music tick
                AND     #6
                BNE     loc_89E8
                LDA     slot_4A8,X      ; per track slot (16 entries)
                ASL     A
                ROR     slot_4A8,X      ; per track slot (16 entries)
                ROR     slot_498,X      ; per track slot (16 entries)

loc_89E8:                               ; CODE XREF: sequencer_step+391↑j
                LDA     env_ptr_lo,X    ; per slot: volume envelope script, set by opcode $86
                STA     track_data_ptr  ; pointer into the current track's music data
                LDA     env_ptr_hi,X    ; per slot: volume envelope script (high)
                STA     byte_F
                LDY     env_pos,X       ; per slot: position in the volume envelope script (0 = none)
                BNE     loc_89FC
                TYA
                CLC
                JMP     loc_8A92
; ---------------------------------------------------------------------------

loc_89FC:                               ; CODE XREF: sequencer_step+3AA↑j
                DEC     env_count,X     ; per slot: ticks left in the current volume envelope step
                BNE     loc_8A57

loc_8A01:                               ; CODE XREF: sequencer_step+3CC↓j
                                        ; sequencer_step+3DE↓j ...
                INY
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     env_count,X     ; per slot: ticks left in the current volume envelope step
                INY
                CMP     #$FF
                BNE     loc_8A32
                LDA     slot_428,X      ; per track slot (16 entries)
                BEQ     loc_8A19
                DEC     slot_428,X      ; per track slot (16 entries)
                BNE     loc_8A1E
                INY
                BNE     loc_8A01

loc_8A19:                               ; CODE XREF: sequencer_step+3C4↑j
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     slot_428,X      ; per track slot (16 entries)

loc_8A1E:                               ; CODE XREF: sequencer_step+3C9↑j
                INY
                SEC
                LDA     track_data_ptr  ; pointer into the current track's music data
                SBC     (track_data_ptr),Y ; pointer into the current track's music data
                STA     track_data_ptr  ; pointer into the current track's music data
                STA     env_ptr_lo,X    ; per slot: volume envelope script, set by opcode $86
                BCS     loc_8A01
                DEC     byte_F
                DEC     env_ptr_hi,X    ; per slot: volume envelope script (high)
                BCC     loc_8A01

loc_8A32:                               ; CODE XREF: sequencer_step+3BF↑j
                ORA     (track_data_ptr),Y ; pointer into the current track's music data
                INY
                CPY     #$F9
                ORA     (track_data_ptr),Y ; pointer into the current track's music data
                BNE     loc_8A42
                STA     env_pos,X       ; per slot: position in the volume envelope script (0 = none)
                TAY
                CLC
                BEQ     loc_8A92

loc_8A42:                               ; CODE XREF: sequencer_step+3EE↑j
                TYA
                BCC     loc_8A54
                SBC     #2
                ADC     env_ptr_lo,X    ; per slot: volume envelope script, set by opcode $86
                STA     env_ptr_lo,X    ; per slot: volume envelope script, set by opcode $86
                LDA     #1
                BCC     loc_8A54
                INC     env_ptr_hi,X    ; per slot: volume envelope script (high)

loc_8A54:                               ; CODE XREF: sequencer_step+3F8↑j
                                        ; sequencer_step+404↑j
                STA     env_pos,X       ; per slot: position in the volume envelope script (0 = none)

loc_8A57:                               ; CODE XREF: sequencer_step+3B4↑j
                LDA     #0
                STA     byte_1A
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                BPL     loc_8A61
                DEC     byte_1A

loc_8A61:                               ; CODE XREF: sequencer_step+412↑j
                STA     byte_19
                DEY
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                ASL     A
                ROL     byte_19
                ROL     byte_1A
                ASL     A
                ROL     byte_19
                ROL     byte_1A
                ASL     A
                ROL     byte_19
                ROL     byte_1A
                CLC
                ADC     slot_3F8,X      ; per track slot (16 entries)
                STA     slot_3F8,X      ; per track slot (16 entries)
                LDA     byte_19
                ADC     slot_408,X      ; per track slot (16 entries)
                STA     slot_408,X      ; per track slot (16 entries)
                STA     byte_19
                LDA     byte_1A
                ADC     slot_418,X      ; per track slot (16 entries)
                STA     slot_418,X      ; per track slot (16 entries)
                TAY
                CLC
                LDA     byte_19

loc_8A92:                               ; CODE XREF: sequencer_step+3AE↑j
                                        ; sequencer_step+3F5↑j
                ADC     slot_pitch_lo,X ; per slot: current pitch, low (probable)
                STA     byte_19
                TYA
                ADC     slot_pitch_hi,X ; per slot: current pitch, high (probable)
                TAY
                CLC
                LDA     byte_19
                ADC     slot_498,X      ; per track slot (16 entries)
                STA     byte_19
                TYA
                ADC     slot_4A8,X      ; per track slot (16 entries)
                STA     byte_55F
                LDY     byte_557
                LDA     byte_19
                STA     byte_55D,Y
                LDA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                STA     track_data_ptr  ; pointer into the current track's music data
                LDA     env2_ptr_hi,X   ; per slot: second envelope script (high)
                STA     byte_F
                LDY     slot_398,X      ; per track slot (16 entries)
                BNE     loc_8AC8

loc_8AC2:                               ; CODE XREF: sequencer_step+4BC↓j
                LDA     slot_348,X      ; per track slot (16 entries)
                JMP     loc_8B62
; ---------------------------------------------------------------------------

loc_8AC8:                               ; CODE XREF: sequencer_step+475↑j
                DEC     slot_instr_0,X  ; per slot: first byte of its instrument record
                BNE     loc_8B1F

loc_8ACD:                               ; CODE XREF: sequencer_step+498↓j
                                        ; sequencer_step+4AA↓j ...
                INY
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     slot_instr_0,X  ; per slot: first byte of its instrument record
                INY
                CMP     #$FF
                BNE     loc_8AFE
                LDA     slot_3C8,X      ; per track slot (16 entries)
                BEQ     loc_8AE5
                DEC     slot_3C8,X      ; per track slot (16 entries)
                BNE     loc_8AEA
                INY
                BNE     loc_8ACD

loc_8AE5:                               ; CODE XREF: sequencer_step+490↑j
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                STA     slot_3C8,X      ; per track slot (16 entries)

loc_8AEA:                               ; CODE XREF: sequencer_step+495↑j
                INY
                SEC
                LDA     track_data_ptr  ; pointer into the current track's music data
                SBC     (track_data_ptr),Y ; pointer into the current track's music data
                STA     track_data_ptr  ; pointer into the current track's music data
                STA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                BCS     loc_8ACD
                DEC     byte_F
                DEC     env2_ptr_hi,X   ; per slot: second envelope script (high)
                BCC     loc_8ACD

loc_8AFE:                               ; CODE XREF: sequencer_step+48B↑j
                CPY     #$F9
                ORA     (track_data_ptr),Y ; pointer into the current track's music data
                BNE     loc_8B0A
                STA     slot_398,X      ; per track slot (16 entries)
                JMP     loc_8AC2
; ---------------------------------------------------------------------------

loc_8B0A:                               ; CODE XREF: sequencer_step+4B7↑j
                TYA
                BCC     loc_8B1C
                SBC     #2
                ADC     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                STA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                LDA     #1
                BCC     loc_8B1C
                INC     env2_ptr_hi,X   ; per slot: second envelope script (high)

loc_8B1C:                               ; CODE XREF: sequencer_step+4C0↑j
                                        ; sequencer_step+4CC↑j
                STA     slot_398,X      ; per track slot (16 entries)

loc_8B1F:                               ; CODE XREF: sequencer_step+480↑j
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                CLC
                ADC     slot_3B8,X      ; per track slot (16 entries)
                BVC     loc_8B2D
                LDA     #$80
                BCS     loc_8B2D
                LDA     #$7F

loc_8B2D:                               ; CODE XREF: sequencer_step+4DA↑j
                                        ; sequencer_step+4DE↑j
                STA     slot_3B8,X      ; per track slot (16 entries)
                LDY     slot_318,X      ; per track slot (16 entries)
                CLC
                ADC     level_offset_table,Y ; signed level offsets, added with saturation (probable)
                BVC     loc_8B3F
                LDA     #$80
                BCS     loc_8B3F
                LDA     #$7F

loc_8B3F:                               ; CODE XREF: sequencer_step+4EC↑j
                                        ; sequencer_step+4F0↑j
                PHA
                TYA
                AND     #$F
                CMP     #$F
                BEQ     loc_8B4A
                INC     slot_318,X      ; per track slot (16 entries)

loc_8B4A:                               ; CODE XREF: sequencer_step+4FA↑j
                PLA
                LSR     A
                LSR     A
                LSR     A
                CMP     #$10
                BCC     loc_8B54
                ORA     #$F0

loc_8B54:                               ; CODE XREF: sequencer_step+505↑j
                CLC
                ADC     slot_348,X      ; per track slot (16 entries)
                BPL     loc_8B5C
                LDA     #0

loc_8B5C:                               ; CODE XREF: sequencer_step+50D↑j
                CMP     #$10
                BCC     loc_8B62
                LDA     #$F

loc_8B62:                               ; CODE XREF: sequencer_step+47A↑j
                                        ; sequencer_step+513↑j
                ORA     slot_478,X      ; per track slot (16 entries)
                JMP     loc_8B6A
; ---------------------------------------------------------------------------

loc_8B68:                               ; CODE XREF: sequencer_step+6E↑j
                                        ; sequencer_step:loc_8864↑j ...
                LDA     #0

loc_8B6A:                               ; CODE XREF: sequencer_step+51A↑j
                LDY     byte_557
                STA     byte_55B,Y
                CPX     #$10
                BCS     loc_8B80
                LDA     slot_338,X      ; per track slot (16 entries)
                STA     byte_562,Y
                LDA     slot_328,X      ; per track slot (16 entries)
                STA     byte_566,Y

loc_8B80:                               ; CODE XREF: sequencer_step:loc_8710↑j
                                        ; sequencer_step+EF↑j ...
                LDA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     locret_8B8D
                STX     byte_560
                TAX
                DEX
                JMP     sequencer_step
; ---------------------------------------------------------------------------

locret_8B8D:                            ; CODE XREF: sequencer_step+538↑j
                RTS
; End of function sequencer_step


; =============== S U B R O U T I N E =======================================

; Work out a voice's output level from its envelope and volume (probable).

voice_volume:                           ; CODE XREF: sequencer_step+A6↑p
                                        ; sequencer_step:loc_8954↑p
                LDA     slot_508,X      ; per track slot (16 entries)
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     slot_518,X      ; per track slot (16 entries)
                STA     byte_17
                LDA     byte_19
                PHA
                LDA     slot_3C8,X      ; per track slot (16 entries)
                BNE     loc_8BB0
                LDA     zero_pos        ; stored zero used to clear env_pos
                STA     env_pos,X       ; per slot: position in the volume envelope script (0 = none)
                LDA     zero_byte       ; stored zero used to clear env_count
                STA     env_count,X     ; per slot: ticks left in the current volume envelope step
                LDA     #$A
                BNE     loc_8BB2

loc_8BB0:                               ; CODE XREF: voice_volume+10↑j
                LDA     byte_19

loc_8BB2:                               ; CODE XREF: voice_volume+20↑j
                AND     #$F
                TAY
                LDA     seq_param_table_2,Y ; 16-entry lookup, $FF = none (probable)
                STA     byte_19
                CMP     #$FF
                BNE     loc_8BD0
                LDA     slot_4F8,X      ; per track slot (16 entries)
                BNE     loc_8BC8
                STA     slot_4E8,X      ; per track slot (16 entries)
                BEQ     loc_8BCB

loc_8BC8:                               ; CODE XREF: voice_volume+33↑j
                DEC     slot_4F8,X      ; per track slot (16 entries)

loc_8BCB:                               ; CODE XREF: voice_volume+38↑j
                LDA     byte_17
                JMP     loc_8C30
; ---------------------------------------------------------------------------

loc_8BD0:                               ; CODE XREF: voice_volume+2E↑j
                LDA     slot_4E8,X      ; per track slot (16 entries)
                SEC
                SBC     byte_19
                STA     slot_4E8,X      ; per track slot (16 entries)
                BCS     loc_8BE8
                DEC     slot_4F8,X      ; per track slot (16 entries)
                BPL     loc_8BE8
                LDA     #0
                STA     slot_4E8,X      ; per track slot (16 entries)
                STA     slot_4F8,X      ; per track slot (16 entries)

loc_8BE8:                               ; CODE XREF: voice_volume+4B↑j
                                        ; voice_volume+50↑j
                LDY     #7
                LDA     byte_17

loc_8BEC:                               ; CODE XREF: voice_volume+68↓j
                CMP     #$80
                ROR     A
                ROR     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                DEY
                BMI     loc_8BF8
                ASL     byte_19
                BCC     loc_8BEC

loc_8BF8:                               ; CODE XREF: voice_volume+64↑j
                LDY     #0
                STY     byte_19
                STA     byte_17
                CMP     #$80
                BCC     loc_8C15
                STA     byte_19
                EOR     #$FF
                STA     byte_17
                LDA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                EOR     #$FF
                CLC
                ADC     #1
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                BCC     loc_8C15
                INC     byte_17

loc_8C15:                               ; CODE XREF: voice_volume+72↑j
                                        ; voice_volume+83↑j
                LDA     slot_528,X      ; per track slot (16 entries)
                CLC
                ADC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_528,X      ; per track slot (16 entries)
                BCC     loc_8C22
                INC     byte_17

loc_8C22:                               ; CODE XREF: voice_volume+90↑j
                LDA     byte_17
                TAY
                BEQ     loc_8C35
                LDY     byte_19
                BPL     loc_8C30
                EOR     #$FF
                CLC
                ADC     #1

loc_8C30:                               ; CODE XREF: voice_volume+3F↑j
                                        ; voice_volume+9B↑j
                JSR     seq_op_83
                LDY     #$FF

loc_8C35:                               ; CODE XREF: voice_volume+97↑j
                PLA
                STA     byte_19
                RTS
; End of function voice_volume


; =============== S U B R O U T I N E =======================================

; Work out a voice's frequency from its note and pitch effects (probable).

voice_pitch:                            ; CODE XREF: sequencer_step+C2↑p
                                        ; sequencer_step+315↑p
                LDY     byte_1F
                BNE     loc_8C71
                AND     #$30 ; '0'
                BEQ     loc_8C4E
                CMP     #$10
                BEQ     loc_8C4E
                LSR     A
                LSR     A
                LSR     A
                LSR     A
                ORA     byte_573
                BNE     loc_8C51

loc_8C4E:                               ; CODE XREF: voice_pitch+6↑j
                                        ; voice_pitch+A↑j
                LDA     byte_573

loc_8C51:                               ; CODE XREF: voice_pitch+13↑j
                ORA     #$20 ; ' '
                STA     byte_573
                LDA     slot_328,X      ; per track slot (16 entries)
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     slot_338,X      ; per track slot (16 entries)
                STA     byte_17
                LDY     #8
                LDA     slot_398,X      ; per track slot (16 entries)
                STA     unk_56A,Y
                DEY

loc_8C69:                               ; CODE XREF: voice_pitch+36↓j
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     unk_56A,Y
                DEY
                BNE     loc_8C69

loc_8C71:                               ; CODE XREF: voice_pitch+2↑j
                LDA     slot_488,X      ; per track slot (16 entries)
                BEQ     loc_8CC5
                LDA     slot_4A8,X      ; per track slot (16 entries)
                ORA     slot_498,X      ; per track slot (16 entries)
                BEQ     loc_8CC5
                LDA     tick_count      ; incremented by each music tick
                AND     #6
                BNE     loc_8CC5
                LDA     #0
                STA     byte_17
                LDA     slot_488,X      ; per track slot (16 entries)
                ASL     A
                ROL     byte_17
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     slot_4A8,X      ; per track slot (16 entries)
                BMI     loc_8CAA
                LDA     slot_498,X      ; per track slot (16 entries)
                SEC
                SBC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_498,X      ; per track slot (16 entries)
                LDA     slot_4A8,X      ; per track slot (16 entries)
                SBC     byte_17
                STA     slot_4A8,X      ; per track slot (16 entries)
                BPL     loc_8CC5
                BMI     loc_8CBD

loc_8CAA:                               ; CODE XREF: voice_pitch+5A↑j
                LDA     slot_498,X      ; per track slot (16 entries)
                CLC
                ADC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_498,X      ; per track slot (16 entries)
                LDA     slot_4A8,X      ; per track slot (16 entries)
                ADC     byte_17
                STA     slot_4A8,X      ; per track slot (16 entries)
                BMI     loc_8CC5

loc_8CBD:                               ; CODE XREF: voice_pitch+6F↑j
                LDA     #0
                STA     slot_4A8,X      ; per track slot (16 entries)
                STA     slot_498,X      ; per track slot (16 entries)

loc_8CC5:                               ; CODE XREF: voice_pitch+3B↑j
                                        ; voice_pitch+43↑j ...
                LDA     byte_1F
                BNE     locret_8D09
                LDA     slot_498,X      ; per track slot (16 entries)
                STA     byte_55F
                LDA     slot_4A8,X      ; per track slot (16 entries)
                STA     byte_55E
                BPL     loc_8CE5
                DEC     byte_55E
                LDA     byte_55F
                EOR     #$FF
                CLC
                ADC     #1
                STA     byte_55F

loc_8CE5:                               ; CODE XREF: voice_pitch+9C↑j
                CLC
                LDA     #$30 ; '0'
                ADC     byte_576
                TAY
                LDA     slot_348,X      ; per track slot (16 entries)
                CLC
                ADC     byte_55F
                BCC     loc_8CF8
                INC     byte_55E

loc_8CF8:                               ; CODE XREF: voice_pitch+BA↑j
                AND     #$FC
                STA     byte_577,Y
                LDA     byte_55D
                BEQ     locret_8D09
                CLC
                ADC     byte_55E
                STA     byte_55D

locret_8D09:                            ; CODE XREF: voice_pitch+8E↑j
                                        ; voice_pitch+C7↑j
                RTS
; End of function voice_pitch


; =============== S U B R O U T I N E =======================================

; Start a sound: reset its state, check its priority against the volume threshold, and link each of its tracks into its voice by priority.

start_sound:                            ; CODE XREF: update_voices+C1A↓p
                                        ; update_voices+C41↓p
                TYA
                PHA
                INY
                LDA     #0
                STA     byte_558
                STA     byte_559
                STA     byte_555
                STA     byte_556
                STA     byte_55C
                STA     byte_55B
                STA     byte_562
                STA     byte_563
                STA     byte_564
                LDA     #$FF
                STA     byte_566
                STA     byte_567
                STA     byte_568
                LDX     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_8D82
                DEX
                STY     byte_560
                JSR     sequencer_step
                LDA     byte_555
                STA     byte_558
                LSR     A

; mute a sound whose priority is below the threshold ($1B)

threshold_check:                        ; 0x3C in attract mode, else 0
                CMP     volume_threshold
                LDA     #0
                BCC     loc_8D5D
                LDA     byte_562
                STA     byte_564
                LDA     byte_566
                STA     byte_568
                LDA     byte_55B

loc_8D5D:                               ; CODE XREF: start_sound+42↑j
                STA     byte_559
                LDA     byte_55D
                STA     byte_55A
                LDA     #0
                STA     byte_555
                STA     byte_556
                STA     byte_55C
                STA     byte_55B
                STA     byte_562
                STA     byte_563
                LDA     #$FF
                STA     byte_566
                STA     byte_567

loc_8D82:                               ; CODE XREF: start_sound+2E↑j
                PLA
                TAY
                LDX     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_8D90
                DEX
                STY     byte_560
                JSR     sequencer_step

loc_8D90:                               ; CODE XREF: start_sound+7D↑j
                LDA     byte_555
                CMP     byte_556
                BCS     loc_8D9B
                LDA     byte_556

loc_8D9B:                               ; CODE XREF: start_sound+8C↑j
                LSR     A
                CMP     volume_threshold ; 0x3C in attract mode, else 0
                BCS     loc_8DB6
                LDA     #0
                STA     byte_55B
                STA     byte_55C
                STA     byte_562
                STA     byte_563
                LDA     #$FF
                STA     byte_566
                STA     byte_567

loc_8DB6:                               ; CODE XREF: start_sound+94↑j
                LDA     byte_555
                CMP     byte_558
                BCC     loc_8DC1
                STA     byte_558

loc_8DC1:                               ; CODE XREF: start_sound+B2↑j
                LDA     byte_556
                CMP     byte_558
                BCC     loc_8DDE
                LDA     #0
                STA     byte_55B
                LDA     byte_567
                AND     byte_569
                STA     byte_569
                LDA     byte_563
                ORA     byte_565
                RTS
; ---------------------------------------------------------------------------

loc_8DDE:                               ; CODE XREF: start_sound+BD↑j
                LDA     byte_55A
                STA     byte_55F
                LDA     byte_55D
                STA     byte_55E
                LDA     byte_559
                STA     byte_55C
                LDA     byte_566
                AND     byte_568
                AND     byte_569
                STA     byte_569
                LDA     byte_562
                ORA     byte_564
                ORA     byte_565
                RTS
; End of function start_sound

; ---------------------------------------------------------------------------
; START OF FUNCTION CHUNK FOR update_voices

loc_8E06:                               ; CODE XREF: update_voices+E1D↓j
                LDA     #0
                STA     byte_565
                LDA     #$FF
                STA     byte_569
                TXA
                PHA
                LDA     voice_group_base,X ; first voice of each voice group (probable)
                PHA
                TAY
                INY
                INY
                JSR     start_sound
                BCC     loc_8E20
                ORA     #$28 ; '('

loc_8E20:                               ; CODE XREF: update_voices+C1D↑j
                STA     byte_565
                LDY     #4
                LDA     byte_55E
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                INY
                INY
                LDA     byte_55F
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                DEY
                LDA     byte_55B
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                INY
                INY
                LDA     byte_55C
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                PLA
                TAY
                JSR     start_sound
                BCC     loc_8E47
                ORA     #$50 ; 'P'

loc_8E47:                               ; CODE XREF: update_voices+C44↑j
                STA     byte_565
                PLA
                TAX
                LDA     byte_565
                AND     byte_569
                LDY     #8
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDY     #0
                LDA     byte_55E
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                INY
                INY
                LDA     byte_55F
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                DEY
                LDA     byte_55B
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                INY
                INY
                LDA     byte_55C
                STA     (chip_ptr),Y    ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                RTS
; END OF FUNCTION CHUNK FOR update_voices

; =============== S U B R O U T I N E =======================================

; Stop a sound, or begin fading it out, and update the YM2151 voices it used (probable).

stop_or_fade_sound:                     ; CODE XREF: update_voices+DE2↓p
                LDX     sound_slot,Y    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BNE     loc_8E78

locret_8E77:                            ; CODE XREF: stop_or_fade_sound+58↓j
                                        ; stop_or_fade_sound+5F↓j ...
                RTS
; ---------------------------------------------------------------------------

loc_8E78:                               ; CODE XREF: stop_or_fade_sound+3↑j
                DEX
                LDA     #0
                STA     byte_556
                STA     byte_55D
                STY     byte_560
                JSR     sequencer_step
                LDA     byte_1F
                BEQ     loc_8E8C
                RTS
; ---------------------------------------------------------------------------

loc_8E8C:                               ; CODE XREF: stop_or_fade_sound+17↑j
                CLC
                LDA     #$20 ; ' '
                ADC     byte_576
                TAY
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                LDA     byte_577,Y
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                LDA     #$30 ; '0'
                CLC
                ADC     byte_576
                TAY
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                LDA     byte_577,Y
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                LDA     byte_573
                BPL     loc_8EC5
                LDY     #8
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                LDA     byte_576
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)

loc_8EC5:                               ; CODE XREF: stop_or_fade_sound+43↑j
                LDA     byte_556
                CMP     volume_threshold ; 0x3C in attract mode, else 0
                BCC     locret_8E77
                LDA     byte_573
                AND     #$20 ; ' '
                BEQ     locret_8E77
                LDX     byte_55D
                BEQ     locret_8E77
                CLC
                LDA     byte_576
                ADC     #$28 ; '('
                TAY
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                LDA     ym_keycode_init,X ; starting key codes written to YM2151 registers $28-$2F (probable)
                STA     byte_577,Y
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                STA     byte_55D
                LDA     #$20 ; ' '
                CLC
                ADC     byte_576
                TAX
                LDA     byte_577,X
                AND     #7
                TAX
                LDA     ym_carrier_mask,X
                STA     byte_17
                LDY     #6
                STY     byte_14
                LDA     byte_573
                AND     #3
                CMP     #2
                BEQ     loc_8F18
                CMP     #3
                BNE     loc_8F1A
                LDA     #$60 ; '`'
                BNE     loc_8F1A

loc_8F18:                               ; CODE XREF: stop_or_fade_sound+9C↑j
                LDA     #$28 ; '('

loc_8F1A:                               ; CODE XREF: stop_or_fade_sound+A0↑j
                                        ; stop_or_fade_sound+A4↑j
                STA     byte_557
                LDA     unk_56C,Y
                SEC
                SBC     byte_557
                BMI     loc_8F2A
                BVC     loc_8F2A
                LDA     #$80

loc_8F2A:                               ; CODE XREF: stop_or_fade_sound+B2↑j
                                        ; stop_or_fade_sound+B4↑j
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     byte_18
                BPL     loc_8F37
                EOR     #$FF
                CLC
                ADC     #1
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records

loc_8F37:                               ; CODE XREF: stop_or_fade_sound+BC↑j
                ASL     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records

loc_8F39:                               ; CODE XREF: stop_or_fade_sound+143↓j
                LDY     byte_14
                LDA     unk_56B,Y
                LSR     A
                LSR     A
                LSR     A
                LSR     A
                STA     byte_557
                LDA     byte_55D
                ORA     unk_56A,Y
                TAY
                LDA     note_lookup,Y   ; lookup feeding ym_keycode_table (probable)
                EOR     byte_557
                AND     #$F0
                EOR     byte_557
                TAY
                LDA     ym_keycode_table,Y ; note to YM2151 key code, which skips every fourth code (probable)
                STA     byte_554
                LDY     byte_14
                LDA     unk_56B,Y
                EOR     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                AND     #$F
                EOR     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                TAY
                LDA     ym_keycode_table,Y ; note to YM2151 key code, which skips every fourth code (probable)
                STA     byte_19
                ROL     byte_17
                BCS     loc_8F75
                ASL     byte_19

loc_8F75:                               ; CODE XREF: stop_or_fade_sound+FF↑j
                LDA     byte_18
                BPL     loc_8F82
                LDA     byte_19
                EOR     #$FF
                CLC
                ADC     #1
                STA     byte_19

loc_8F82:                               ; CODE XREF: stop_or_fade_sound+105↑j
                CLC
                LDA     byte_14
                ASL     A
                ASL     A
                ADC     byte_576
                ADC     #$60 ; '`'
                TAY
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                CLC
                JSR     ym_wait
                LDA     byte_577,Y
                ADC     byte_554
                BMI     loc_8FAA
                CLC
                ADC     byte_19
                BPL     loc_8FAC
                BVS     loc_8FAA
                LDA     #0
                BEQ     loc_8FAC

loc_8FAA:                               ; CODE XREF: stop_or_fade_sound+12B↑j
                                        ; stop_or_fade_sound+132↑j
                LDA     #$7F

loc_8FAC:                               ; CODE XREF: stop_or_fade_sound+130↑j
                                        ; stop_or_fade_sound+136↑j
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                DEC     byte_14
                DEC     byte_14
                BMI     loc_8FB8
                JMP     loc_8F39
; ---------------------------------------------------------------------------

loc_8FB8:                               ; CODE XREF: stop_or_fade_sound+141↑j
                LDA     byte_573
                AND     #$40 ; '@'
                BEQ     locret_8FD2
                LDY     #8
                JSR     ym_wait
                STY     YM_ADDR         ; YM2151 register select
                LDA     byte_576
                ORA     #$78 ; 'x'
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                STA     byte_577,Y

locret_8FD2:                            ; CODE XREF: stop_or_fade_sound+14B↑j
                RTS
; End of function stop_or_fade_sound

; ---------------------------------------------------------------------------
; START OF FUNCTION CHUNK FOR update_voices

loc_8FD3:                               ; CODE XREF: update_voices:loc_901F↓j
                LDA     #7
                STA     byte_576
                CLC
                LDA     voice_group_base,X ; first voice of each voice group (probable)
                ADC     #7
                TAY

loc_8FDF:                               ; CODE XREF: update_voices+DEB↓j
                TYA
                PHA
                JSR     stop_or_fade_sound
                PLA
                TAY
                DEY
                DEC     byte_576
                BPL     loc_8FDF
                RTS
; END OF FUNCTION CHUNK FOR update_voices

; =============== S U B R O U T I N E =======================================

; Wait until the YM2151 is ready for another register write (busy bit of $1801).

ym_wait:                                ; CODE XREF: ym_timer_setup+7↑p
                                        ; ym_timer_setup+E↑p ...
                BIT     byte_15
                BMI     locret_9009
                PHA
                LDA     #0
                CLC

loc_8FF5:                               ; CODE XREF: ym_wait+11↓j
                BIT     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                BPL     loc_9008
                ADC     #1
                CMP     #$FF
                BNE     loc_8FF5
                STA     byte_15
                LDA     self_test_bits  ; power-up test results: RAM pages, ROM checksums
                ORA     #2
                STA     self_test_bits  ; power-up test results: RAM pages, ROM checksums

loc_9008:                               ; CODE XREF: ym_wait+B↑j
                PLA

locret_9009:                            ; CODE XREF: ym_wait+2↑j
                RTS
; End of function ym_wait

; ---------------------------------------------------------------------------
; START OF FUNCTION CHUNK FOR update_voices

loc_900A:                               ; CODE XREF: update_voices+7↑j
                                        ; update_voices+C↑j
                LDA     chip_base_lo,X
                STA     chip_ptr        ; base address of the sound chip being written (POKEY $1870 or YM2151 $1800)
                LDA     chip_base_hi,X
                STA     byte_11
                LDA     chip_kind,X
                STA     byte_561
                BNE     loc_901F
                JMP     loc_8E06
; ---------------------------------------------------------------------------

loc_901F:                               ; CODE XREF: update_voices+E1B↑j
                JMP     loc_8FD3
; END OF FUNCTION CHUNK FOR update_voices

; =============== S U B R O U T I N E =======================================

; Fetch a track's data pointer (probable).

track_pointer:                          ; CODE XREF: sequencer_step+DB↑p
                CMP     #$A9
                BCC     loc_902D
                LDA     #$FF
                STA     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CLC
                RTS
; ---------------------------------------------------------------------------

loc_902D:                               ; CODE XREF: track_pointer+2↑j
                INY
                STX     byte_19
                ASL     A
                TAX
                LDA     seq_opcode_handlers+1,X ; RTS jump table for the music opcodes $80-$A8 (bytes $00-$7F are notes, $A9 and up end the track); address minus 1
                PHA
                LDA     seq_opcode_handlers,X ; RTS jump table for the music opcodes $80-$A8 (bytes $00-$7F are notes, $A9 and up end the track); address minus 1
                PHA
                LDX     byte_19
                LDA     (track_data_ptr),Y ; pointer into the current track's music data
                LDY     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STY     byte_F
                SEC
                RTS
; End of function track_pointer

; ---------------------------------------------------------------------------
; START OF FUNCTION CHUNK FOR cmd_type_11

loc_9045:                               ; CODE XREF: cmd_type_11+42↑j
                PHP
                SEI

loc_9047:                               ; CODE XREF: cmd_type_11+BE8↓j
                LDA     sound_slot,X    ; per sound: slot bookkeeping, indexed by sound number (probable)
                BEQ     loc_9059
                TAX
                DEX
                LDA     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CMP     byte_574
                BNE     loc_9047
                JSR     sequencer_helper

loc_9059:                               ; CODE XREF: cmd_type_11+BDE↑j
                PLP
                RTS
; END OF FUNCTION CHUNK FOR cmd_type_11

; =============== S U B R O U T I N E =======================================

; Sequencer helper (probable).

sequencer_helper:                       ; CODE XREF: cmd_type_11+BEA↑p
                LDA     seq_opcode_handlers+1,Y ; RTS jump table for the music opcodes $80-$A8 (bytes $00-$7F are notes, $A9 and up end the track); address minus 1
                PHA
                LDA     seq_opcode_handlers,Y ; RTS jump table for the music opcodes $80-$A8 (bytes $00-$7F are notes, $A9 and up end the track); address minus 1
                PHA
                LDA     byte_575
                RTS
; End of function sequencer_helper

; ---------------------------------------------------------------------------
seq_opcode_handlers:.WORD seq_op_80-1   ; DATA XREF: track_pointer+14↑r
                                        ; sequencer_helper+4↑r ...
                                        ; music opcode $80
                .WORD seq_op_81-1       ; music opcode $81
                .WORD seq_op_82-1       ; music opcode $82
                .WORD seq_op_83-1       ; music opcode $83
                .WORD seq_op_84-1       ; music opcode $84
                .WORD seq_op_85-1       ; music opcode $85
                .WORD seq_op_86-1       ; music opcode $86
                .WORD seq_op_87-1       ; music opcode $87
                .WORD seq_op_88-1       ; music opcode $88
                .WORD seq_op_89-1       ; music opcode $89
                .WORD seq_op_8A-1       ; music opcode $8A
                .WORD seq_op_8B-1       ; music opcode $8B
                .WORD seq_op_8C-1       ; music opcode $8C
                .WORD seq_op_8D-1       ; music opcode $8D
                .WORD seq_op_8E-1       ; music opcode $8E
                .WORD seq_op_8F-1       ; music opcode $8F
                .WORD seq_op_90-1       ; music opcode $90
                .WORD seq_op_91-1       ; music opcode $91
                .WORD seq_op_nop-1      ; music opcode $92
                .WORD seq_op_nop-1      ; music opcode $93
                .WORD seq_op_nop-1      ; music opcode $94
                .WORD seq_op_nop-1      ; music opcode $95
                .WORD seq_op_96_group_test-1 ; music opcode $96
                .WORD op_skip_if_group_flag-1 ; music opcode $97
                .WORD seq_op_98-1       ; music opcode $98
                .WORD seq_op_99-1       ; music opcode $99
                .WORD seq_op_nop-1      ; music opcode $9A
                .WORD seq_op_9B-1       ; music opcode $9B
                .WORD seq_op_9C-1       ; music opcode $9C
                .WORD seq_op_9D_load_instrument-1 ; music opcode $9D
                .WORD seq_op_9E-1       ; music opcode $9E
                .WORD seq_op_9F-1       ; music opcode $9F
                .WORD seq_op_A0-1       ; music opcode $A0
                .WORD seq_op_A1-1       ; music opcode $A1
                .WORD seq_op_A2-1       ; music opcode $A2
                .WORD seq_op_A3-1       ; music opcode $A3
                .WORD seq_op_A4-1       ; music opcode $A4
                .WORD seq_op_A5-1       ; music opcode $A5
                .WORD seq_op_A6-1       ; music opcode $A6
                .WORD seq_op_A7-1       ; music opcode $A7
                .WORD seq_op_A8-1       ; music opcode $A8

; =============== S U B R O U T I N E =======================================

; Music opcode $88 (opcode table entry 8 at $9067).

seq_op_88:                              ; DATA XREF: ROM:9077↑o
                LDA     #0
                STA     slot_pitch_adjust,X ; per slot: pitch step added by the sequencer (probable)
                STA     slot_298,X      ; per track slot (16 entries)
                LDY     slot_458,X      ; per track slot (16 entries)
                BEQ     loc_90CE
                INY
                BNE     loc_9101

loc_90C9:                               ; CODE XREF: seq_op_88+46↓j
                STA     slot_458,X      ; per track slot (16 entries)
                SEC
                RTS
; ---------------------------------------------------------------------------

loc_90CE:                               ; CODE XREF: seq_op_88+B↑j
                LDA     slot_468,X      ; per track slot (16 entries)
                STA     slot_458,X      ; per track slot (16 entries)
                LDY     #$F

loc_90D6:                               ; CODE XREF: seq_op_88+30↓j
                CMP     slot_468,Y      ; per track slot (16 entries)
                BNE     loc_90E8
                CMP     slot_458,Y      ; per track slot (16 entries)
                BEQ     loc_90E8
                LDA     slot_308,Y      ; per track slot (16 entries)
                BNE     loc_9101
                LDA     slot_468,X      ; per track slot (16 entries)

loc_90E8:                               ; CODE XREF: seq_op_88+20↑j
                                        ; seq_op_88+25↑j
                DEY
                BPL     loc_90D6
                LDY     #$F

loc_90ED:                               ; CODE XREF: seq_op_88+42↓j
                CMP     slot_468,Y      ; per track slot (16 entries)
                BNE     loc_90FA
                LDA     #$FF
                STA     slot_458,Y      ; per track slot (16 entries)
                LDA     slot_468,X      ; per track slot (16 entries)

loc_90FA:                               ; CODE XREF: seq_op_88+37↑j
                DEY
                BPL     loc_90ED
                LDA     #0
                BEQ     loc_90C9

loc_9101:                               ; CODE XREF: seq_op_88+E↑j
                                        ; seq_op_88+2A↑j
                LDA     slot_2F8,X      ; per track slot (16 entries)
                CMP     #2
                BCS     loc_910B
                DEC     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)

loc_910B:                               ; CODE XREF: seq_op_88+4D↑j
                DEC     slot_2F8,X      ; per track slot (16 entries)
                DEC     slot_2F8,X      ; per track slot (16 entries)
                CLC
                RTS
; End of function seq_op_88


; =============== S U B R O U T I N E =======================================

; Music opcode $89 (opcode table entry 9 at $9067).

seq_op_89:                              ; DATA XREF: ROM:9079↑o
                STA     slot_468,X      ; per track slot (16 entries)
                LDA     #0
                STA     slot_458,X      ; per track slot (16 entries)
                RTS
; End of function seq_op_89


; =============== S U B R O U T I N E =======================================

; Music opcode $87 (opcode table entry 7 at $9067).

seq_op_87:                              ; DATA XREF: ROM:9075↑o
                ASL     A
                TAY
                LDA     pitch_env_ptrs,Y ; envelope scripts chosen by music opcode $87, probably pitch / vibrato (probable)
                STA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                LDA     pitch_env_ptrs+1,Y ; envelope scripts chosen by music opcode $87, probably pitch / vibrato (probable)
                STA     env2_ptr_hi,X   ; per slot: second envelope script (high)
                SEC
                RTS
; End of function seq_op_87


; =============== S U B R O U T I N E =======================================

; Music opcode $86 (opcode table entry 6 at $9067).

seq_op_86:                              ; DATA XREF: ROM:9073↑o
                ASL     A
                TAY
                LDA     vol_env_ptrs,Y  ; volume envelope scripts chosen by music opcode $86
                STA     env_ptr_lo,X    ; per slot: volume envelope script, set by opcode $86
                LDA     vol_env_ptrs+1,Y ; volume envelope scripts chosen by music opcode $86
                STA     env_ptr_hi,X    ; per slot: volume envelope script (high)
                SEC
                RTS
; End of function seq_op_86


; =============== S U B R O U T I N E =======================================

; Music opcode $81 (opcode table entry 1 at $9067).

seq_op_81:                              ; DATA XREF: ROM:9069↑o
                CLC
                ADC     slot_438,X      ; per track slot (16 entries)
                STA     slot_438,X      ; per track slot (16 entries)
                SEC
                RTS
; End of function seq_op_81


; =============== S U B R O U T I N E =======================================

; Music opcode $80 (opcode table entry 0 at $9067).

seq_op_80:                              ; DATA XREF: ROM:seq_opcode_handlers↑o
                LSR     A
                LSR     A
                STA     slot_438,X      ; per track slot (16 entries)
                SEC
                RTS
; End of function seq_op_80


; =============== S U B R O U T I N E =======================================

; Music opcode $83 (opcode table entry 3 at $9067).

seq_op_83:                              ; CODE XREF: voice_volume:loc_8C30↑p
                                        ; DATA XREF: ROM:906D↑o

; FUNCTION CHUNK AT 94CF SIZE 00000077 BYTES

                LDY     byte_561
                CPY     #2
                BNE     loc_9156
                JMP     seq_op_A1       ; Music opcode $A1 (opcode table entry 33 at $9067).
; ---------------------------------------------------------------------------

loc_9156:                               ; CODE XREF: seq_op_83+5↑j
                CLC
                ADC     slot_348,X      ; per track slot (16 entries)
                JMP     loc_9167
; ---------------------------------------------------------------------------

seq_op_82:                              ; DATA XREF: ROM:906B↑o
                LDY     byte_561        ; Music opcode $82 (opcode table entry 2 at $9067).
                CPY     #2
                BNE     loc_9167
                JMP     loc_950F
; ---------------------------------------------------------------------------

loc_9167:                               ; CODE XREF: seq_op_83+E↑j
                                        ; seq_op_83+16↑j
                STA     slot_348,X      ; per track slot (16 entries)
                SEC
                RTS
; End of function seq_op_83


; =============== S U B R O U T I N E =======================================

; Music opcode $85 (opcode table entry 5 at $9067).

seq_op_85:                              ; DATA XREF: ROM:9071↑o
                CLC
                ADC     slot_448,X      ; per track slot (16 entries)

seq_op_84:                              ; DATA XREF: ROM:906F↑o
                STA     slot_448,X      ; Music opcode $84 (opcode table entry 4 at $9067).
                SEC
                RTS
; End of function seq_op_85


; =============== S U B R O U T I N E =======================================

; Music opcode $8A (opcode table entry 10 at $9067).

seq_op_8A:                              ; DATA XREF: ROM:907B↑o
                STA     slot_478,X      ; per track slot (16 entries)
                RTS
; End of function seq_op_8A


; =============== S U B R O U T I N E =======================================

; Music opcode $8B (opcode table entry 11 at $9067).

seq_op_8B:                              ; DATA XREF: ROM:907D↑o
                LDY     byte_561
                BEQ     loc_9186
                EOR     byte_562
                AND     #9
                EOR     byte_562

loc_9186:                               ; CODE XREF: seq_op_8B+3↑j
                ORA     slot_338,X      ; per track slot (16 entries)
                STA     slot_338,X      ; per track slot (16 entries)
                RTS
; End of function seq_op_8B


; =============== S U B R O U T I N E =======================================

; Music opcode $9B (opcode table entry 27 at $9067).

seq_op_9B:                              ; DATA XREF: ROM:909D↑o
                EOR     #$FF
                LDY     byte_561
                BNE     loc_919B
                AND     slot_328,X      ; per track slot (16 entries)
                STA     slot_328,X      ; per track slot (16 entries)
                RTS
; ---------------------------------------------------------------------------

loc_919B:                               ; CODE XREF: seq_op_9B+5↑j
                ORA     #$F6
                AND     slot_338,X      ; per track slot (16 entries)
                STA     slot_338,X      ; per track slot (16 entries)
                RTS
; End of function seq_op_9B


; =============== S U B R O U T I N E =======================================

; Music opcode $8C (opcode table entry 12 at $9067).

seq_op_8C:                              ; DATA XREF: ROM:907F↑o
                STA     slot_488,X      ; per track slot (16 entries)
                RTS
; End of function seq_op_8C


; =============== S U B R O U T I N E =======================================

; Music opcode $8D (opcode table entry 13 at $9067).

seq_op_8D:                              ; DATA XREF: ROM:9081↑o
                STA     byte_19
                JSR     stop_track_list
                BEQ     loc_91EE
                PHA
                LDA     slot_4B8,X      ; per track slot (16 entries)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     slot_4B8,X      ; per track slot (16 entries)
                INY
                LDA     slot_2F8,X      ; per track slot (16 entries)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                LDA     slot_data_ptr_lo,X ; per slot: pointer into its music data (low)
                INY
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                INY
                LDA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                LDA     byte_19
                ASL     A
                TAY
                LDA     track_data_ptrs,Y ; music data pointers for tracks 0-127; with track_data_ptrs_2 one table of 196, split because a doubled index past 127 sets the carry
                BCC     loc_91D7
                LDA     track_data_ptrs_2,Y ; music data pointers for tracks 128-195 (selected by the carry when the index is doubled)

loc_91D7:                               ; CODE XREF: seq_op_8D+2A↑j
                STA     slot_data_ptr_lo,X ; per slot: pointer into its music data (low)
                STA     track_data_ptr  ; pointer into the current track's music data
                LDA     track_data_ptrs+1,Y ; music data pointers for tracks 0-127; with track_data_ptrs_2 one table of 196, split because a doubled index past 127 sets the carry
                BCC     loc_91E4
                LDA     track_data_ptrs_2+1,Y ; music data pointers for tracks 128-195 (selected by the carry when the index is doubled)

loc_91E4:                               ; CODE XREF: seq_op_8D+37↑j
                STA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     byte_F
                LDA     #0
                STA     slot_2F8,X      ; per track slot (16 entries)

loc_91EE:                               ; CODE XREF: seq_op_8D+5↑j
                SEC
                RTS
; End of function seq_op_8D


; =============== S U B R O U T I N E =======================================

; Music opcode $8E (opcode table entry 14 at $9067).

seq_op_8E:                              ; DATA XREF: ROM:9083↑o
                PHA
                JSR     stop_track_list
                BEQ     loc_921E
                PHA
                LDA     slot_4C8,X      ; per track slot (16 entries)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     slot_4C8,X      ; per track slot (16 entries)
                INY
                LDA     slot_2F8,X      ; per track slot (16 entries)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                INY
                LDA     slot_data_ptr_lo,X ; per slot: pointer into its music data (low)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                INY
                LDA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                INY
                LDA     slot_4D8,X      ; per track slot (16 entries)
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     slot_4D8,X      ; per track slot (16 entries)
                SEC
                RTS
; ---------------------------------------------------------------------------

loc_921E:                               ; CODE XREF: seq_op_8E+4↑j
                PLA
                SEC
                RTS
; End of function seq_op_8E


; =============== S U B R O U T I N E =======================================

; Music opcode $8F (opcode table entry 15 at $9067).

seq_op_8F:                              ; DATA XREF: ROM:9085↑o
                LDA     slot_4C8,X      ; per track slot (16 entries)
                BEQ     loc_9244
                JSR     unlink_track
                DEC     slot_4D8,X      ; per track slot (16 entries)
                BEQ     loc_9246
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_2F8,X      ; per track slot (16 entries)
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_data_ptr_lo,X ; per slot: pointer into its music data (low)
                STA     track_data_ptr  ; pointer into the current track's music data
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)
                STA     byte_F

loc_9244:                               ; CODE XREF: seq_op_8F+3↑j
                SEC
                RTS
; ---------------------------------------------------------------------------

loc_9246:                               ; CODE XREF: seq_op_8F+B↑j
                PHA
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_4C8,X      ; per track slot (16 entries)
                LDA     byte_1C
                STA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                PLA
                STA     byte_1C
                INY
                INY
                INY
                INY
                LDA     (seq_work_ptr),Y ; sequencer work pointer (probable)
                STA     slot_4D8,X      ; per track slot (16 entries)
                SEC
                RTS
; End of function seq_op_8F


; =============== S U B R O U T I N E =======================================

; Music opcode $A4 (opcode table entry 36 at $9067).

seq_op_A4:                              ; DATA XREF: ROM:90AF↑o
                LDY     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CPY     #$FE
                BEQ     loc_927A
                PHA
                LSR     A
                LSR     A
                LSR     A
                STA     slot_4F8,X      ; per track slot (16 entries)
                LDA     #0
                STA     slot_4E8,X      ; per track slot (16 entries)
                PLA
                ASL     A
                ASL     A
                ASL     A
                ASL     A
                ASL     A
                STA     slot_508,X      ; per track slot (16 entries)

loc_927A:                               ; CODE XREF: seq_op_A4+5↑j
                SEC
                RTS
; End of function seq_op_A4


; =============== S U B R O U T I N E =======================================

; Music opcode $A5 (opcode table entry 37 at $9067).

seq_op_A5:                              ; DATA XREF: ROM:90B1↑o
                LDY     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CPY     #$FE
                BEQ     loc_928B
                STA     slot_518,X      ; per track slot (16 entries)
                LDA     #0
                STA     slot_528,X      ; per track slot (16 entries)

loc_928B:                               ; CODE XREF: seq_op_A5+5↑j
                SEC
                RTS
; End of function seq_op_A5


; =============== S U B R O U T I N E =======================================

; Music opcode $9C (opcode table entry 28 at $9067).

seq_op_9C:                              ; DATA XREF: ROM:909F↑o
                LDY     byte_557
                LDA     #0
                STA     byte_555,Y
                LDA     slot_308,X      ; per track slot (16 entries)
                AND     #$FC
                ORA     #2
                STA     slot_308,X      ; per track slot (16 entries)
                LDY     #0
                STY     byte_557
                STA     byte_555
                RTS
; End of function seq_op_9C


; =============== S U B R O U T I N E =======================================

; Music opcode $90 (opcode table entry 16 at $9067).

seq_op_90:                              ; DATA XREF: ROM:9087↑o
                LDY     byte_557
                LDA     #0
                STA     byte_555,Y
                LDA     slot_308,X      ; per track slot (16 entries)
                AND     #$FC
                STA     slot_308,X      ; per track slot (16 entries)
                LDY     #0
                STY     byte_557
                STA     byte_555
                RTS
; End of function seq_op_90


; =============== S U B R O U T I N E =======================================

; Music opcode $91 (opcode table entry 17 at $9067).

seq_op_91:                              ; DATA XREF: ROM:9089↑o
                LDY     #1
                STY     byte_557
                ORA     slot_308,X      ; per track slot (16 entries)
                STA     slot_308,X      ; per track slot (16 entries)
                STA     byte_555,Y
                RTS
; End of function seq_op_91


; =============== S U B R O U T I N E =======================================

; Music opcode $96: group-flag test, the partner of opcode $97 (probable).

seq_op_96_group_test:                   ; DATA XREF: ROM:9093↑o
                JSR     reply_queue_put
                SEC
                RTS
; End of function seq_op_96_group_test

; ---------------------------------------------------------------------------

; sequencer opcode: skip ahead in the music when the group flag is set (Aerial
; branch)

op_skip_if_group_flag:                  ; DATA XREF: ROM:9095↑o
                LDY     slot_238,X      ; per track slot (16 entries)
                BMI     loc_92ED
                LDA     group_flags,Y   ; 8 bytes, groups 0-7: set/cleared by command type 1
                BEQ     loc_92ED
                CLC
                LDA     #2
                ADC     slot_2F8,X      ; per track slot (16 entries)
                STA     slot_2F8,X      ; per track slot (16 entries)
                BCC     loc_92ED
                INC     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)

loc_92ED:                               ; CODE XREF: ROM:92D8↑j ROM:92DD↑j ...
                SEC
                RTS

; =============== S U B R O U T I N E =======================================

; Music opcode $98 (opcode table entry 24 at $9067).

seq_op_98:                              ; DATA XREF: ROM:9097↑o
                LDY     slot_238,X      ; per track slot (16 entries)
                BMI     locret_92FF
                LDA     group_flags,Y   ; 8 bytes, groups 0-7: set/cleared by command type 1
                BEQ     locret_92FF
                LDA     #$FF
                STA     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CLC

locret_92FF:                            ; CODE XREF: seq_op_98+3↑j seq_op_98+8↑j
                RTS
; End of function seq_op_98


; =============== S U B R O U T I N E =======================================

; Music opcode $99 (opcode table entry 25 at $9067).

seq_op_99:                              ; DATA XREF: ROM:9099↑o
                STA     byte_19
                LDA     slot_2F8,X      ; per track slot (16 entries)
                SBC     byte_19
                STA     slot_2F8,X      ; per track slot (16 entries)
                BCS     loc_930F
                DEC     slot_data_ptr_hi,X ; per slot: pointer into its music data (high)

loc_930F:                               ; CODE XREF: seq_op_99+A↑j
                SEC
                RTS
; End of function seq_op_99


; =============== S U B R O U T I N E =======================================

; Music opcode $9D: load YM2151 instrument n - copy its 42-byte record (through instrument_ptrs at $D868) into the voice's settings.

seq_op_9D_load_instrument:              ; DATA XREF: ROM:90A1↑o
                STX     byte_19
                PHA
                ASL     A
                TAY
                LDA     instrument_ptrs,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     instrument_ptrs+1,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                STA     byte_17
                LDY     #0
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_instr_0,X  ; per slot: first byte of its instrument record
                INY
                INY
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_348,X      ; per track slot (16 entries)
                LDA     slot_sound,X    ; per slot: sound playing in it ($FF = free)
                CMP     #$FE
                BEQ     loc_934E
                LDA     #3
                STA     byte_14
                LDY     #5

loc_933B:                               ; CODE XREF: seq_op_9D_load_instrument+3B↓j
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                TYA
                CLC
                ADC     #6
                TAY
                TXA
                CLC
                ADC     #$10
                TAX
                DEC     byte_14
                BPL     loc_933B

loc_934E:                               ; CODE XREF: seq_op_9D_load_instrument+22↑j
                PLA
                LDX     byte_19
; End of function seq_op_9D_load_instrument


; =============== S U B R O U T I N E =======================================

; Write a voice's note, level and patch registers to the YM2151 (probable).

ym_voice_write:                         ; CODE XREF: sequencer_step+213↑p
                STX     byte_19
                STA     slot_3B8,X      ; per track slot (16 entries)
                LDY     byte_1F
                BEQ     loc_935B
                RTS
; ---------------------------------------------------------------------------

loc_935B:                               ; CODE XREF: ym_voice_write+7↑j
                LDY     byte_561
                CPY     #2
                BEQ     loc_9363
                RTS
; ---------------------------------------------------------------------------

loc_9363:                               ; CODE XREF: ym_voice_write+F↑j
                ASL     A
                TAY
                CLC
                LDA     instrument_ptrs,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                ADC     #$1C
                STA     slot_328,X      ; per track slot (16 entries)
                LDA     instrument_ptrs+1,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                STA     byte_17
                ADC     #0
                STA     slot_338,X      ; per track slot (16 entries)
                LDX     #8
                JSR     ym_wait
                STX     YM_ADDR         ; YM2151 register select
                LDA     byte_576
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                STA     byte_577,X
                LDY     #0
                LDA     #3
                STA     byte_14
                CLC
                LDA     byte_576
                ADC     #$20 ; ' '
                CLC

loc_9398:                               ; CODE XREF: ym_voice_write+5D↓j
                TAX
                JSR     ym_wait
                STX     YM_ADDR         ; YM2151 register select
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     byte_577,X
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                TXA
                CLC
                ADC     #8
                INY
                DEC     byte_14
                BPL     loc_9398
                LDA     #3
                STA     byte_14
                CLC
                LDA     #$40 ; '@'
                ADC     byte_576

loc_93BA:                               ; CODE XREF: ym_voice_write+7D↓j
                                        ; ym_voice_write+83↓j
                TAX
                JSR     ym_wait
                STX     YM_ADDR         ; YM2151 register select
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     byte_577,X
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                INY
                TXA
                CLC
                ADC     #$20 ; ' '
                BCC     loc_93BA
                ADC     #$47 ; 'G'
                DEC     byte_14
                BPL     loc_93BA
                LDX     byte_19
                SEC
                RTS
; End of function ym_voice_write


; =============== S U B R O U T I N E =======================================

; Music opcode $9E (opcode table entry 30 at $9067).

seq_op_9E:                              ; DATA XREF: ROM:90A3↑o
                LDY     byte_561
                CPY     #2
                BNE     loc_9410
                ASL     A
                TAY
                CLC
                LDA     instrument_ptrs,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                ADC     #$24 ; '$'
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     instrument_ptrs+1,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                ADC     #0
                STA     byte_17
                LDY     #0
                LDX     #$18
                JSR     ym_key
                LDX     #$19
                JSR     ym_key
                LDX     #$19
                JSR     ym_key
                LDX     #$1B
                JSR     ym_key
                SEC
                LDX     #1
                JSR     ym_key
                LDX     byte_19

loc_9410:                               ; CODE XREF: seq_op_9E+5↑j
                SEC
                RTS
; End of function seq_op_9E


; =============== S U B R O U T I N E =======================================

; Music opcode $9F (opcode table entry 31 at $9067).

seq_op_9F:                              ; DATA XREF: ROM:90A5↑o
                LDY     byte_561
                CPY     #2
                BNE     loc_9434
                ASL     A
                TAY
                CLC
                LDA     instrument_ptrs,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                ADC     #$29 ; ')'
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     instrument_ptrs+1,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                ADC     #0
                STA     byte_17
                SEC
                LDY     #0
                LDX     #$F
                JSR     ym_key
                LDX     byte_19

loc_9434:                               ; CODE XREF: seq_op_9F+5↑j
                SEC
                RTS
; End of function seq_op_9F


; =============== S U B R O U T I N E =======================================

; Key a YM2151 voice on or off (register $08) (probable).

ym_key:                                 ; CODE XREF: seq_op_9E+1C↑p
                                        ; seq_op_9E+21↑p ...
                LDA     byte_1F
                BNE     locret_9449
                JSR     ym_wait
                STX     YM_ADDR         ; YM2151 register select
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                INY
                STA     YM_DATA         ; YM2151 data; read: status (bit 7 busy, bit 0 timer A)
                STA     byte_577,X

locret_9449:                            ; CODE XREF: ym_key+2↑j
                RTS
; End of function ym_key


; =============== S U B R O U T I N E =======================================

; Music opcode $A0 (opcode table entry 32 at $9067).

seq_op_A0:                              ; DATA XREF: ROM:90A7↑o
                LDY     byte_1F
                BNE     loc_9467
                LDY     byte_561
                CPY     #2
                BNE     loc_9467
                ASL     A
                ASL     A
                ASL     A
                ASL     A
                ASL     A
                ASL     A
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     slot_instr_0,X  ; per slot: first byte of its instrument record
                AND     #$3F ; '?'
                ORA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                STA     slot_instr_0,X  ; per slot: first byte of its instrument record

loc_9467:                               ; CODE XREF: seq_op_A0+2↑j seq_op_A0+9↑j
                SEC
                RTS
; End of function seq_op_A0


; =============== S U B R O U T I N E =======================================

; Music opcode $A3 (opcode table entry 35 at $9067).

seq_op_A3:                              ; DATA XREF: ROM:90AD↑o
                LDY     byte_561
                CPY     #2
                BNE     loc_9494
                EOR     #$FF
                CLC
                ADC     #1
                CLC
                ADC     slot_398,X      ; per track slot (16 entries)
                BVC     loc_9491
                BPL     loc_9481
                LDA     #$7F
                BNE     loc_9491

loc_9481:                               ; CODE XREF: seq_op_A3+12↑j
                LDA     #$80
                BNE     loc_9491

seq_op_A2:                              ; DATA XREF: ROM:90AB↑o
                LDY     byte_561        ; Music opcode $A2 (opcode table entry 34 at $9067).
                CPY     #2
                BNE     loc_9494
                EOR     #$FF
                CLC
                ADC     #1

loc_9491:                               ; CODE XREF: seq_op_A3+10↑j
                                        ; seq_op_A3+16↑j ...
                STA     slot_398,X      ; per track slot (16 entries)

loc_9494:                               ; CODE XREF: seq_op_A3+5↑j
                                        ; seq_op_A3+21↑j ...
                SEC
                RTS
; End of function seq_op_A3


; =============== S U B R O U T I N E =======================================

; Music opcode $A7 (opcode table entry 39 at $9067).

seq_op_A7:                              ; DATA XREF: ROM:90B5↑o
                LDY     byte_561
                CPY     #2
                BNE     loc_9494
                LDY     #0
                STY     byte_18
                ASL     A
                BCC     loc_94A8
                LDY     #$FF
                STY     byte_18

loc_94A8:                               ; CODE XREF: seq_op_A7+C↑j
                ASL     A
                ROL     byte_18
                CLC
                ADC     slot_348,X      ; per track slot (16 entries)
                STA     slot_348,X      ; per track slot (16 entries)
                LDA     byte_18
                ADC     slot_448,X      ; per track slot (16 entries)
                STA     slot_448,X      ; per track slot (16 entries)
                JMP     loc_9494
; End of function seq_op_A7


; =============== S U B R O U T I N E =======================================

; Music opcode $A6 (opcode table entry 38 at $9067).

seq_op_A6:                              ; DATA XREF: ROM:90B3↑o
                LDY     byte_561
                CPY     #2
                BNE     loc_9494
                ASL     A
                ASL     A
                STA     slot_348,X      ; per track slot (16 entries)
                SEC
                RTS
; End of function seq_op_A6


; =============== S U B R O U T I N E =======================================

; Music opcode $A8 (opcode table entry 40 at $9067).

seq_op_A8:                              ; DATA XREF: ROM:90B7↑o
                STA     slot_3C8,X      ; per track slot (16 entries)
                RTS
; End of function seq_op_A8

; ---------------------------------------------------------------------------
; START OF FUNCTION CHUNK FOR seq_op_83

seq_op_A1:                              ; CODE XREF: seq_op_83+7↑j
                                        ; seq_op_83+3F7↓j
                                        ; DATA XREF: ...
                LDY     byte_561        ; Music opcode $A1 (opcode table entry 33 at $9067).
                CPY     #2
                BEQ     loc_94D7
                RTS
; ---------------------------------------------------------------------------

loc_94D7:                               ; CODE XREF: seq_op_83+388↑j
                STX     byte_19
                EOR     #$FF
                CLC
                ADC     #1
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     slot_instr_0,X  ; per slot: first byte of its instrument record
                AND     #7
                TAY
                LDA     ym_carrier_mask,Y
                STA     byte_17
                LDY     #3

loc_94ED:                               ; CODE XREF: seq_op_83+3BD↓j
                ASL     byte_17
                BCS     loc_9503
                LDA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                ADC     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                BPL     loc_9500
                BVS     loc_94FE
                LDA     #0
                BEQ     loc_9500

loc_94FE:                               ; CODE XREF: seq_op_83+3AC↑j
                LDA     #$7F

loc_9500:                               ; CODE XREF: seq_op_83+3AA↑j
                                        ; seq_op_83+3B0↑j
                STA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)

loc_9503:                               ; CODE XREF: seq_op_83+3A3↑j
                TXA
                CLC
                ADC     #$10
                TAX
                DEY
                BPL     loc_94ED
                LDX     byte_19
                SEC
                RTS
; ---------------------------------------------------------------------------

loc_950F:                               ; CODE XREF: seq_op_83+18↑j
                PHA
                TXA
                PHA
                LDA     slot_3B8,X      ; per track slot (16 entries)
                ASL     A
                TAY
                LDA     instrument_ptrs,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                STA     temp_ptr        ; scratch pointer: RAM test, checksums, instrument records
                LDA     instrument_ptrs+1,Y ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                STA     byte_17
                LDA     #3
                STA     byte_14
                LDY     #5

loc_9527:                               ; CODE XREF: seq_op_83+3EC↓j
                LDA     (temp_ptr),Y    ; scratch pointer: RAM test, checksums, instrument records
                STA     env2_ptr_lo,X   ; per slot: second envelope script, set by opcode $87, probably pitch (probable)
                TYA
                CLC
                ADC     #6
                TAY
                TXA
                CLC
                ADC     #$10
                TAX
                DEC     byte_14
                BPL     loc_9527
                PLA
                TAX
                PLA
                AND     #$F
                TAY
                LDA     seq_param_table,Y
                JMP     seq_op_A1       ; Music opcode $A1 (opcode table entry 33 at $9067).
; END OF FUNCTION CHUNK FOR seq_op_83
; ---------------------------------------------------------------------------
seq_param_table:.BYTE $DC               ; DATA XREF: seq_op_83+3F4↑r
                                        ; 16-entry lookup used by the sequencer (probable)
                .BYTE $DC
                .BYTE $E1
                .BYTE $E6
                .BYTE $EB
                .BYTE $EB
                .BYTE $F0
                .BYTE $F0
                .BYTE $F4
                .BYTE $F4
                .BYTE $F8
                .BYTE $F8
                .BYTE $FC
                .BYTE $FC
                .BYTE   0
                .BYTE 0
ym_carrier_mask:.BYTE $E0               ; DATA XREF: stop_or_fade_sound+8C↑r
                                        ; seq_op_83+39A↑r
                                        ; per YM2151 algorithm (0-7): which operators are carriers, for volume scaling (probable)
                .BYTE $E0
                .BYTE $E0
                .BYTE $E0
                .BYTE $C0
                .BYTE $80
                .BYTE $80
                .BYTE   0
chip_base_lo:   .BYTE $70               ; DATA XREF: sound_init:loc_823C↑r
                                        ; update_voices:loc_900A↑r
                                        ; low bytes of the sound chips' base addresses: POKEY $1870, YM2151 $1800
                .BYTE   0
chip_base_hi:   .BYTE $18               ; DATA XREF: sound_init+33↑r
                                        ; update_voices+E10↑r
                                        ; high bytes of the chip base addresses
                .BYTE $18
chip_kind:      .BYTE 0                 ; DATA XREF: sound_init+38↑r
                                        ; update_voices+E15↑r
                                        ; 0 = POKEY, 2 = YM2151
                .BYTE 2
voice_group_base:.BYTE $10, $14         ; DATA XREF: cmd_voice_setting+C↑r
                                        ; update_voices+C13↑r ...
                                        ; first voice of each voice group (probable)

; =============== S U B R O U T I N E =======================================

; Command from the 68010: wait for the latch, read $1810, put the command in the 16-entry queue ($200) for the main loop; a few commands marked in the table at $9AD5 are answered at once through the handlers at $9C1D. Also takes multi-byte data when a download is under way ($212/$213).

                ; public nmi
nmi:                                    ; DATA XREF: ROM:vec_nmi↓o
                PHA

loc_9567:                               ; CODE XREF: nmi+6↓j
                LDA     #$10
                BIT     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                BNE     loc_9567
                TYA
                PHA
                LDY     download_mode
                BNE     loc_9597
                CLC
                LDY     download_count
                TYA
                BPL     loc_958A
                EOR     #$80
                TAY
                LDA     download_ptr    ; pointer for multi-byte data from the 68010
                EOR     #$80
                STA     download_ptr    ; pointer for multi-byte data from the 68010
                BMI     loc_9589
                INC     byte_D

loc_9589:                               ; CODE XREF: nmi+1F↑j
                TYA

loc_958A:                               ; CODE XREF: nmi+14↑j
                ADC     #1
                STA     download_count
                LDA     LATCH           ; read: command from the 68010; write: reply to it
                STA     (download_ptr),Y ; pointer for multi-byte data from the 68010
                JMP     loc_95D8
; ---------------------------------------------------------------------------

loc_9597:                               ; CODE XREF: nmi+D↑j
                INY
                BEQ     loc_95A0
                LDA     LATCH           ; read: command from the 68010; write: reply to it
                JMP     loc_95D8
; ---------------------------------------------------------------------------

loc_95A0:                               ; CODE XREF: nmi+32↑j
                TXA
                PHA
                LDY     cmd_queue_in
                INY
                CPY     #$10
                BCC     loc_95AC
                LDY     #0

loc_95AC:                               ; CODE XREF: nmi+42↑j
                STY     cmd_queue_in
                CPY     cmd_queue_out
                BNE     loc_95C1
                LDX     cmd_queue_out
                INX
                CPX     #$10
                BCC     loc_95BE
                LDX     #0

loc_95BE:                               ; CODE XREF: nmi+54↑j
                STX     cmd_queue_out

loc_95C1:                               ; CODE XREF: nmi+4C↑j
                LDA     #$68 ; 'h'
                STA     cmd_queue,Y     ; 16 commands from the 68010
                LDX     LATCH           ; read: command from the 68010; write: reply to it
                CPX     #$68 ; 'h'
                BCS     loc_95D6
                LDA     cmd_immediate,X ; per command: answered at once in the NMI when 0-2, else queued
                BPL     loc_95DC
                TXA
                STA     cmd_queue,Y     ; 16 commands from the 68010

loc_95D6:                               ; CODE XREF: nmi+65↑j nmi+78↓j ...
                PLA
                TAX

loc_95D8:                               ; CODE XREF: nmi+2E↑j nmi+37↑j
                PLA
                TAY
                PLA
                RTI
; ---------------------------------------------------------------------------

loc_95DC:                               ; CODE XREF: nmi+6A↑j
                CMP     #3
                BCS     loc_95D6
                ASL     A
                TAY
                LDA     immediate_handlers+1,Y ; RTS jump table for the commands the NMI answers at once; address minus 1
                PHA
                LDA     immediate_handlers,Y ; RTS jump table for the commands the NMI answers at once; address minus 1
                PHA
                RTS
; End of function nmi


; =============== S U B R O U T I N E =======================================

; Set the cabinet LEDs / start lamps to one of seven patterns (table at $961B), some of them blinking.

set_leds:                               ; CODE XREF: reset+C6↑p reset:loc_80E7↑p
                                        ; DATA XREF: ...
                LDX     #0
                BEQ     loc_960D

set_leds_1:                             ; DATA XREF: ROM:9C11↓o
                LDX     #1              ; Lamp pattern 1 (entry into set_leds).
                BNE     loc_960D

set_leds_2:                             ; DATA XREF: ROM:9C13↓o
                LDX     #2              ; Lamp pattern 2 (entry into set_leds).
                BNE     loc_960D

set_leds_3:                             ; DATA XREF: ROM:9C15↓o
                LDX     #3              ; Lamp pattern 3 (entry into set_leds).
                BNE     loc_960D

set_leds_4:                             ; DATA XREF: ROM:9C17↓o
                LDX     #4              ; Lamp pattern 4, blinking (entry into set_leds).
                BNE     loc_9605

set_leds_5:                             ; DATA XREF: ROM:9C19↓o
                LDX     #5              ; Lamp pattern 5, blinking (entry into set_leds).
                BNE     loc_9605

set_leds_6:                             ; DATA XREF: ROM:9C1B↓o
                LDX     #6              ; Lamp pattern 6, blinking (entry into set_leds).

loc_9605:                               ; CODE XREF: set_leds+12↑j set_leds+16↑j
                LDA     #$A0
                STA     led_blink_on
                LDA     #0
                STA     led_blink_off

loc_960D:                               ; CODE XREF: set_leds+2↑j set_leds+6↑j ...
                STX     led_pattern

loc_960F:                               ; CODE XREF: led_blink+14↓j
                                        ; led_blink+22↓j
                LDA     led_patterns,X  ; lamp patterns for set_leds
                STA     LEDS            ; cabinet LEDs / start lamps
                LSR     A
                STA     byte_1825

loc_9619:                               ; CODE XREF: led_blink+4↓j led_blink+C↓j ...
                CLC
                RTS
; End of function set_leds

; ---------------------------------------------------------------------------
led_patterns:   .BYTE 3, 2, 1, 0, 2, 1, 0 ; DATA XREF: set_leds:loc_960F↑r
                                        ; lamp patterns for set_leds

; =============== S U B R O U T I N E =======================================

; Blink timer for the lamp patterns that flash.

led_blink:                              ; CODE XREF: irq+48↑p
                LDX     led_pattern
                CPX     #4
                BCC     loc_9619
                LDA     led_blink_on
                BEQ     loc_9638
                DEC     led_blink_on
                BNE     loc_9619
                LDA     #$50 ; 'P'
                STA     led_blink_off
                LDX     #0
                BEQ     loc_960F

loc_9638:                               ; CODE XREF: led_blink+8↑j
                LDA     led_blink_off
                BEQ     loc_9619
                DEC     led_blink_off
                BNE     loc_9619
                LDA     #$A0
                STA     led_blink_on
                JMP     loc_960F
; End of function led_blink

; ---------------------------------------------------------------------------
track_data_ptrs:.WORD track_000         ; DATA XREF: cmd_start_sound+D9↑r
                                        ; seq_op_8D+27↑r ...
                                        ; track 0
                .WORD track_001         ; track 1
                .WORD track_002         ; track 2
                .WORD track_003         ; track 3
                .WORD track_004         ; track 4
                .WORD track_005         ; track 5
                .WORD track_006         ; track 6
                .WORD track_007         ; track 7
                .WORD track_008         ; track 8
                .WORD track_009         ; track 9
                .WORD track_010         ; track 10
                .WORD track_011         ; track 11
                .WORD track_012         ; track 12
                .WORD track_013         ; track 13
                .WORD track_014         ; track 14
                .WORD track_015         ; track 15
                .WORD track_016         ; track 16
                .WORD track_017         ; track 17
                .WORD track_018         ; track 18
                .WORD track_019         ; track 19
                .WORD track_020         ; track 20
                .WORD track_021         ; track 21
                .WORD track_022         ; track 22
                .WORD track_023         ; track 23
                .WORD track_024         ; track 24
                .WORD track_025         ; track 25
                .WORD track_026         ; track 26
                .WORD track_027         ; track 27
                .WORD track_028         ; track 28
                .WORD track_029         ; track 29
                .WORD track_030         ; track 30
                .WORD track_031         ; track 31
                .WORD track_032         ; track 32
                .WORD track_033         ; track 33
                .WORD track_034         ; track 34
                .WORD track_035         ; track 35
                .WORD track_036         ; track 36
                .WORD track_037         ; track 37
                .WORD track_038         ; track 38
                .WORD track_039         ; track 39
                .WORD track_040         ; track 40
                .WORD track_041         ; track 41
                .WORD track_042         ; track 42
                .WORD track_043         ; track 43
                .WORD track_044         ; track 44
                .WORD track_045         ; track 45
                .WORD track_046         ; track 46
                .WORD track_047         ; track 47
                .WORD track_048         ; track 48
                .WORD track_049         ; track 49
                .WORD track_050         ; track 50
                .WORD track_051         ; track 51
                .WORD track_052         ; track 52
                .WORD track_053         ; track 53
                .WORD track_054         ; track 54
                .WORD track_055         ; track 55
                .WORD track_056         ; track 56
                .WORD track_057         ; track 57
                .WORD track_058         ; track 58
                .WORD track_059         ; track 59
                .WORD track_060         ; track 60
                .WORD track_061         ; track 61
                .WORD track_062         ; track 62
                .WORD track_063         ; track 63
                .WORD track_064         ; track 64
                .WORD track_065         ; track 65
                .WORD track_066         ; track 66
                .WORD track_067         ; track 67
                .WORD track_068         ; track 68
                .WORD track_069         ; track 69
                .WORD track_070         ; track 70
                .WORD track_071         ; track 71
                .WORD track_072         ; track 72
                .WORD track_073         ; track 73
                .WORD track_074         ; track 74
                .WORD track_075         ; track 75
                .WORD track_076         ; track 76
                .WORD track_077         ; track 77
                .WORD track_078         ; track 78
                .WORD track_079         ; track 79
                .WORD track_080         ; track 80
                .WORD track_081         ; track 81
                .WORD track_082         ; track 82
                .WORD track_083         ; track 83
                .WORD track_084         ; track 84
                .WORD track_085         ; track 85
                .WORD track_086         ; track 86
                .WORD track_087         ; track 87
                .WORD track_088         ; track 88
                .WORD track_089         ; track 89
                .WORD track_090         ; track 90
                .WORD track_091         ; track 91
                .WORD track_092         ; track 92
                .WORD track_093         ; track 93
                .WORD track_094         ; track 94
                .WORD track_095         ; track 95
                .WORD track_096         ; track 96
                .WORD track_097         ; track 97
                .WORD track_098         ; track 98
                .WORD track_099         ; track 99
                .WORD track_100         ; track 100
                .WORD track_101         ; track 101
                .WORD track_102         ; track 102
                .WORD track_103         ; track 103
                .WORD track_104         ; track 104
                .WORD track_105         ; track 105
                .WORD track_106         ; track 106
                .WORD track_107         ; track 107
                .WORD track_108         ; track 108
                .WORD track_109         ; track 109
                .WORD track_110         ; track 110
                .WORD track_111         ; track 111
                .WORD track_112         ; track 112
                .WORD track_113         ; track 113
                .WORD track_114         ; track 114
                .WORD track_115         ; track 115
                .WORD track_116         ; track 116
                .WORD track_117         ; track 117
                .WORD track_118         ; track 118
                .WORD track_119         ; track 119
                .WORD track_120         ; track 120
                .WORD track_121         ; track 121
                .WORD track_122         ; track 122
                .WORD track_123         ; track 123
                .WORD track_124         ; track 124
                .WORD track_125         ; track 125
                .WORD track_126         ; track 126
                .WORD track_127         ; track 127
track_data_ptrs_2:.WORD track_128       ; DATA XREF: cmd_start_sound+DE↑r
                                        ; seq_op_8D+2C↑r ...
                                        ; track 128
                .WORD track_129         ; track 129
                .WORD track_130         ; track 130
                .WORD track_131         ; track 131
                .WORD track_132         ; track 132
                .WORD track_133         ; track 133
                .WORD track_134         ; track 134
                .WORD track_135         ; track 135
                .WORD track_136         ; track 136
                .WORD track_137         ; track 137
                .WORD track_138         ; track 138
                .WORD track_139         ; track 139
                .WORD track_140         ; track 140
                .WORD track_141         ; track 141
                .WORD track_142         ; track 142
                .WORD track_143         ; track 143
                .WORD track_144         ; track 144
                .WORD track_145         ; track 145
                .WORD track_146         ; track 146
                .WORD track_147         ; track 147
                .WORD track_148         ; track 148
                .WORD track_149         ; track 149
                .WORD track_150         ; track 150
                .WORD track_151         ; track 151
                .WORD track_152         ; track 152
                .WORD track_153         ; track 153
                .WORD track_154         ; track 154
                .WORD track_155         ; track 155
                .WORD track_156         ; track 156
                .WORD track_157         ; track 157
                .WORD track_158         ; track 158
                .WORD track_159         ; track 159
                .WORD track_160         ; track 160
                .WORD track_161         ; track 161
                .WORD track_162         ; track 162
                .WORD track_163         ; track 163
                .WORD track_164         ; track 164
                .WORD track_165         ; track 165
                .WORD track_166         ; track 166
                .WORD track_167         ; track 167
                .WORD track_168         ; track 168
                .WORD track_169         ; track 169
                .WORD track_170         ; track 170
                .WORD track_171         ; track 171
                .WORD track_172         ; track 172
                .WORD track_173         ; track 173
                .WORD track_174         ; track 174
                .WORD track_175         ; track 175
                .WORD track_176         ; track 176
                .WORD track_177         ; track 177
                .WORD track_178         ; track 178
                .WORD track_179         ; track 179
                .WORD track_180         ; track 180
                .WORD track_181         ; track 181
                .WORD track_182         ; track 182
                .WORD track_183         ; track 183
                .WORD track_184         ; track 184
                .WORD track_185         ; track 185
                .WORD track_186         ; track 186
                .WORD track_187         ; track 187
                .WORD track_188         ; track 188
                .WORD track_189         ; track 189
                .WORD track_190         ; track 190
                .WORD track_191         ; track 191
                .WORD track_192         ; track 192
                .WORD track_193         ; track 193
                .WORD track_194         ; track 194
                .WORD track_195         ; track 195
pitch_env_ptrs: .WORD no_envelope       ; DATA XREF: seq_op_87+2↑r seq_op_87+8↑r
                                        ; envelope scripts chosen by music opcode $87, probably pitch / vibrato (probable)
                .WORD pitch_env_01
                .WORD pitch_env_02
                .WORD pitch_env_03
                .WORD pitch_env_04
                .WORD pitch_env_05
                .WORD pitch_env_06
                .WORD pitch_env_07
                .WORD pitch_env_08
                .WORD pitch_env_09
                .WORD pitch_env_10
vol_env_ptrs:   .WORD no_envelope       ; DATA XREF: seq_op_86+2↑r seq_op_86+8↑r
                                        ; volume envelope scripts chosen by music opcode $86
                .WORD vol_env_01
                .WORD vol_env_02
                .WORD vol_env_03
                .WORD vol_env_04
                .WORD vol_env_05
                .WORD vol_env_06
                .WORD vol_env_07
                .WORD vol_env_08
                .WORD vol_env_09
                .WORD vol_env_10
no_envelope:    .WORD 0                 ; DATA XREF: ROM:pitch_env_ptrs↑o
                                        ; ROM:vol_env_ptrs↑o
                                        ; three zero bytes: the empty envelope (entry 0 of both envelope tables)
                .WORD 0
note_pitch_table:.BYTE 0, 0, $C8, $D5, $C8, $C9, $74, $BE, $C3, $B3, $AC
                                        ; DATA XREF: sequencer_step+131↑r
                                        ; sequencer_step+140↑r ...
                .BYTE $A9, $26, $A0, $28, $97, $AC, $8E, $AA, $86, $1A ; word table subtracted from a voice's pitch, indexed by note (probable)
                .BYTE $7F, $F8, $77, $3C, $71, $E0, $6A, $E0, $64, $37
                .BYTE $5F, $DE, $59, $D2, $54, $F, $50, $91, $4B, $53
                .BYTE $47, $51, $43, $8A, $3F, $F8, $3B, $9A, $38, $6D
                .BYTE $35, $6D, $32, $98, $2F, $EC, $2C, $66, $2A, 4, $28
                .BYTE $C5, $25, $A6, $23, $A5, $21, $C1, $1F, $F9, $1D
                .BYTE $4A, $1C, $B3, $1A, $33, $19, $C8, $17, $72, $16
                .BYTE $2F, $15, $FF, $13, $DF, $12, $CF, $11, $CF, $10
                .BYTE $DD, $F, $F9, $E, $21, $E, $56, $D, $96, $C, $E1
                .BYTE $B, $36, $B, $94, $A, $FC, 9, $6C, 9, $E4, 8, $64
                .BYTE 8, $EB, 7, $79, 7, $D, 7, $A7, 6, $47, 6, $ED, 5
                .BYTE $97, 5, $47, 5, $FA, 4, $B2, 4, $6F, 4, $2F, 4, $F2
                .BYTE 3, $B9, 3, $83, 3, $50, 3, $20, 3, $F3, 2, $C8, 2
                .BYTE $A0, 2, $7A, 2, $56, 2, $34, 2, $14, 2, $F6, 1, $D9
                .BYTE 1, $BE, 1, $A5, 1, $8D, 1, $76, 1, $61, 1, $4C, 1
                .BYTE $39, 1, $27, 1, $16, 1, 6, 1, $F7, 0, $E9, 0, $DC
                .BYTE 0, $CF, 0
ym_keycode_init:.BYTE 0, 0, 0, 1, 2, 4, 5, 6, 8, 9, $A, $C, $D, $E, $10
                                        ; DATA XREF: stop_or_fade_sound+73↑r
                .BYTE $11, $12, $14, $15, $16, $18, $19, $1A, $1C, $1D ; starting key codes written to YM2151 registers $28-$2F (probable)
                .BYTE $1E
                .BYTE $20, $21, $22, $24, $25, $26, $28, $29, $2A, $2C
                .BYTE $2D, $2E, $30, $31, $32, $34, $35, $36, $38, $39
                .BYTE $3A, $3C, $3D, $3E, $40, $41, $42, $44, $45, $46
                .BYTE $48, $49, $4A, $4C, $4D, $4E, $50, $51, $52, $54
                .BYTE $55, $56, $58, $59, $5A, $5C, $5D, $5E, $60, $61
                .BYTE $62, $64, $65, $66, $68, $69, $6A, $6C, $6D, $6E
                .BYTE $70, $71, $72, $74, $75, $76, $78, $79, $7A, $7C
                .BYTE $7D, $7E
ym_keycode_table:.BYTE 0                ; DATA XREF: stop_or_fade_sound+E6↑r
                                        ; stop_or_fade_sound+F8↑r
                                        ; note to YM2151 key code, which skips every fourth code (probable)
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 0
                .BYTE 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 0, 0, 0, 0, 1, 1, 1
                .BYTE 2, 2, 2, 3, 3, 3, 4, 4, 4, 0, 0, 0, 1, 1, 2, 2, 3
                .BYTE 3, 3, 4, 4, 5, 5, 6, 6, 0, 0, 1, 1, 2, 2, 3, 3, 4
                .BYTE 5, 5, 6, 6, 7, 7, 8, 0, 0, 1, 2, 2, 3, 4, 4, 5, 6
                .BYTE 6, 7, 8, 8, 9, $A, 0, 0, 1, 2, 3, 4, 4, 5, 6, 7
                .BYTE 8, 8, 9, $A, $B, $C, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8
                .BYTE 9, $A, $B, $C, $D, $E, 0, 1, 2, 3, 4, 5, 6, 7, 8
                .BYTE 9, $A, $B, $C, $D, $E, $F, 0, 1, 2, 3, 4, 5, 7, 8
                .BYTE 9, $A, $B, $D, $E, $F, $10, $11, 0, 1, 2, 3, 5, 6
                .BYTE 7, 9, $A, $B, $D, $E, $F, $11, $12, $13, 0, 1, 2
                .BYTE 4, 5, 7, 8, $A, $B, $C, $D, $F, $11, $12, $14, $15
                .BYTE 0, 1, 3, 4, 6, 7, 9, $A, $C, $E, $F, $11, $12, $14
                .BYTE $15, $17, 0, 1, 3, 5, 6, 8, $A, $B, $D, $F, $10
                .BYTE $12, $14, $15, $17, $19, 0, 1, 3, 5, 7, 9, $A, $C
                .BYTE $E, $10, $12, $13, $15, $17, $19, $1B, 0, 1, 3, 5
                .BYTE 7, 9, $B, $D, $F, $11, $13, $15, $17, $19, $1B, $1D
pitch_step_table:.BYTE 0, 0, 0, $1E, 0, $F, $80, 7, $C0, 3, 0, $A, 0, 5
                                        ; DATA XREF: sequencer_step+233↑r
                                        ; sequencer_step+251↑r ...
                .BYTE $80, 2, 0, 6, $E0, 1 ; word table of pitch steps added to a voice (probable)
zero_pos:       .BYTE $F0               ; DATA XREF: voice_volume+12↑r
                                        ; stored zero used to clear env_pos
zero_byte:      .BYTE 0                 ; DATA XREF: voice_volume+18↑r
                                        ; stored zero used to clear env_count
                .BYTE $78
                .BYTE 0
                .BYTE $3C
                .BYTE   0
                .BYTE $40 ; @
                .BYTE 1
                .BYTE $A0
                .BYTE 0
                .BYTE 0
                .BYTE 3
seq_param_table_2:.BYTE 0, $FF, $80, $40, $20, $40, $20, $10, $40, $10, 8
                                        ; DATA XREF: voice_volume+27↑r
                .BYTE 4, 2, 8, 4, $20   ; 16-entry lookup, $FF = none (probable)
level_offset_table:.BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                                        ; DATA XREF: sequencer_step+4E9↑r
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 ; signed level offsets, added with saturation (probable)
                .BYTE 0, 0, 0, 0, $C0, $80, $80, $80, $80, $80, $80, $80
                .BYTE $80, $80, 0, 0, 0, $C0, $80, $80, $80, $80, $80
                .BYTE $80, $80, $80, $80, $80, $80, $80, $20, $20, $20
                .BYTE $20, $20, $20, $1F, $1D, $1A, $16, $12, $C, 6, 3
                .BYTE 1, 0, $20, $20, $20, $1D, $16, $C, 4, 1, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, $40, $40, $40, $40, $40, $40, $3F
                .BYTE $3B, $35, $2D, $24, $18, $C, 4, 1, 0, $40, $40, $40
                .BYTE $3B, $2D, $18, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0
cmd_immediate:  .BYTE $FF, $FF, $FF, 0, $FF, $FF, 1, 2, $FF, $FF, $FF
                                        ; DATA XREF: nmi+67↑r
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF ; per command: answered at once in the NMI when 0-2, else queued
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF
cmd_type:       .BYTE 2, 0, 0, $FF, 6, 6, $FF, $FF, 6, 8, 6, 8, 6, 8, 6
                                        ; DATA XREF: dispatch_command+4↑r
                                        ; cmd_stop_sound+3↑r ...
                .BYTE 8, 6, 8, 1, 1, 6, 8, 6, 8, 6, 8, 6, 6, 6, 6, 6, 6 ; per command 0x00-0x67: 6 start, 4 stop, 8 fade, 0 threshold, 2 stop all / lamps, 1 group flag, 3/6/7 answered at once
                .BYTE 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6
                .BYTE 6, 6, 6, 6, 6, 6, 6, 6, 6, 4, 6, 6, 6, 6, 6, 4, 6
                .BYTE 6, 6, 4, 6, 4, 6, 4, 6, 4, 6, 4, 6, 4, 6, 4, 6, 4
                .BYTE 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 2, 2, 2
                .BYTE 2, 2, 2, 2
cmd_param:      .BYTE   0,$3C,  0,  0,  0,  1,  0,  0,  2,  8,  3, $A
                                        ; DATA XREF: dispatch_command+15↑r
                                        ; cmd_stop_sound+A↑r ...
                .BYTE   4, $C,  5, $E,  6,$10,$81,  1,  7,$14,  8,$16 ; per command: sound index, command to stop/fade, or threshold
                .BYTE   9,$18, $A, $B, $C, $D, $E, $F,$10,$11,$12,$13
                .BYTE $14,$15,$16,$17,$18,$19,$1A,$1B,$1C,$1D,$1E,$1F
                .BYTE $20,$21,$22,$23,$24,$25,$26,$27,$28,$29,$39,$2A
                .BYTE $2B,$2C,$2D,$2E,$3F,$2F,$30,$31,$43,$32,$45,$33
                .BYTE $47,$34,$49,$35,$4B,$36,$4D,$37,$4F,$38,$51,$39
                .BYTE $3A,$3B,$3C,$3D,$3E,$3F,$40,$41,$42,$43,$44,$45
                .BYTE $46,  1,  2,  3,  4,  5,  6,  7
special_handlers:.WORD sound_init-1     ; DATA XREF: cmd_special+6↑r
                                        ; cmd_special+2↑r
                                        ; special command 0 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds-1        ; special command 1 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds_1-1      ; special command 2 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds_2-1      ; special command 3 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds_3-1      ; special command 4 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds_4-1      ; special command 5 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds_5-1      ; special command 6 (0 = stop everything, 1-7 = lamp pattern)
                .WORD set_leds_6-1      ; special command 7 (0 = stop everything, 1-7 = lamp pattern)
immediate_handlers:.WORD imm_status_reply-1 ; DATA XREF: nmi+80↑r nmi+7C↑r
                                        ; immediate command 0
                .WORD imm_start_download-1 ; immediate command 1
                .WORD imm_self_test_report-1 ; immediate command 2
sound_first_track:.BYTE 0               ; DATA XREF: cmd_start_sound+3↑r
                .BYTE 8, $C, $10, $14, $1C, $21, $27, $2E, $35, $3D, $3E
                .BYTE $46, $4A, $52, $5A, $5B, $5C, $5D, $5E, $5F, $60
                .BYTE $61, $62, $63, $64, $65, $66, $67, $68, $69, $6A
                .BYTE $6B, $6C, $6D, $6E, $6F, $70, $73, $76, $77, $78
                .BYTE $7A, $7B, $7E, $81, $84, $8C, $8D, $90, $92, $94
                .BYTE $95, $96, $97, $98, $99, $9A, $9C, $9D, $9E, $9F
                .BYTE $A0, $A1, $A2, $A3, $A4, $A5, $A6, $A7, $A8
sound_no_retrigger:.BYTE 0              ; DATA XREF: cmd_start_sound+6↑r
                                        ; 0 = do not restart while playing
                .BYTE 0, 0, 0, 0, $FF, $FF, 0, 0; 0
                .BYTE 0, $FF, $FF, $FF, $FF, 0, $FF, $FF; 8
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF; 16
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, 0, 0; 24
                .BYTE $FF, $FF, $FF, $FF, 0, 0, $FF, $FF; 32
                .BYTE $FF, 0, $FF, $FF, $FF, $FF, $FF, $FF; 40
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF; 48
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF; 56
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF; 64
track_priority: .BYTE 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 6, 6, 6, 6, 6
                                        ; DATA XREF: cmd_start_sound+2C↑r
                                        ; cmd_start_sound+C2↑r
                .BYTE 6, 6, 6, 8, 8, 8, 8, 8, 8, 8, 8, 6, 6, 6, 6, 6, 6
                .BYTE 6, 6, 6, 6, 6, 5, 5, 5, 5, 5, 5, 5, 8, 8, 8, 8, 8
                .BYTE 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, $3E, $3E, $3E, $3E
                .BYTE $3E, $3E, $3E, $3E, $3E, $3D, $3D, $3D, $3D, $3D
                .BYTE $3D, $3D, $3D, $3D, $3D, $3D, $3D, $3D, $3D, $3D
                .BYTE $3D, $3D, $3D, $3D, $3D, 7, 7, 7, 7, 7, 7, 7, 7
                .BYTE 7, 7, 7, 7, 7, 7, 7, 7, $D, $D, 8, 7, 7, 9, $A, $A
                .BYTE $A, $A, $A, $A, 7, 9, 5, 5, 6, $B, $B, $B, $B, $B
                .BYTE $B, $B, $B, $B, $E, $E, $E, $E, $E, $E, $E, $E, $3F
                .BYTE 5, 5, 5, $C, $C, 9, 9, 7, 7, 7, 7, 7, 7, $C, $C
                .BYTE 6, 6, 6, 6, 6, 6, 9, 9, 9, 8, 8, 8, 8
sound_group:    .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                                        ; DATA XREF: cmd_start_sound+F2↑r
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, 1, 1, 1, 1, 1, 1, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF
track_voice:    .BYTE   4,  5,  6,  7,  8,  9, $A, $B
                                        ; DATA XREF: cmd_start_sound+2F↑r
                                        ; cmd_start_sound+CB↑r
                .BYTE   0,  1,  2,  3,  4,  5,  6,  7
                .BYTE   4,  5,  6,  7,  6,  5,  7,  8
                .BYTE   9, $B, $A,  4,  4,  5,  6,  7
                .BYTE   8,  4,  5,  6,  7,  8,  9,  5
                .BYTE   9,  6,  7,  8,  4, $A,  4,  5
                .BYTE   6,  7,  8,  9, $A,  6,  7,  9
                .BYTE  $B, $A,  8,  4,  5,  4,  4,  5
                .BYTE   6,  7,  8,  9, $A, $B,  4,  5
                .BYTE   6,  7,  4,  5,  6,  7,  8,  9
                .BYTE  $A, $B,  6,  7,  9, $B, $A,  8
                .BYTE   4,  5,  9, $A, $B,  9, $A, $B
                .BYTE   9, $A,  9, $A, $B,  9, $A, $B
                .BYTE   9, $A,  9,  9,  9,  9,  9, $A
                .BYTE   9, $A, $B,  9, $A, $B, $A, $A
                .BYTE   9, $A,  9,  9, $A, $B,  9, $A
                .BYTE  $B,  9, $A, $B, $B, $A,  9,  8
                .BYTE   7,  6,  5,  4, $B,  9, $A, $B
                .BYTE   9, $A,  9, $A,  4,  5,  6,  7
                .BYTE   8,  9, $A, $B, $B, $A,  9,  8
                .BYTE   7,  6,  9, $A, $B,  0,  3,  1
                .BYTE   2
track_data_index:.BYTE $41,$42,$43,$44,$45,$46,$47,$48
                                        ; DATA XREF: cmd_start_sound+D4↑r
                .BYTE $BE,$BF,$C0,$C1,$1C,$1D,$1E,$1F ; per track: index into track_data_ptrs
                .BYTE   0,  1,  2,  3,$49,$4A,$4B,$4C
                .BYTE $4D,$4E,$4F,$50,$59,$5A,$5B,$5C
                .BYTE $5D,$5E,$5F,$60,$61,$62,$63,$7E
                .BYTE $7F,$80,$81,$82,$83,$84,$85,$86
                .BYTE $87,$88,$89,$8A,$8B,$8C,$8D,$8E
                .BYTE $8F,$90,$91,$92,$93,$B1,$A9,$AA
                .BYTE $AB,$AC,$AD,$AE,$AF,$B0,$9C,$9D
                .BYTE $9E,$9F,$A0,$A1,$A2,$A3,$A4,$A5
                .BYTE $A6,$A7,$94,$95,$96,$97,$98,$99
                .BYTE $9A,$9B,$64,$65,$66,$67,$68,$69
                .BYTE $6A,$6B,$6C,$6D,$6E,$6F,$70,$71
                .BYTE $72,$73,$35,$A8,$14,$15,$16,$17
                .BYTE $18,$19,$1A,$3C,$3D,$3E,$1B,$22
                .BYTE $23,$24,$74,$26,$27,$28,$2A,$2B
                .BYTE $2C,$39,$3A,$3B,$B2,$B3,$B4,$B5
                .BYTE $B6,$B7,$B8,$B9,$29,$30,$31,$32
                .BYTE $2D,$2E,$36,$37,$51,$52,$53,$54
                .BYTE $55,$56,$57,$58,$75,$76,$77,$78
                .BYTE $79,$7A,$7B,$7C,$7D,$BA,$BB,$BC
                .BYTE $BD
track_next:     .BYTE   1,  2,  3,  4,  5,  6,  7,  0
                                        ; DATA XREF: cmd_start_sound+13D↑r
                .BYTE   9, $A, $B,  0, $D, $E, $F,  0
                .BYTE $11,$12,$13,  0,$15,$16,$17,$18
                .BYTE $19,$1A,$1B,  0,$1D,$1E,$1F,$20
                .BYTE   0,$22,$23,$24,$25,$26,  0,$28
                .BYTE $29,$2A,$2B,$2C,$2D,  0,$2F,$30
                .BYTE $31,$32,$33,$34,  0,$36,$37,$38
                .BYTE $39,$3A,$3B,$3C,  0,  0,$3F,$40
                .BYTE $41,$42,$43,$44,$45,  0,$47,$48
                .BYTE $49,  0,$4B,$4C,$4D,$4E,$4F,$50
                .BYTE $51,  0,$53,$54,$55,$56,$57,$58
                .BYTE $59,  0,  0,  0,  0,  0,  0,  0
                .BYTE   0,  0,  0,  0,  0,  0,  0,  0
                .BYTE   0,  0,  0,  0,  0,  0,  0,  0
                .BYTE $71,$72,  0,$74,$75,  0,  0,  0
                .BYTE $79,  0,  0,$7C,$7D,  0,$7F,$80
                .BYTE   0,$82,$83,  0,$85,$86,$87,$88
                .BYTE $89,$8A,$8B,  0,  0,$8E,$8F,  0
                .BYTE $91,  0,$93,  0,  0,  0,  0,  0
                .BYTE   0,  0,$9B,  0,  0,  0,  0,  0
                .BYTE   0,  0,  0,  0,  0,  0,  0,  0
                .BYTE   0
cmd11_table:    .BYTE 0                 ; DATA XREF: cmd_type_11+1↑r
                                        ; record table for command type 11, which Marble Madness never uses (probable)
cmd11_setting:  .BYTE 0                 ; DATA XREF: cmd_type_11+29↑r
                                        ; command type 11 record field (unused in this game)
cmd11_command:  .BYTE 0                 ; DATA XREF: cmd_type_11+2F↑r
                                        ; command type 11 record field (unused in this game)
cmd11_value:    .BYTE 0                 ; DATA XREF: cmd_type_11+22↑r
                                        ; command type 11 record field (unused in this game)
track_000:      .BYTE $8D,  5,$8D,  6,$8D,  5,$8D,  6,$8D,  6,$8D,  7,$99, $E,  0,  0
                                        ; DATA XREF: ROM:track_data_ptrs↑o
                                        ; 16 bytes
track_001:      .BYTE $8D,  8,$8D,  9,$8D,  8,$8D,  9,$8D,  9,$8D, $A,$99, $E,  0,  0
                                        ; DATA XREF: ROM:9649↑o
                                        ; 16 bytes
track_002:      .BYTE $8D, $B,$8D, $C,$8D, $B,$8D, $C,$8D, $C,$8D, $D,$99, $E,  0,  0
                                        ; DATA XREF: ROM:964B↑o
                                        ; 16 bytes
track_003:      .BYTE $8D, $E,$8D, $F,$8D, $E,$8D, $F,$8D, $F,$8D,$10,$99, $E,  0,  0
                                        ; DATA XREF: ROM:964D↑o
                                        ; 16 bytes
track_004:      .BYTE $8D,$11,$8D,$12,$8D,$11,$8D,$12,$8D,$12,$8D,$13,$99, $E,  0,  0
                                        ; DATA XREF: ROM:964F↑o
                                        ; 16 bytes
track_005:      .BYTE $9D,  0,$9E,  0,$9F,  0,$82, $A,$80,$A0,$8E,  2,$21,  3,  0,  4
                                        ; DATA XREF: ROM:9651↑o
                .BYTE $21,$19,  0,  9,$23,  3,  0,  4,$23,$19,  0,  9,$24,  3,  0,  4 ; 184 bytes
                .BYTE $24,$19,  0,  9,$26,$43,  0,  4,$24,$42,  0,  3,$1E,$42,  0,  3
                .BYTE $8F,  0,$27,$19,  0,  4,$27,$1A,  0, $A,$27,$14,  0,  4,$9D, $C
                .BYTE $A0,  1,$27,$2C,  0, $C,  0,$4A,  0,  3,  0,  9,$27,$2C,  0, $C
                .BYTE   0,$4A,  0,  9,$27,$2C,  0, $C,  0,$4A,  0,  3,  0,  9,$27,$2C
                .BYTE   0, $C,  0,$4A,  0,  9,$27,$2C,  0, $C,  0,$4A,  0,$44,$9D,  0
                .BYTE $82, $A,$A0,  3,$22,$14,  0,  4,$27,$19,  0,  4,$27,$1A,  0, $A
                .BYTE $27,$14,  0,  4,$9D, $C,$A0,  1,$27,$2C,  0, $C,  0,$4A,  0,  3
                .BYTE   0,  9,$27,$2C,  0, $C,  0,$4A,  0,  9,$27,$2C,  0, $C,  0,$4A
                .BYTE   0,  3,  0,  9,$27,$2C,  0, $C,  0,$4A,  0,  9,$27,$2C,  0, $C
                .BYTE   0,$4A,  0,$44,  0,  3,  0,  0
track_006:      .BYTE $9D,  0,$82, $A,$A0,  3,$26,$13,  0,  4,$26,$13,  0,  4,$26,$42
                                        ; DATA XREF: ROM:9653↑o
                .BYTE   0,  3,$26,$14,  0,  4,$21,$13,  0,  4,$21,$13,  0,  4,$21,$42 ; 36 bytes
                .BYTE   0,  2,  0,  0
track_007:      .BYTE   0,  0           ; DATA XREF: ROM:9655↑o
                                        ; 2 bytes
track_008:      .BYTE $80,$A0,$9D,$11,$82, $A,$8E,  2,$21,  4,$2D,  4,$21,  4,$2D,  4
                                        ; DATA XREF: ROM:9657↑o
                .BYTE $23,  4,$2F,  4,$23,  4,$2F,  4,$24,  4,$30,  4,$24,  4,$30,  4 ; 102 bytes
                .BYTE $26,  4,$32,  4,$26,  4,$32,  4,$24,  4,$30,  4,$24,  4,$30,  4
                .BYTE $24,  4,$30,  4,$24,  4,$30,  4,$1E,  4,$2A,  4,$1E,  4,$2A,  4
                .BYTE $1E,  4,$2A,  4,$1E,  4,$2A,  4,$9D,$11,$82, $A,$8F,  0,$8E,  4
                .BYTE $27,  4,$33,  4,$2E,  4,$33,  4,$27,  4,$33,  4,$2E,  4,$33,  4
                .BYTE $A1,  1,$8F,  0,  0,  0
track_009:      .BYTE $8E,  4,$26,  4,$32,  4,$2D,  4,$32,  4,$8F,  0,$8E,  4,$21,  4
                                        ; DATA XREF: ROM:9659↑o
                .BYTE $2D,  4,$28,  4,$2D,  4,$8F,  0,  0,  0 ; 26 bytes
track_010:      .BYTE   0,  0           ; DATA XREF: ROM:965B↑o
                                        ; 2 bytes
track_011:      .BYTE $9D,  0,$82, $A,$80,$A0,$8E,  2,  0,  4,$34, $A,  0,$49,$39, $A
                                        ; DATA XREF: ROM:965D↑o
                .BYTE   0,$49,$3C, $A,  0,$49,$3E,  4,  0,  4,$3C, $A,  0,$49,$37, $A ; 136 bytes
                .BYTE   0,$49,$3E,  4,  0,  4,$3C, $A,  0,$49,$37, $A,  0,$49,$3E,  4
                .BYTE   0,  4,$3C, $A,  0,$49,$36, $A,  0,$49,$36, $A,  0,$49,$37, $A
                .BYTE   0,$49,$34,  2,  0,  3,  0,$43,$2F, $A,  0,$49,$30,  4,  0,$43
                .BYTE $8F,  0,  0,  2,  0,  4,$37,$1A,  0,$49,$37,$1A,  0,$49,$37,$1A
                .BYTE   0,$49,$37,$14,  0,  4,$39,  3,  0,  2,  0,  2,  0,  4,$39,$1A
                .BYTE   0,$49,$39,$1A,  0,$49,$39,$1A,  0,$49,$39,$14,  0,  4,$3A,$43
                .BYTE   0,  4,$3A,$14,  0,  4,  0,  0
track_012:      .BYTE $39,  3,  0,  4,$38,  3,  0,  4,$36,$42,  0,  3,$39,$14,  0,  4
                                        ; DATA XREF: ROM:965F↑o
                .BYTE $38,  3,  0,  4,$36,  3,  0,  4,$34,$42,  0,  2,  0,  0 ; 30 bytes
track_013:      .BYTE   0,  0           ; DATA XREF: ROM:9661↑o
                                        ; 2 bytes
track_014:      .BYTE $9D,  1,$82, $A,$80,$A0,$8E,  2,  0, $A,  0,  4,$28,$1A,  0,$49
                                        ; DATA XREF: ROM:9663↑o
                .BYTE $2D,$1A,  0,$49,$30,$1A,  0,$49,$32,$19,  0,$44,$30,$1A,  0,$49 ; 144 bytes
                .BYTE $2B,$1A,  0,$49,$32,$19,  0,$44,$30,$1A,  0,$49,$2B,$1A,  0,$49
                .BYTE $32,$19,  0,$44,$30,$1A,  0,$49,$2A,$1A,  0,$49,$2A,$1A,  0,$49
                .BYTE $2B,$1A,  0,$49,$28,  2,  0,  3,  0,$43,$23,$1A,  0,$49,$24,$19
                .BYTE   0,$43,  0, $A,$8F,  0,$9D,  0,$82, $A,  0,  2,  0,  4,$33,$1A
                .BYTE   0,$49,$33,$1A,  0,$49,$33,$1A,  0,$49,$33,$14,  0,  4,$35,  3
                .BYTE   0,  2,  0,  2,  0,  4,$35,$1A,  0,$49,$35,$1A,  0,$49,$35,$1A
                .BYTE   0,$49,$35,$14,  0,  4,$36,$43,  0,  4,$36,$14,  0,  4,  0,  0
track_015:      .BYTE $36,  3,  0,  4,$34,  3,  0,  4,$32,$42,  0,  3,$36,$14,  0,  4
                                        ; DATA XREF: ROM:9665↑o
                .BYTE $34,  3,  0,  4,$32,  3,  0,  4,$31,$42,  0,  2,  0,  0 ; 30 bytes
track_016:      .BYTE   0,  0           ; DATA XREF: ROM:9667↑o
                                        ; 2 bytes
track_017:      .BYTE   0,  0           ; DATA XREF: ROM:9669↑o
                                        ; 2 bytes
track_018:      .BYTE   0,  0           ; DATA XREF: ROM:966B↑o
                                        ; 2 bytes
track_019:      .BYTE   0,  0           ; DATA XREF: ROM:966D↑o
                                        ; 2 bytes
track_020:      .BYTE $9D, $E,$9E, $E,$9F, $E,$A4,  8,$A5,$E0,$3F,$84,$3F,$84,$3F,$84
                                        ; DATA XREF: ROM:966F↑o
                .BYTE $3F,$84,$3F,$84,$3F,$84,$3F,$84,$3F,  4,  0,  0 ; 28 bytes
track_021:      .BYTE $9D,  7,$9E,  7,$9F,  7,$80,$80,$A1,$F8,$A4,  8,$A5,$D0,$12,$B9
                                        ; DATA XREF: ROM:9671↑o
                .BYTE $12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$B9 ; 48 bytes
                .BYTE $12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$B9,$12,$39,  0,  0
track_022:      .BYTE $9D,  3,$80,$60,$17,$39,$16, $A,  0,$4A,  0,  9,$8E,  2,$17,  9
                                        ; DATA XREF: ROM:9673↑o
                .BYTE $16, $A,  0,$4A,$81, $A,$8F,  0,  0,  0 ; 26 bytes
track_023:      .BYTE $9D,  4,$A1,$FC,$12,  1,  0,  0 ; DATA XREF: ROM:9675↑o
                                        ; 8 bytes
track_024:      .BYTE $9D,$14,$80,$B0,$A1,$F8,$27,$44,$A1,  4,$28,$44,$A1,$FE,$2C,  4
                                        ; DATA XREF: ROM:9677↑o
                .BYTE   0,  9,$29,  4,  0,  9,$A1,$FA,$26,  3,  0,  0 ; 28 bytes
track_025:      .BYTE $9D,$14,$80,$B0,$A1,$F8,  0,  9,$2F,$44,$A1,  4,$2D,$44,$A1,$FE
                                        ; DATA XREF: ROM:9679↑o
                .BYTE $2B,  4,  0,  9,$28,$44,$A4,  8,$A5,$E0,$25,  2,  0,  0 ; 30 bytes
track_026:      .BYTE $9D,$14,$80,$B0,$A1,$F6,  0,  4,$34,  4,  0,  9,$A1,  6,$32,  4
                                        ; DATA XREF: ROM:967B↑o
                .BYTE   0,  9,$A1,$FD,$2A,  4,  0,  9,$27,  4,$A4,  8,$A5,$E0,$24,  2 ; 34 bytes
                .BYTE   0,  0
track_027:      .BYTE $9D,  7,$80,$C0,$8E,  9,$A0,  1,$1E,  9,  0, $A,$A0,  2,$13,  9
                                        ; DATA XREF: ROM:967D↑o
                .BYTE $83,$FA,$8F,  0,  0,  0 ; 22 bytes
track_028:      .BYTE $9D, $F,  0,  2,$9E,  0,$80,$90,$82, $F,$A4,$24,$A5,$F4,$1F,$81
                                        ; DATA XREF: ROM:967F↑o
                .BYTE $1F,$81,$1F,$C1,$1F,  1,$A1,$30,$A4,$24,$A5,$F4,$24,$81,$24,$81 ; 40 bytes
                .BYTE $24,$81,$24,  1,$99,$20,  0,  0
track_029:      .BYTE $9D, $F,  0,  2,$80,$90,$82, $F,$A4,$24,$A5,$F4,  0,  9,$26,$C4
                                        ; DATA XREF: ROM:9681↑o
                .BYTE $26,$C2,$26,$81,$26,$81,$26,  1,$A1,$30,$A4,$24,$A5,$F4,  0,  9 ; 46 bytes
                .BYTE $2B,$C4,$2B,$C2,$2B,$81,$2B,$81,$2B,  1,$99,$26,  0,  0
track_030:      .BYTE $9D,$29,$9E,$29,$19,  3,  0,  3,$9D, $F,$80,$90,$82, $F,$A4,$24
                                        ; DATA XREF: ROM:9683↑o
                .BYTE $A5,$F4,  0,  4,$2D,$84,$2D,$C2,$2D,$81,$2D,$81,$2D,  1,$A1,$30 ; 52 bytes
                .BYTE $A4,$24,$A5,$F4,  0,  4,$32,$84,$32,$C2,$32,$81,$32,$81,$32,  1
                .BYTE $99,$28,  0,  0
track_031:      .BYTE $9D,$12,  0,  3,$82,  1,$80,$70,$A4,  8,$A5, $D,$37,$5A,  0, $B
                                        ; DATA XREF: ROM:9685↑o
                .BYTE $43,$5A,  0, $B,$3E,$5A,  0, $B,$43,$5A,  0, $B,$32,$5A,  0, $B ; 118 bytes
                .BYTE $43,$5A,  0, $B,$3E,$5A,  0, $B,$43,$5A,  0, $B,$37,$5A,  0, $B
                .BYTE $43,$5A,  0, $B,$3E,$5A,  0, $B,$43,$5A,  0, $B,$32,$5A,  0, $B
                .BYTE $43,$5A,  0, $B,$3E,$5A,  0, $B,$43,$5A,  0, $B,$80,$70,$8E,$10
                .BYTE $37,$5A,  0, $B,$43,$5A,  0, $B,$3E,$5A,  0, $B,$43,$5A,  0, $B
                .BYTE $32,$5A,  0, $B,$43,$5A,  0, $B,$3E,$5A,  0, $B,$43,$5A,  0, $B
                .BYTE $8F,  0,$99,$28,  0,  0
track_032:      .BYTE   0,  0           ; DATA XREF: ROM:9687↑o
                                        ; 2 bytes
track_033:      .BYTE   0,  0           ; DATA XREF: ROM:9689↑o
                                        ; 2 bytes
track_034:      .BYTE $9D,  2,$80,$90,$8E, $A,$4C,  9,$83,$FC,$4B,  9,$83,$FE,$4A,  9
                                        ; DATA XREF: ROM:968B↑o
                .BYTE $81,  7,$48, $A,$8F,  0,  0,  0 ; 24 bytes
track_035:      .BYTE $9D,$16,$9E,$16,$9F,$16,$80,$90,$49, $A,  0,  9,$A1,$F6,$49, $A
                                        ; DATA XREF: ROM:968D↑o
                .BYTE   0,  4,$A1, $A,$42, $A,  0,$4A,$A1,$F9,$49, $A,  0,$49,$A1,  4 ; 100 bytes
                .BYTE $42,$4A,  0,  9,$A1,  3,$49, $A,  0,$4A,$A1,$F8,$42, $A,  0, $A
                .BYTE $A1,  8,$49, $A,  0,$49,$A1,$FB,$49, $A,  0,  9,$A1,$FB,$49, $A
                .BYTE   0,$49,$A1,$10,$4E, $A,  0,  9,$A1,$FA,$49, $A,  0,  4,$A1,  6
                .BYTE $49, $A,  0,$44,$A1,$F6,$49, $A,  0, $A,$A1, $A,$49, $A,  0,$44
                .BYTE $99,$62,  0,  0
track_036:      .BYTE $9D,$16,$80,$60,$49, $A,  0,  9,$A1,$F6,$50, $A,  0,  4,$A1, $A
                                        ; DATA XREF: ROM:968F↑o
                .BYTE $42, $A,  0,$4A,$A1,$F9,$50, $A,  0,$49,$A1,  4,$42,$4A,  0,  9 ; 96 bytes
                .BYTE $A1,  3,$50, $A,  0,$4A,$A1,$F8,$42, $A,  0, $A,$A1,  8,$50, $A
                .BYTE   0,$49,$A1,$FB,$50, $A,  0,  9,$A1,$FB,$50, $A,  0,$49,$A1,$10
                .BYTE $4E, $A,  0,  9,$A1,$FA,$50, $A,  0,  4,$A1,  6,$50, $A,  0,$44
                .BYTE $A1,$F6,$50, $A,  0, $A,$A1, $A,$50, $A,  0,$44,$99,$5E,  0,  0
track_037:      .BYTE   0,  0           ; DATA XREF: ROM:9691↑o
                                        ; 2 bytes
track_038:      .BYTE $9D,$19,$80,$FF,$45,  4,  0,  9,$3F,  4,  0,  9,$39,  4,  0,  9
                                        ; DATA XREF: ROM:9693↑o
                .BYTE $3D,  4,  0,  9,$37,  4,  0,  9,$31,  3,  0,  0 ; 28 bytes
track_039:      .BYTE $9D,$19,$80,$FF,  0,  9,$43,  4,  0,  9,$3D,  4,  0,  9,$37,  4
                                        ; DATA XREF: ROM:9695↑o
                .BYTE   0,  9,$3B,  4,  0,  9,$35,  4,  0, $A,  0,  0 ; 28 bytes
track_040:      .BYTE $9D,$19,$80,$FF,  0,  4,$41,  4,  0,  9,$3B,  4,  0,  9,$3F,  4
                                        ; DATA XREF: ROM:9697↑o
                .BYTE   0,  9,$39,  4,  0,  9,$33,$49,  0,  0 ; 26 bytes
track_041:      .BYTE $9D,$14,$80,$C0,$36,  3,  0,  0 ; DATA XREF: ROM:9699↑o
                                        ; 8 bytes
track_042:      .BYTE $9D,$19,$80,$FF,$51,  4,  0,  9,$4B,  4,  0,  9,$45,  4,  0,  9
                                        ; DATA XREF: ROM:969B↑o
                .BYTE $3F,  4,  0,  9,$39,  4,  0,  9,$3D,  4,  0,  9,$37,  4,  0,  9 ; 36 bytes
                .BYTE $31,  3,  0,  0
track_043:      .BYTE $9D,$19,$80,$FF,  0,  9,$4F,  4,  0,  9,$49,  4,  0,  9,$43,  4
                                        ; DATA XREF: ROM:969D↑o
                .BYTE   0,  9,$3D,  4,  0,  9,$37,  4,  0,  9,$3B,  4,  0,  9,$35,  4 ; 36 bytes
                .BYTE   0, $A,  0,  0
track_044:      .BYTE $9D,$19,$80,$FF,  0,  4,$4D,  4,  0,  9,$47,  4,  0,  9,$41,  4
                                        ; DATA XREF: ROM:969F↑o
                .BYTE   0,  9,$3B,  4,  0,  9,$3F,  4,  0,  9,$39,  4,  0,  9,$33,$49 ; 34 bytes
                .BYTE   0,  0
track_045:      .BYTE $9D,$13,$9E,  0,$9F,  0,$A1,$E8,$A4,  8,$A5,$E8,$53,$84,$53,$84
                                        ; DATA XREF: ROM:96A1↑o
                .BYTE $53,$84,$53,$84,$53,$84,$53,$84,$53,$84,$53,$84,$53,$84,$53,$84 ; 46 bytes
                .BYTE $53,$84,$53,$84,$53,$84,$53,$84,$53,$84,$53,  4,  0,  0
track_046:      .BYTE $9D,$15,$A1,$F8,$A4,$10,$A5,$F4,$36,$84,$36,$84,$36,$84,$36,$84
                                        ; DATA XREF: ROM:96A3↑o
                .BYTE $36,$84,$36,$84,$36,$84,$36,$84,$36,$84,$36,$84,$36,$84,$36,$84 ; 42 bytes
                .BYTE $36,$84,$36,$84,$36,$84,$36,  4,  0,  0
track_047:      .BYTE   0,  0           ; DATA XREF: ROM:96A5↑o
                                        ; 2 bytes
track_048:      .BYTE $9D,  5,$80,$BA,$A4,  8,$A5,$E2,$1F,$84,$1F,$84,$1F,$84,$1F,$84
                                        ; DATA XREF: ROM:96A7↑o
                .BYTE $1F,$84,$1F,$84,$1F,$84,$1F,  4,  0,  0 ; 26 bytes
track_049:      .BYTE $9D,  5,$80,$BA,$A4,  8,$A5,$E2,$28,$84,$28,$84,$28,$84,$28,$84
                                        ; DATA XREF: ROM:96A9↑o
                .BYTE $28,$84,$28,$84,$28,$84,$28,  4,  0,  0 ; 26 bytes
track_050:      .BYTE $9D,  5,$80,$BA,$A4,  8,$A5,$E2,$24,$84,$24,$84,$24,$84,$24,$84
                                        ; DATA XREF: ROM:96AB↑o
                .BYTE $24,$84,$24,$84,$24,$84,$24,  4,  0,  0 ; 26 bytes
track_051:      .BYTE $9D,  8,$9E,  8,$9F,  8,$A0,  1,$80,$20,$12,  1,  0,  0
                                        ; DATA XREF: ROM:96AD↑o
                                        ; 14 bytes
track_052:      .BYTE $9D,  8,$80,$20,$A0,  2,$A7,$F8,$12,  1,  0,  0
                                        ; DATA XREF: ROM:96AF↑o
                                        ; 12 bytes
track_053:      .BYTE $9D,$17,$80,$A0,$A1,$FC,$32,  9,$37,  9,$3C,  9,$3E, $A,  0, $A
                                        ; DATA XREF: ROM:96B1↑o
                .BYTE $3E, $A,  0, $A,$3E, $A,  0, $A,$3E, $A,  0, $A,$3E,$44,  0,  0 ; 32 bytes
track_054:      .BYTE $9D, $E,$9E, $E,$A0,  1,$80,$80,$48,$84,$A4,  8,$A5,$F0,$8E,$20
                                        ; DATA XREF: ROM:96B3↑o
                .BYTE $48,$8A,$A7,$F0,$8F,  0,  0,  0 ; 24 bytes
track_055:      .BYTE $9D, $E,$A0,  2,$80,$80,$A7,$F8,  0,  4,$48,$84,$A4,  8,$A5,$F0
                                        ; DATA XREF: ROM:96B5↑o
                .BYTE $8E,$20,$48,$8A,$A7,$F0,$8F,  0,  0,  0 ; 26 bytes
track_056:      .BYTE   0,  0           ; DATA XREF: ROM:96B7↑o
                                        ; 2 bytes
track_057:      .BYTE $9D,$19,$80,$FF,$31,  4,  0,  9,$37,  4,  0,  9,$3D,  4,  0,  9
                                        ; DATA XREF: ROM:96B9↑o
                .BYTE $39,  4,  0,  9,$3F,  4,  0,  9,$45,  3,  0,  0 ; 28 bytes
track_058:      .BYTE $9D,$19,$80,$FF,  0,  9,$33,  4,  0,  9,$39,  4,  0,  9,$3F,  4
                                        ; DATA XREF: ROM:96BB↑o
                .BYTE   0,  9,$3B,  4,  0,  9,$41,  4,  0, $A,  0,  0 ; 28 bytes
track_059:      .BYTE $9D,$19,$80,$FF,  0,  4,$35,  4,  0,  9,$3B,  4,  0,  9,$37,  4
                                        ; DATA XREF: ROM:96BD↑o
                .BYTE   0,  9,$3D,  4,  0,  9,$43,$49,  0,  0 ; 26 bytes
track_060:      .BYTE $9D,$14,$80,$B0,$A1,$F5,$34,$44,$A1,  4,$32,$44,$A1,$FE,$24,  4
                                        ; DATA XREF: ROM:96BF↑o
                .BYTE   0,  9,$27,  4,  0,  9,$A1,$FA,$2A,  3,  0,  0 ; 28 bytes
track_061:      .BYTE $9D,$14,$80,$B0,$A1,$F5,  0,  9,$2F,$44,$A1,  4,$2D,$44,$A1,$FE
                                        ; DATA XREF: ROM:96C1↑o
                .BYTE $25,  4,  0,  9,$28,$44,$A4,  8,$A5,$E0,$2C,$84,$2C,$84,$2C,$84 ; 44 bytes
                .BYTE $2C,$84,$2C,$84,$2C,$84,$2C,$84,$2C,$84,  0,  0
track_062:      .BYTE $9D,$14,$80,$B0,$A1,$F3,  0,  4,$27,  4,  0,  9,$A1,  6,$28,  4
                                        ; DATA XREF: ROM:96C3↑o
                .BYTE   0,  9,$A1,$FD,$26,  4,  0,  9,$29,  4,$A4,  8,$A5,$E0,$2B,$84 ; 48 bytes
                .BYTE $2B,$84,$2B,$84,$2B,$84,$2B,$84,$2B,$84,$2B,$84,$2B,$84,  0,  0
track_063:      .BYTE   0,  0           ; DATA XREF: ROM:96C5↑o
                                        ; 2 bytes
track_064:      .BYTE   0,  0           ; DATA XREF: ROM:96C7↑o
                                        ; 2 bytes
track_065:      .BYTE $9D,$12,$9E,$12,$9F,$12,$A0,  2,$31,  4,$A0,  1,$31,  4,  0,  0
                                        ; DATA XREF: ROM:96C9↑o
                                        ; 16 bytes
track_066:      .BYTE $9D,$12,$A0,  2,  0,  3,$33,  4,$A0,  1,$33,  4,  0,  0
                                        ; DATA XREF: ROM:96CB↑o
                                        ; 14 bytes
track_067:      .BYTE $9D,$12,$A0,  2,  0,  3,  0,  3,$35,  4,$A0,  1,$35,  4,  0,  0
                                        ; DATA XREF: ROM:96CD↑o
                                        ; 16 bytes
track_068:      .BYTE $9D,$12,$A0,  2,  0,  3,  0,  3,  0,  3,$36,  4,$A0,  1,$36,  4
                                        ; DATA XREF: ROM:96CF↑o
                .BYTE   0,  0           ; 18 bytes
track_069:      .BYTE $9D,$12,  0,  1,$A0,  2,$38,  4,$A0,  1,$38,  4,  0,  0
                                        ; DATA XREF: ROM:96D1↑o
                                        ; 14 bytes
track_070:      .BYTE $9D,$12,  0,  1,$A0,  2,  0,  3,$3A,  4,$A0,  1,$3A,  4,  0,  0
                                        ; DATA XREF: ROM:96D3↑o
                                        ; 16 bytes
track_071:      .BYTE $9D,$12,  0,  1,$A0,  2,  0,  3,  0,  3,$3C,  4,$A0,  1,$3C,  4
                                        ; DATA XREF: ROM:96D5↑o
                .BYTE   0,  3,  0,  0   ; 20 bytes
track_072:      .BYTE $9D,$12,  0,  1,$A0,  2,  0,  3,  0,  3,  0,  3,$3D,  4,$A0,  1
                                        ; DATA XREF: ROM:96D7↑o
                .BYTE $3D,  4,  0,  3,$9D,$36,$8E,$10,$3D,$81,$8F,  0,  0,  0 ; 30 bytes
track_073:      .BYTE $8E,  2,$9D,$1A,$A1,$FC,$9E,$25,$9F,$25,$80,$94,  0,  2,$53, $A
                                        ; DATA XREF: ROM:96D9↑o
                .BYTE $55, $A,$56, $A,$58, $A,$59, $A,$5B, $A,$5C, $A,$5E, $A,  0,  3 ; 488 bytes
                .BYTE   0,  3,$55, $A,$56, $A,$58, $A,$59, $A,$5B, $A,$5C, $A,$5E, $A
                .BYTE $5F, $A,  0,  2,  0,  3,$53, $A,$55, $A,$56, $A,$58, $A,$59, $A
                .BYTE $5B, $A,$5C, $A,$5E, $A,$5F, $A,$5E, $A,$5C, $A,$5B, $A,$59, $A
                .BYTE $58, $A,$56, $A,$55, $A,$53, $A,$52, $A,$50, $A,$4F, $A,  0,  4
                .BYTE   0,  1,$9E,$13,  0,  1,  0,  1,$81,  2,  0,  1,$81,  3,  0,  1
                .BYTE $81,  4,  0,  1,$81,  7,  0,  1,$80,$A0,$9D, $B,$9E,  0,$82,  9
                .BYTE $A1,$FC,$3A,  4,  0,  3,$3A,  4,  0,$43,$3A,  4,$3A,  4,  0,  2
                .BYTE $3A,  4,  0,  4,$3A,  4,  0,$43,$3A,  4,  0,  2,  0,  4,$3A,  4
                .BYTE   0,  3,  0,  3,$3A,  4,  0,  4,$9E, $D,  0,  1,  0,  2,$9E,  0
                .BYTE $3A,  4,  0,$43,  0,  4,$3A,  4,  0,$43,$3A,  4,  0,  4,$3A,  4
                .BYTE $9E, $D,  0,  1,  0,  1,$9E,$25,  0,  1,  0,  3,  0,  1,  0,  3
                .BYTE $9D,$1F,$A1,$FC,$A0,  1,  0,  4,$8E,  8,$4B,$8C,$A7, $A,$8F,  0
                .BYTE $4C,  9,$51,  4,$54,  4,$8E,  8,$55,$8C,$A7, $A,$8F,  0,$56,$44
                .BYTE   0,  2,$A0,  2,  0,  4,$8E,  8,$4B,$8C,$A7, $A,$8F,  0,$4C,  9
                .BYTE $51,  4,$54,  4,$8E,  8,$55,$8C,$A7, $A,$8F,  0,$56,$44,  0,  2
                .BYTE $A0,  1,  0,  4,$4C,  4,$51,  4,$54,  4,$56,  4,$A0,  2,$4C,  4
                .BYTE $51,  4,$54,  4,$56,  3,$81,  1,  0,  1,  0,  3,$84,  0,$A6,  0
                .BYTE $9D, $B,$A1,$FE,$A0,  1,$9E, $D,$81,  1,$3B,$13,$3A,$14,$3B,$14
                .BYTE $3A,$14,$38,$14,$37,$14,$35,$14,$34,$14,$32,$14,$34,$14,$35,$14
                .BYTE $37,$14,$38,$14,$37,$14,$35,$14,$34,$14,$32,$14,$34,$14,$35,$14
                .BYTE $37,$54,$9D,$1A,$A1,$FC,$50, $A,$53, $A,$58,$13,  0,  3,$9D, $B
                .BYTE $A1,$FE,$A0,  1,$3B,$13,$3A,$14,$3B,$14,$3A,$14,$38,$14,$37,$14
                .BYTE $35,$14,$34,$14,$32,$14,$34,$14,$35,$14,$37,$14,$38,$14,$37,$14
                .BYTE $35,$14,$34,$14,$32,$14,$34,$14,$35,$14,$37,$54,$9D,$1A,$A1,$FC
                .BYTE $50, $A,$53, $A,$58,$13,  0,  3,$9D, $B,$A1,$FE,$A0,  1,$37,$14
                .BYTE $38,$14,$37,$14,$35,$14,$34,$14,$32,$14,$34,$14,$35,$14,$37,$13
                .BYTE $37,$14,$38,$14,$37,$14,$35,$14,$34,$14,$32,$14,$34,$14,$35,$14
                .BYTE $37,$13,$34,$14,$35,$14,$37,$13,$34,$14,$35,$14,$37,$14,$34,$14
                .BYTE $35,$14,$37,$14,$8F,  0,  0,  0
track_074:      .BYTE $8E,  2,$9D,$1B,$80,$94,$82,  7,$A1,$FC,$19,$81,$19,  1,  0,  1
                                        ; DATA XREF: ROM:96DB↑o
                .BYTE   0,  1,  0,  1,  0,  1,$81,  2,  0,  1,$81,  3,  0,  1,$81,  4 ; 438 bytes
                .BYTE   0,  1,$81,  7,  0,  1,$80,$A0,$9D, $A,$A1,$FC,$22,  4,  0,  3
                .BYTE $22,  4,  0,$43,$22,  4,$22,  4,  0,$43,  0,  4,$22,  4,  0,  4
                .BYTE $22,  4,  0,$43,$22,  4,  0,  2,  0,  4,$22,  4,  0,  3,  0,  3
                .BYTE $22,  4,  0,  4,$9D, $D,$A0,  2,$82,  9,$A1,$FC,$2F,$13,$2E,$14
                .BYTE $2F,$14,$2E,$14,$2C,$14,$2B,$14,$2C,$14,$A0,  3,$82,  7,$A1,$FC
                .BYTE $2E,$14,$2E,$14,$2E,$13,$9D, $A,$A1,$FC,$22,  4,  0,$43,  0,  4
                .BYTE $22,  4,  0,$43,$22,  4,  0,  4,$22,  4,$9D, $D,$A0,  1,$82,  9
                .BYTE $A1,$FC,$A4,$10,$A5,  8,  0,  4,$2F,$13,$2E,$14,$2F,$14,$2E,$14
                .BYTE $2C,$14,$2B,$14,$29,$14,$28,$14,$A0,  3,$A1,$FD,$26,$14,$28,$14
                .BYTE $A0,  2,$A1,  3,$29,$14,$2B,$14,  0,  3,$9D,$1D,$82, $A,$A1,$FC
                .BYTE   0,  4,$3B,  4,$3B,  3,$3B,  4,$3B,  3,$3B,  3,$3B,$84,$3B,  4
                .BYTE $3B,  4,$3B,  3,$3B,  4,$3B,  3,$3B,  3,$3B,$84,$3B,  4,$3B,  3
                .BYTE $3B,  3,$3B,  3,$3B,  3,$3B,$84,$3B,  4,$3B,  4,$3B,  3,$3B,  4
                .BYTE $3B,  3,$3B,  3,$3B,$84,$3B,  4,$3B,  4,$3B,  3,$3B,  4,$3B,  3
                .BYTE $3B,  3,$3B,$84,$81,  1,$3B,  4,$3B,  4,$3B,  3,$3B,  4,$3B,  3
                .BYTE $3B,  3,$3B,  4,$9D, $D,$82, $A,$A1,$FC,$A0,  2,$81,  1,$23,$13
                .BYTE $22,$14,$23,$14,$22,$14,$20,$14,$1F,$14,$1D,$14,$1C,$14,$1A,$14
                .BYTE $1C,$14,$1D,$14,$1F,$14,$20,$14,$1F,$14,$1D,$14,$1C,$14,$1A,$14
                .BYTE $1C,$14,$1D,$14,$1F,$13,  0,  3,$22,  3,$23,$13,$22,$14,$23,$14
                .BYTE $22,$14,$20,$14,$1F,$14,$1D,$14,$1C,$14,$1A,$14,$1C,$14,$1D,$14
                .BYTE $1F,$14,$20,$14,$1F,$14,$1D,$14,$1C,$14,$1A,$14,$1C,$14,$1D,$14
                .BYTE $1F,$13,  0,  3,$82, $D,$A1,$FC,$1F,$14,$20,$14,$1F,$14,$1D,$14
                .BYTE $1C,$14,$1A,$14,$1C,$14,$1D,$14,$1F,$13,$1F,$14,$20,$14,$1F,$14
                .BYTE $1D,$14,$1C,$14,$1A,$14,$1C,$14,$1D,$14,$1F,$13,$1C,$14,$1D,$14
                .BYTE $1F,$13,$1C,$14,$1D,$14,$1F,$14,$1C,$14,$1D,$14,$1F,$14,$1C,$14
                .BYTE $1D,$14,$8F,  0,  0,  0
track_075:      .BYTE $8E,  2,$80,$94,$9D,$1C,$82,  1,$A1,$FC,$A4,  8,$A5,$26,  0,  3
                                        ; DATA XREF: ROM:96DD↑o
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A ; 604 bytes
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $A4,  8,$A5,$DA,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A,$37, $A,$3A, $A
                .BYTE $37, $A,$3A, $A,  0,$42,$82, $A,$A1,$FC,  0,  2,  0,  4,$34,$14
                .BYTE $36,$14,$33,$14,  0,  2,  0,  4,$34,$14,$36,$14,$33,$14,$34,$14
                .BYTE $36,$14,  0,$42,$A4,$20,$A5,  4,$81,  2,  0,  4,$34,$14,$36,$14
                .BYTE $33,$14,$34,$14,$36,$14,$33,$14,$34,$14,$81,  3,$36,$14,$33,$14
                .BYTE $34,$14,$36,$14,$33,$14,$34,$14,$36,$14,$33,$14,$81,  4,$34,$14
                .BYTE $36,$14,$33,$14,$34,$14,$36,$14,$33,$14,$34,$14,$36,$14,$81,  7
                .BYTE $33,$14,$34,$14,$31,$14,$33,$14,$30,$14,$32,$14,$2F,$14,$31,$14
                .BYTE $9D, $F,$A1,$FC,$80,$A0,$37,  4,  0,  3,$37,  4,  0,$43,$37,  4
                .BYTE $37,  4,  0,$43,  0,  4,$37,  4,  0,  4,$37,  4,  0,$43,$37,  4
                .BYTE   0,  2,  0,  4,$37,  4,  0,  2,$37,  4,  0,  4,  0,  1,  0,  2
                .BYTE $37,  4,  0,$43,  0,  4,  0,  4,  0,$43,$37,  4,  0,  4,$37,  4
                .BYTE $82,  5,$A1,$FC,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                .BYTE $3A,  4,$3A,  4,$A4,  8,$A5,$14,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                .BYTE $3A,  4,$3A,  4,$3A,  4,$3A,  4,$9D,$1D,$82, $A,$A1,$FC,  0,  4
                .BYTE $38,  4,$38,  3,$38,  4,$38,  3,$38,  3,$38,$84,$38,  4,$38,  4
                .BYTE $38,  3,$38,  4,$38,  3,$38,  3,$38,$84,$38,  4,$38,  3,$38,  3
                .BYTE $38,  3,$38,  3,$38,$84,$38,  4,$38,  4,$38,  3,$38,  4,$38,  3
                .BYTE $38,  3,$38,$84,$38,  4,$38,  4,$38,  3,$38,  4,$38,  3,$38,  3
                .BYTE $38,$84,$81,  1,$38,  4,$38,  4,$38,  3,$38,  4,$38,  3,$38,  3
                .BYTE $38,  4,$9D,$23,$A1,$FC,$81,  1,$35,$13,$34,$14,$35,$14,$34,$14
                .BYTE $32,$14,$31,$14,$2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$14
                .BYTE $32,$14,$31,$14,$2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$13
                .BYTE   0,  3,  0,  3,$35,$13,$34,$14,$35,$14,$34,$14,$32,$14,$31,$14
                .BYTE $2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$14,$32,$14,$31,$14
                .BYTE $2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$13,  0,  3,$31,$14
                .BYTE $32,$14,$31,$14,$2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$13
                .BYTE $31,$14,$32,$14,$31,$14,$2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14
                .BYTE $31,$13,$2E,$14,$2F,$14,$31,$13,$2E,$14,$2F,$14,$31,$14,$2E,$14
                .BYTE $2F,$14,$31,$14,$2E,$14,$2F,$14,$8F,  0,  0,  0
track_076:      .BYTE $8E,  2,$80,$94,$9D,$13,$8E,  6,  0,  1,$8F,  0,$81,  2,$82,  9
                                        ; DATA XREF: ROM:96DF↑o
                .BYTE $A1,$FC,$A4,$20,$A5,  6,  0,  4,$34,$14,$36,$14,$33,$14,$34,$14 ; 314 bytes
                .BYTE $36,$14,$33,$14,$34,$14,$81,  3,$36,$14,$33,$14,$34,$14,$36,$14
                .BYTE $33,$14,$34,$14,$36,$14,$33,$14,$81,  4,$34,$14,$36,$14,$33,$14
                .BYTE $34,$14,$36,$14,$33,$14,$34,$14,$36,$14,$81,  7,$33,$14,$34,$14
                .BYTE $31,$14,$33,$14,$30,$14,$32,$14,$2F,$14,$31,$14,$80,$A0,$9D,$1E
                .BYTE $A1,$FC,$31,  4,  0,  3,$31,  4,  0,$43,$31,  4,$31,  4,  0,$43
                .BYTE   0,  4,$31,  4,  0,  4,$31,  4,  0,$43,$31,  4,  0,  2,  0,  4
                .BYTE $31,  4,  0,  2,$31,  4,  0,  4,  0,  1,  0,  2,$31,  4,  0,$43
                .BYTE   0,  4,$31,  4,  0,$43,$31,  4,  0,  4,$31,  4,  0,  1,$9D, $F
                .BYTE $82,  5,$A1,$FC,$A4,  8,$A5,$14,  0,$43,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$9D,$1D,$82, $A,$A1,$FC,$8E,  2,$35,$43,$2F,$43
                .BYTE $35,  3,$2F,  3,$8F,  0,$35,  3,$2F,  3,$2E,  3,$2C,  3,$2B,  3
                .BYTE $8E,  2,$29,$43,$23,$43,$29,  3,$23,  3,$8F,  0,$81,  1,$29,$43
                .BYTE $23,$43,$29,  3,$23,  3,$9D, $F,$A1,$FC,$81,  1,$3A,  4,$3A,  4
                .BYTE $3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                .BYTE $3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                .BYTE $3A,  4,$3A,  4,$3A,  4,  0,$43,$9D,$24,$A1,$FC,$22,$13,$9D, $F
                .BYTE $A1,$FC,$8E,  7,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                .BYTE $3A,  4,$3A,  4,$8F,  0,$8F,  0,  0,  0
track_077:      .BYTE $8E,  2,$9D,$25,$A1,$FC,$80,$94,  0,  1,$A4,$20,$A5,$FB,$25,$81
                                        ; DATA XREF: ROM:96E1↑o
                .BYTE $25,$81,$25,$81,$25,$81,  0,  1,$81,  2,  0,  1,$9D, $C,$A1,$FC ; 488 bytes
                .BYTE $81,  3,  0,  1,$81,  4,  0,$43,$34,  4,$36,  4,$33,  4,$34,  4
                .BYTE $36,  4,$81,  7,$33,  4,$34,  4,$31,  4,$33,  4,$30,  4,$32,  4
                .BYTE $2F,  4,$31,  4,$80,$A0,$9D,  0,$A1,$FC,$35,  4,$82,  5,$A1,$FC
                .BYTE $35,  4,$35,  4,$82, $F,$A1,$FC,$35,  4,$82,  5,$A1,$FC,$35,  4
                .BYTE $35,  4,$35,  4,$82, $F,$A1,$FC,$35,  4,$35,  4,$82,  5,$A1,$FC
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$82, $F,$A1,$FC,$35,  4,$82,  5
                .BYTE $A1,$FC,$35,  4,$82, $F,$A1,$FC,$35,  4,$82,  5,$A1,$FC,$35,  4
                .BYTE $35,  4,$35,  4,$82, $F,$A1,$FC,$35,  4,$82,  5,$A1,$FC,$35,  4
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$82, $F,$A1,$FC,$35,  4,$82,  5
                .BYTE $A1,$FC,$35,  4,$35,  4,$35,  4,$35,  4,$82, $F,$A1,$FC,$35,  4
                .BYTE $82,  5,$A1,$FC,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$82, $F
                .BYTE $A1,$FC,$35,  4,$82,  5,$A1,$FC,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $82, $F,$A1,$FC,$35,  4,$82,  5,$A1,$FC,$35,  4,$35,  4,$35,  4
                .BYTE $82, $F,$A1,$FC,$35,  4,$82,  5,$A1,$FC,$35,  4,$82, $F,$A1,$FC
                .BYTE $35,  4,$82,  5,$A1,$FC,$A4,$10,$A5, $A,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$9D,$1A,$A1,$FC,  0,  1
                .BYTE   0,  3,  0,  1,  0,  3,  0,  2,  0,  4,$49, $A,$4A, $A,$4C, $A
                .BYTE $4D, $A,$4F, $A,$50, $A,$52, $A,$53, $A,$55, $A,$56, $A,$58, $A
                .BYTE $59, $A,$5B, $A,$59, $A,$58, $A,$56, $A,$55, $A,$53, $A,$52, $A
                .BYTE $50, $A,$4F, $A,$4D, $A,$4C, $A,$4A, $A,$49, $A,$47, $A,$46, $A
                .BYTE   0, $A,  0,  1,  0,  1,  0,  3,$81,  1,  0,  1,  0,  3,$9D,  0
                .BYTE $82,  9,$A1,$FC,$81,  1,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE   0,  4,$9D, $C,$A1,$FC,$28,  3,$2E,  3,$9D,  0,$82,  9,$A1,$FC
                .BYTE $8E,  7,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,$8F,  0,$8F,  0,  0,  0
track_078:      .BYTE $8E,  2,$80,$94,$9D,  0,$A1,$FC,$8E,  4,  0,  1,$8F,  0,  0,  1
                                        ; DATA XREF: ROM:96E3↑o
                .BYTE   0,  1,$81,  2,  0,  1,$81,  3,  0,  1,$81,  4,  0,  1,$81,  7 ; 550 bytes
                .BYTE   0,  1,$80,$A0,$34,  4,$82,  5,$A1,$FC,$34,  4,$34,  4,$82, $F
                .BYTE $A1,$FC,$34,  4,$82,  5,$A1,$FC,$34,  4,$34,  4,$34,  4,$82, $F
                .BYTE $A1,$FC,$34,  4,$34,  4,$82,  5,$A1,$FC,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$82, $F,$A1,$FC,$34,  4,$82,  5,$A1,$FC,$34,  4,$82, $F
                .BYTE $A1,$FC,$34,  4,$82,  5,$A1,$FC,$34,  4,$34,  4,$34,  4,$82, $F
                .BYTE $A1,$FC,$34,  4,$82,  5,$A1,$FC,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$82, $F,$A1,$FC,$34,  4,$82,  5,$A1,$FC,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$82, $F,$A1,$FC,$34,  4,$82,  5,$A1,$FC,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$82, $F,$A1,$FC,$34,  4,$82,  5
                .BYTE $A1,$FC,$34,  4,$34,  4,$34,  4,$34,  4,$82, $F,$A1,$FC,$34,  4
                .BYTE $82,  5,$A1,$FC,$34,  4,$34,  4,$34,  4,$82, $F,$A1,$FC,$34,  4
                .BYTE $82,  5,$A1,$FC,$34,  4,$82, $F,$A1,$FC,$34,  4,$82,  5,$A1,$FC
                .BYTE $A4,$10,$A5, $A,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,  0,  1,$9D, $C,$82,  3,$A1,$FC,$A4,  8,$A5,$30
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $A4,  8,$A5,$D0,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,  0,$42,  0,  1,  0,  3,  0,  1,$82,  3,$A1,$FC
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$A4,  8,$A5,$30,$81,  1,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$9D,  0,$82,  9,$A1,$FC,$81,  1,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,  0,  9,$82, $F,$A1,$FC,$50, $A
                .BYTE $53, $A,$58,$13,  0,  3,$82,  9,$A1,$FC,$8E,  2,$34,  4,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$8F,  0,$34,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,$54,$44, $A,$47, $A,$4C,$13,$8E,  4
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $8F,  0,$8F,  0,  0,  0
track_079:      .BYTE $8E,  2,$80,$94,$8E,  4,  0,  1,$8F,  0,$9D,  1,$82, $A,$A1,$FC
                                        ; DATA XREF: ROM:96E5↑o
                .BYTE   0,  1,  0,  1,$81,  2,  0,  1,$81,  3,  0,  1,$81,  4,  0,$43 ; 414 bytes
                .BYTE $34,  4,$36,  4,$33,  4,$34,  4,$36,  4,$81,  7,$33,  4,$34,  4
                .BYTE $31,  4,$33,  4,$30,  4,$32,  4,$2F,  4,$31,  4,$80,$A0,$82, $A
                .BYTE $A1,$F9,$2E,  4,  0,  3,$2E,  4,  0,$43,$2E,  4,$2E,  4,  0,  2
                .BYTE $2E,  4,  0,  4,$2E,  4,  0,$43,$2E,  4,  0,  2,  0,  4,$2E,  4
                .BYTE   0,  3,  0,  3,$2E,  4,  0,  4,  0,  1,  0,$43,$82,  5,$A1,$FC
                .BYTE $2E,  4,$82, $A,$A1,$FC,$2E,  4,$82,  5,$A1,$FC,$2E,  4,$2E,  4
                .BYTE $2E,  4,$2E,  4,$82, $A,$A1,$FC,$2E,  4,$82,  5,$A1,$FC,$2E,  4
                .BYTE $2E,  4,$2E,  4,$82, $A,$A1,$FC,$2E,  4,$82,  5,$A1,$FC,$2E,  4
                .BYTE $82, $A,$A1,$FC,$2E,  4,$82,  5,$A1,$FC,$A4,$10,$A5, $A,$2E,  4
                .BYTE $2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4
                .BYTE $2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4,$2E,  4,  0,  1
                .BYTE $9D,$27,  0,  1,$82,  5,$A1,$FC,$49,  9,$A1,  3,$49,  9,$A1,  3
                .BYTE $49,  9,$A1,  3,$49,  9,$A1,  2,$49,  9,$A1,  2,$49,  9,$A1,  2
                .BYTE $49,  9,$A1,  1,$49,  9,$A1,$FF,$49,  9,$A1,$FE,$49,  9,$A1,$FE
                .BYTE $49,  9,$A1,$FE,$49,  9,$A1,$FD,$49,  9,$A1,$FD,$49,  9,$A1,$FD
                .BYTE $49,  9,$A1,$FD,$49,  9,  0,  3,  0,  1,  0,  1,  0,  3,  0,$42
                .BYTE $9D,$21,$82,  7,$A1,$FC,$81,  1,$30,  9,$30,  9,$30,  9,$30,  9
                .BYTE $A4,  8,$A5,$1E,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9
                .BYTE $30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9
                .BYTE $30,  9,$30,  9,$9D, $F,$A1,$FC,$81,  1,$8E,  2,$37,  4,$37,  4
                .BYTE $37,  4,$37,  4,$37,  4,$37,  4,$37,  4,$37,  4,$8F,  0,$37,  4
                .BYTE $37,  4,$37,  4,$37,  4,$37,  4,  0,  4,$9D,  1,$A1,$FC,$28,$13
                .BYTE $22,$13,$9D, $F,$A1,$FC,$8E,  7,$37,  4,$37,  4,$37,  4,$37,  4
                .BYTE $37,  4,$37,  4,$37,  4,$37,  4,$8F,  0,$8F,  0,  0,  0
track_080:      .BYTE $8E,  2,$80,$94,$9D,$26,$82, $D,$A1,$FC,  0,  1,  0,  3,$28,  2
                                        ; DATA XREF: ROM:96E7↑o
                .BYTE $24,$83,$24,  2,  0,  2,$9D,$11,$82,  7,$A1,$FC,$A4,$10,$A5,$10 ; 302 bytes
                .BYTE $24,$13,$24,$13,$24,$13,$24,$13,$24,$13,$24,$13,$24,$13,$24,$13
                .BYTE $82, $D,$24,$13,$24,$13,$24,$13,$24,$13,$81,  2,$24,$13,$24,$13
                .BYTE $24,$13,$24,$13,$81,  3,$24,$13,$24,$13,$24,$13,$24,$13,$81,  4
                .BYTE $24,$13,$24,$13,$24,$13,$24,$13,$81,  7,$24,$13,$24,$13,$24,$13
                .BYTE $24,$13,$80,$A0,$22,  3,  0,  4,$22,  3,  0,  3,$22,  4,$22,  3
                .BYTE   0,$43,$22,  3,$22,$84,$22,  4,  0,  3,$22,  3,  0,$43,  0,  4
                .BYTE $22,  3,  0,  4,  0,  3,$22,  3,  0,  1,  0,  2,$22,  3,  0,  3
                .BYTE   0,  4,$22,  3,  0,  3,$22,  3,$22,$84,$22,  4,  0,$42,  0,  4
                .BYTE   0,  1,$9D,$22,$82,  9,$A1,$FC,$A0,  2,$8E,  6,$A7, $A,$53,  4
                .BYTE $8F,  0,$8E,  4,$A7,$F6,$53,  4,$8F,  0,$A0,  3,$8E, $A,$A7,$F4
                .BYTE $53,  4,$8F,  0,$8E,  5,$A7, $C,$53,  4,$8F,  0,$A0,  1,$8E,  5
                .BYTE $A7, $B,$53,  4,$8F,  0,$A0,  3,$8E,  3,$53,  4,$A7,$F7,$8F,  0
                .BYTE $A0,  1,$8E,  7,$53,  4,$A7,$F3,$8F,  0,$A0,  3,$8E, $A,$53,  4
                .BYTE $A7,$F4,$8F,  0,$A0,  2,$81,  1,$8E, $A,$53,  4,$A7,$F2,$8F,  0
                .BYTE $9D,$11,$81,  1,$22,$13,$22,$13,$22,$13,$22,$13,$22,$13,$22,$13
                .BYTE $22,$13,$22,$13,$22,$13,$22,$13,$22,$13,$28,  3,$22,  3,$8E,  7
                .BYTE $22,$13,$22,$13,$22,$13,$22,$13,$8F,  0,$8F,  0,  0,  0
track_081:      .BYTE $9D,$28,$9E,$28,$12,$81,$99,  4 ; DATA XREF: ROM:96E9↑o
                                        ; 8 bytes
track_082:      .BYTE $9D,$28,$9E,$28,$19,$81,$99,  4 ; DATA XREF: ROM:96EB↑o
                                        ; 8 bytes
track_083:      .BYTE $9D,$28,$9E,$28,$1C,$81,$99,  4 ; DATA XREF: ROM:96ED↑o
                                        ; 8 bytes
track_084:      .BYTE $9D,$28,$9E,$28,$1E,$81,$99,  4 ; DATA XREF: ROM:96EF↑o
                                        ; 8 bytes
track_085:      .BYTE $9D,$28,$9E,$28,$13,$81,$99,  4 ; DATA XREF: ROM:96F1↑o
                                        ; 8 bytes
track_086:      .BYTE $9D,$28,$9E,$28,$1A,$81,$99,  4 ; DATA XREF: ROM:96F3↑o
                                        ; 8 bytes
track_087:      .BYTE $9D,$26,$80,$E8,$82,  9,$3E,$86,$3E,$83,$3E,$84,$3E,$81,$3E,  7
                                        ; DATA XREF: ROM:96F5↑o
                .BYTE $45,$87,$45,  7,$4A,$86,$4A,  1,  0,  0 ; 26 bytes
track_088:      .BYTE $9D,$26,$80,$E8,$82,  9,  0,  6,  0,  3,  0,  4,  0,  1,$43,$87
                                        ; DATA XREF: ROM:96F7↑o
                .BYTE $43,  7,$47,$87,$53,$86,$53,  2,$4F,  2,  0,  0 ; 28 bytes
track_089:      .BYTE $9D,  0,$9E,  0,$9F,  0,$80,$80,$A1,$F0,$23,  3,  0,  9,$20,$C4
                                        ; DATA XREF: ROM:96F9↑o
                .BYTE $20,  2,  0,  2,$81,  3,$A1,  6,$23,  3,  0,  9,$20,$42,  0,  2 ; 128 bytes
                .BYTE $81,  3,$A1,$FC,$23,  3,  0,  9,$20,  3,  0,  9,$81,$FB,$1A,  3
                .BYTE   0,  4,$1A,  9,  0,  9,$1A,  2,  0,  3,$81,$FB,$19,  3,  0,  4
                .BYTE $19,  9,  0,  9,$19,  2,  0,  3,$81,$FB,$18,  3,  0,  4,$24,  9
                .BYTE   0,  9,$24,  2,  0,  3,$A1,$FB,$1A,  3,  0,  4,$1A,  9,  0,  9
                .BYTE $1A,  2,  0,  3,$19,  3,  0,  4,$19,  9,  0,  9,$19,  2,  0,  3
                .BYTE $18,  3,  0,  4,$24,  9,  0,  9,$24,  2,  0,  3,$99,$28,  0,  0
track_090:      .BYTE $9D,  0,$80,$80,$A1,$F0,$A7,$FA,$23,  3,  0,  9,$20,$C4,$20,  2
                                        ; DATA XREF: ROM:96FB↑o
                .BYTE   0,  2,$A1,  6,$81,  3,$23,  3,  0,  9,$20,$42,  0,  2,$A1,$FC ; 124 bytes
                .BYTE $81,  3,$23,  3,  0,  9,$20,  3,  0,  9,$A1,  4,$84,  0,$A6,  0
                .BYTE $81,$FB,$32,$81,$32,$44,  0,  9,$A1,$FC,$A7,$FA,$81,$FB,$19,  3
                .BYTE   0,  4,$19,  9,  0,  9,$19,  2,  0,  3,$81,$FB,$24,  3,  0,  4
                .BYTE $24,  9,  0,  9,$24,  2,  0,  3,$A1,$FB,$32,$81,$32,$44,  0,  9
                .BYTE $19,  3,  0,  4,$19,  9,  0,  9,$19,  2,  0,  3,$24,  3,  0,  4
                .BYTE $24,  9,  0,  9,$24,  2,  0,  3,$99,$22,  0,  0
track_091:      .BYTE $9D,  0,$80,$80,$A1,$FA,  0,  9,$2E, $A,  0, $A,$2F, $A,  0, $A
                                        ; DATA XREF: ROM:96FD↑o
                .BYTE $34, $A,  0, $A,$38, $A,  0, $A,$37, $A,  0, $A,$38, $A,  0, $A ; 92 bytes
                .BYTE $3B, $A,  0, $A,$43,  2,  0,  2,$81,  3,$3F,  3,  0,  9,$3C,$42
                .BYTE   0,  2,$81,  3,$3F,  3,  0,  9,$3B,  3,  0,  9,$81,$FB,$A1,$FB
                .BYTE $3B,$81,$3B,$44,  0,  9,$81,$FB,$A1,  5,$3B,$81,$3B,$44,  0,  9
                .BYTE $81,$FB,$A1,$FA,$3B,$81,$3B,$44,  0,  9,  0,  0
track_092:      .BYTE $9D,  0,$80,$80,$A1,$FA,  0,  9,$3A, $A,  0, $A,$3B, $A,  0, $A
                                        ; DATA XREF: ROM:96FF↑o
                .BYTE $40, $A,  0, $A,$44, $A,  0, $A,$43, $A,  0, $A,$44, $A,  0, $A ; 114 bytes
                .BYTE $47, $A,  0, $A,$4F,  2,  0,  2,$81,  3,$3B,  3,  0,  9,$38,$42
                .BYTE   0,  2,$81,  3,$3B,  3,  0,  9,$38,  3,  0,  9,$81,$FB,$A1,$FB
                .BYTE $38,$81,$38,$44,  0,  9,$A1,  5,$81,$FB,$35,$81,$35,$44,  0,  9
                .BYTE $A1,$FA,$81,$FB,$34,$81,$34,$44,  0,  9,$A1,$FB,$38,$81,$38,$44
                .BYTE   0,  9,$35,$81,$35,$44,  0,  9,$34,$81,$34,$44,  0,  9,$99,$16
                .BYTE   0,  0
track_093:      .BYTE $9D,  0,$80,$80,$A1,$FA,$A7,$F8,  0,  9,$2E, $A,  0, $A,$2F, $A
                                        ; DATA XREF: ROM:9701↑o
                .BYTE   0, $A,$34, $A,  0, $A,$38, $A,  0, $A,$37, $A,  0, $A,$38, $A ; 120 bytes
                .BYTE   0, $A,$3B, $A,  0, $A,$43,  2,  0,  2,$81,  3,$84,  0,$A6,  0
                .BYTE $36,  3,  0,  9,$33,$42,  0,  2,$81,  3,$36,  3,  0,  9,$33,  3
                .BYTE   0,  9,$81,$FB,$A1,$FB,$36,$81,$36,$44,  0,  9,$A1,  5,$81,$FB
                .BYTE $2F,$81,$2F,$44,  0,  9,$A1,$FA,$81,$FB,$2F,$81,$2F,$44,  0,  9
                .BYTE $A1,$FB,$36,$81,$36,$44,  0,  9,$2F,$81,$2F,$44,  0,  9,$2F,$81
                .BYTE $2F,$44,  0,  9,$99,$16,  0,  0
track_094:      .BYTE $9D,  0,$80,$98,$82,  5,$A1,$FC,$30,  4,$30,  4,$30,  4,$30,  4
                                        ; DATA XREF: ROM:9703↑o
                .BYTE $30,  4,$30,  4,$30,  4,$30,  4,$97,  0,$99,$14,$8E,  4,$30,  4 ; 162 bytes
                .BYTE $30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$8F,  0
                .BYTE $A4,  8,$A5,  7,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4
                .BYTE $30,  4,$30,  4,$8E,  3,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4
                .BYTE $30,  4,$30,  4,$30,  4,$8F,  0,$30,  4,$30,  4,$30,  4,$30,  4
                .BYTE $30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4
                .BYTE $30,  4,$30,  4,$30,  4,$30,  4,$97,  0,$99,$24,$A4,$10,$A5,$EC
                .BYTE $30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4
                .BYTE $30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4,$30,  4
                .BYTE   0,  0
track_095:      .BYTE $9D,  0,$80,$98,$82,  5,$A1,$FC,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                                        ; DATA XREF: ROM:9705↑o
                .BYTE $2F,  4,$2F,  4,$2F,  4,$2F,  4,$97,  0,$99,$14,$8E,  4,$2F,  4 ; 162 bytes
                .BYTE $2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$8F,  0
                .BYTE $A4,  8,$A5,  7,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                .BYTE $2F,  4,$2F,  4,$8E,  3,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                .BYTE $2F,  4,$2F,  4,$2F,  4,$8F,  0,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                .BYTE $2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                .BYTE $2F,  4,$2F,  4,$2F,  4,$2F,  4,$97,  0,$99,$24,$A4,$10,$A5,$EC
                .BYTE $2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                .BYTE $2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4,$2F,  4
                .BYTE   0,  0
track_096:      .BYTE $9D,$11,$80,$98,$A1,$FC,$1E,  3,$1E,  3,$1E,  3,$1E,  3,$97,  0
                                        ; DATA XREF: ROM:9707↑o
                .BYTE $99, $C,$8E,  8,$1E,  3,$1E,  3,$1E,  3,$1E,  3,$8F,  0,$1E,  3 ; 72 bytes
                .BYTE $1E,  3,$1E,  3,$1E,  3,$1E,  3,$1E,  3,$1E,  3,$1E,  3,$97,  0
                .BYTE $99,$14,$A4,$10,$A5,$EC,$1E,  3,$1E,  3,$1E,  3,$1E,  3,$1E,  3
                .BYTE $1E,  3,$1E,  3,$1E,  3,  0,  0
track_097:      .BYTE $9D,  1,$80,$98,$82,  7,$A1,$FC,$2A,  3,$2A,  3,$2A,  3,$2A,  3
                                        ; DATA XREF: ROM:9709↑o
                .BYTE $97,  0,$99, $C,$8E,  4,$2A,  3,$2A,  3,$2A,  3,$2A,  3,$8F,  0 ; 112 bytes
                .BYTE $A4,  8,$A5, $A,$2A,  3,$2A,  3,$2A,  3,$2A,  3,$8E,  3,$2A,  3
                .BYTE $2A,  3,$2A,  3,$2A,  3,$8F,  0,$9D,$2A,$A1,$FC,$A0,  1,$3E,$14
                .BYTE $3A,$13,$37,$13,$35,$13,$3F,$84,$3F,$14,$32,$13,$37,$13,$3B,$13
                .BYTE $3E,$14,$97,  0,$99,$18,$A4,$10,$A5,$EC,$3E,$14,$3A,$13,$37,$13
                .BYTE $35,$13,$3F,$84,$3F,$14,$32,$13,$37,$13,$3B,$13,$3E,$14,  0,  0
track_098:      .BYTE $9D, $D,$82, $D,$A1,$FC,$80,$98,  0,  1,$97,  0,$99,  6,  0,  1
                                        ; DATA XREF: ROM:970B↑o
                .BYTE $A0,  2,  0,  2,  0,  4,$25,$14,$28,$14,$25,$14,$2C,$14,$2B,$14 ; 176 bytes
                .BYTE   0,$42,$A0,  1,  0,  2,  0,  4,$25,$14,$28,$14,$25,$14,$A0,  2
                .BYTE   0,  4,$2E,$14,$28,$14,$A0,  1,  0,  4,$2E,$14,$28,$14,  0,  4
                .BYTE $9D,$21,$82,  7,$A1,$FC,$30,  9,$30,  9,$A4,  8,$A5,$1E,$30,  9
                .BYTE $30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9
                .BYTE $30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$30,  9,$9D, $D
                .BYTE $A0,  2,$82, $A,$A1,$FC,$8E,  2,$28,  3,$28,  3,$28,  3,$28,  3
                .BYTE $8F,  0,$82,  7,$A1,$FC,$28,  3,$28,  3,$28,  3,$28,  3,$28,  3
                .BYTE $28,  3,$28,  3,$28,  3,$97,  0,$99,$14,$A4,$10,$A5,$EC,$28,  3
                .BYTE $28,  3,$28,  3,$28,  3,$28,  3,$28,  3,$28,  3,$28,  3,  0,  0
track_099:      .BYTE $9D,$20,$A1,$FC,$80,$98,  0,  1,$97,  0,$99,  6,  0,  1,  0,  1
                                        ; DATA XREF: ROM:970D↑o
                .BYTE $82,  3,$A1,$FC,$A4,  8,$A5,$30,$2E,  9,$2E,  9,$2E,  9,$2E,  9 ; 196 bytes
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$A4,  8,$A5,$D0,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$82,  3,$A1,$FC
                .BYTE   0,$42,$2E,  4,$2E,  4,$A4,  8,$A5,$30,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9
                .BYTE $2E,  9,$2E,  9,$2E,  9,$2E,  9,$2E,  9,$9D,$2A,$A1,$FC,$A0,  1
                .BYTE $8E,  2,$25,$13,$25,$13,$25,$13,$25,$13,$8F,  0,$A0,  2,$9D,$18
                .BYTE $A1,$FC,$A0,  2,$31,  2,$31,  2,$A0,  1,$31,  2,$31,  2,$97,  0
                .BYTE $99,$10,$A4,$10,$A5,$EC,$A0,  2,$31,  2,$31,  2,$A0,  1,$31,  2
                .BYTE $31,  2,  0,  0
track_100:      .BYTE $9D, $D,$80,$98,$82, $A,$25,$14,  0,  0
                                        ; DATA XREF: ROM:970F↑o
                                        ; 10 bytes
track_101:      .BYTE $9D, $D,$80,$98,$82, $A,$26,$14,  0,  0
                                        ; DATA XREF: ROM:9711↑o
                                        ; 10 bytes
track_102:      .BYTE $9D, $D,$80,$98,$82, $A,$28,$14,  0,  0
                                        ; DATA XREF: ROM:9713↑o
                                        ; 10 bytes
track_103:      .BYTE $9D, $D,$80,$98,$82, $A,$29,$14,  0,  0
                                        ; DATA XREF: ROM:9715↑o
                                        ; 10 bytes
track_104:      .BYTE $9D, $D,$80,$98,$82, $A,$2B,$14,  0,  0
                                        ; DATA XREF: ROM:9717↑o
                                        ; 10 bytes
track_105:      .BYTE $9D, $D,$80,$98,$82, $A,$2C,$14,  0,  0
                                        ; DATA XREF: ROM:9719↑o
                                        ; 10 bytes
track_106:      .BYTE $9D, $D,$80,$98,$82, $A,$2E,$14,  0,  0
                                        ; DATA XREF: ROM:971B↑o
                                        ; 10 bytes
track_107:      .BYTE $9D, $D,$80,$98,$82, $A,$2F,$14,  0,  0
                                        ; DATA XREF: ROM:971D↑o
                                        ; 10 bytes
track_108:      .BYTE $9D, $D,$80,$98,$82,  7,$25,$14,  0,  0
                                        ; DATA XREF: ROM:971F↑o
                                        ; 10 bytes
track_109:      .BYTE $9D, $D,$80,$98,$82,  7,$26,$14,  0,  0
                                        ; DATA XREF: ROM:9721↑o
                                        ; 10 bytes
track_110:      .BYTE $9D, $D,$80,$98,$82,  7,$28,$14,  0,  0
                                        ; DATA XREF: ROM:9723↑o
                                        ; 10 bytes
track_111:      .BYTE $9D, $D,$80,$98,$82,  7,$29,$14,  0,  0
                                        ; DATA XREF: ROM:9725↑o
                                        ; 10 bytes
track_112:      .BYTE $9D, $D,$80,$98,$82,  7,$2B,$14,  0,  0
                                        ; DATA XREF: ROM:9727↑o
                                        ; 10 bytes
track_113:      .BYTE $9D, $D,$80,$98,$82,  7,$2C,$14,  0,  0
                                        ; DATA XREF: ROM:9729↑o
                                        ; 10 bytes
track_114:      .BYTE $9D, $D,$80,$98,$82,  7,$2E,$14,  0,  0
                                        ; DATA XREF: ROM:972B↑o
                                        ; 10 bytes
track_115:      .BYTE $9D, $D,$80,$98,$82,  7,$2F,$14,  0,  0
                                        ; DATA XREF: ROM:972D↑o
                                        ; 10 bytes
track_116:      .BYTE $9E,  0,  0,  0   ; DATA XREF: ROM:972F↑o
                                        ; 4 bytes
track_117:      .BYTE $9D,$18,$A0,  1,$31,  3,  0,  0 ; DATA XREF: ROM:9731↑o
                                        ; 8 bytes
track_118:      .BYTE $9D,$18,$A0,  1,$2E,  3,  0,  0 ; DATA XREF: ROM:9733↑o
                                        ; 8 bytes
track_119:      .BYTE $9D,$18,$A0,  1,$2B,  3,  0,  0 ; DATA XREF: ROM:9735↑o
                                        ; 8 bytes
track_120:      .BYTE $9D,$18,$A0,  1,$28,  3,  0,  0 ; DATA XREF: ROM:9737↑o
                                        ; 8 bytes
track_121:      .BYTE $9D,$18,$A0,  1,$25,  3,  0,  0 ; DATA XREF: ROM:9739↑o
                                        ; 8 bytes
track_122:      .BYTE $9D,$2B,$A0,  2,$82,  9,$25,$13,  0,  0
                                        ; DATA XREF: ROM:973B↑o
                                        ; 10 bytes
track_123:      .BYTE $9D,$2D,$80,$70,$23,$89,$12,  9, $B, $A,  7,  9,  0,  0
                                        ; DATA XREF: ROM:973D↑o
                                        ; 14 bytes
track_124:      .BYTE $9D,$2C,$19,  3,  0,  0 ; DATA XREF: ROM:973F↑o
                                        ; 6 bytes
track_125:      .BYTE $9D,$32,$31,  3,  0,  0 ; DATA XREF: ROM:9741↑o
                                        ; 6 bytes
track_126:      .BYTE $9D,$11,$80,$89,$82,  9,$8E,  4,$1E,  4,  0,  4,$8F,  0,$8E,$18
                                        ; DATA XREF: ROM:9743↑o
                .BYTE $1E,  4,  0,  4,$8F,  0,$8E,  4,$1A,  4,  0,  4,$8F,  0,$8E,  4 ; 62 bytes
                .BYTE $19,  4,  0,  4,$8F,  0,$81,$F6,  0,  1,$9D,$11,$81, $C,$82,  9
                .BYTE $8E,  4,$1E,  4,  0,  4,$8F,  0,$85,  1,$99,$2E,  0,  0
track_127:      .BYTE $9D,$12,$80,$89,$82,  5,  0,  4,$8E,  4,$2E,  3,$8F,  0,$8E,$18
                                        ; DATA XREF: ROM:9745↑o
                .BYTE $2E,  3,$8F,  0,$8E,  4,$30,  3,$8F,  0,$8E,  3,$2F,  3,$8F,  0 ; 58 bytes
                .BYTE $2F,  4,$81,$F6,  0,  1,$9D,$12,$82,  5,$81, $C,  0,  4,$8E,  4
                .BYTE $2E,  3,$8F,  0,$85,  1,$99,$2A,  0,  0
track_128:      .BYTE $9D,$12,$80,$89,$82,  5,  0,  4,$8E,  4,$2C,  3,$8F,  0,$8E,$18
                                        ; DATA XREF: ROM:track_data_ptrs_2↑o
                .BYTE $2C,  3,$8F,  0,$8E,  4,$2A,  3,$8F,  0,$8E,  3,$29,  3,$8F,  0 ; 58 bytes
                .BYTE $29,  4,$81,$F6,  0,  1,$9D,$12,$82,  5,$81, $C,  0,  4,$8E,  4
                .BYTE $2C,  3,$8F,  0,$85,  1,$99,$2A,  0,  0
track_129:      .BYTE $9D,$1E,$80,$89,$82,  5,$8E,  4,  0,  4,$31,  4,$8F,  0,$8E,$20
                                        ; DATA XREF: ROM:9749↑o
                .BYTE   0,  4,$31,  4,$8F,  0,$81,$F6,$9D,$1C,$82,  7,$3D,$8D,$3E,$8D ; 90 bytes
                .BYTE $3F, $D,$40,$8D,$3F,$8D,$3E, $D,$3D,$8D,$3E,$8D,$3F, $D,$40,$8D
                .BYTE $3F,$8D,$3E,$8D,$3D,$8D,$3C,$8D,$3B, $D,$39,$8D,$38,$8D,$36, $D
                .BYTE $34,  7,$33,  7,$32,  7,$9D,$1E,$81, $C,$82,  5,$8E,  4,  0,  4
                .BYTE $31,  4,$8F,  0,$85,  1,$99,$4A,  0,  0
track_130:      .BYTE $9D,$1A,$82,  7,$80,$89,  0,  1,  0,  1,  0,  1,  0,  1,  0,  2
                                        ; DATA XREF: ROM:974B↑o
                .BYTE $3D,$8D,$3E,$8D,$3F, $D,$40,$8D,$3F,$8D,$3E, $D,$3D,$8D,$3E,$8D ; 126 bytes
                .BYTE $3F, $D,$40,$8D,$3F,$8D,$3E, $D,  0,  1,  0,  1,  0,  1,  0,  2
                .BYTE $55,$8D,$56,$8D,$57, $D,$58,$8D,$57,$8D,$56, $D,$55,$8D,$56,$8D
                .BYTE $57, $D,$58,$8D,$57,$8D,$56, $D,$81,$F6,$55,$8D,$56,$8D,$57, $D
                .BYTE $58,$8D,$57,$8D,$56, $D,$55,$8D,$56,$8D,$57, $D,$58,$8D,$57,$8D
                .BYTE $56,$8D,$55,$8D,$54,$8D,$53, $D,$51,$8D,$50,$8D,$4E, $D,$4C,  7
                .BYTE $4B,  7,$4A,  7,$81, $C,  0,  1,$85,  1,$99,$74,  0,  0
track_131:      .BYTE $80,$89,  0,$43,  0,  9,$9D,$10,$82,  7,  0,  9,  0,  2,  0,$44
                                        ; DATA XREF: ROM:974D↑o
                .BYTE $31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4,$3B,  9,$3A,  4,  0,  3 ; 156 bytes
                .BYTE   0,$44,$31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4,$3B,  9,$3A,  9
                .BYTE $36,  9,$38,  9,$32,$C4,$32,$C2,$32,$44,$31,$89,$31,  4,  0,$43
                .BYTE   0,  2,  0,$44,$31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4,$3B,  9
                .BYTE $3A,  4,  0,  3,  0,$44,$31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4
                .BYTE $3B,  9,$3A,  9,$36,  9,$38,  9,$34,$C4,$34,$C2,$34,$44,$32,$89
                .BYTE $32,  4,  0,$43,  0,  2,$81,$F6,$9D,$23,$82,  5,  0,  2,  0,  7
                .BYTE $31,$8D,$30,$8D,$2F, $D,$2D,$8D,$2C,$8D,$2A, $D,$28,  7,$27,  7
                .BYTE $81, $C,$26,  9,$25,$43,$85,  1,$99,$94,  0,  0
track_132:      .BYTE $9D,$12,$80,$89,$82,  5,  0,  4,$8E,  4,$31,  3,$8F,  0,$8E,  8
                                        ; DATA XREF: ROM:974F↑o
                .BYTE $31,  3,$8F,  0,$8E,  4,$32,  3,$8F,  0,$8E, $C,$31,  3,$8F,  0 ; 70 bytes
                .BYTE $8E,  4,$34,  3,$8F,  0,$8E,  3,$32,  3,$8F,  0,$32,  9,  0,  9
                .BYTE $81,$F6,  0,  1,$8F,  0,$81, $C,  0,  4,$8E,  4,$31,  3,$8F,  0
                .BYTE $85,  1,$99,$36,  0,  0
track_133:      .BYTE $85,  3,$9D,$11,$80,$8F,$A1,$D4,$A4,  8,$A5,$1E,$8E,  4,$1E,  4
                                        ; DATA XREF: ROM:9751↑o
                .BYTE   0,  4,$8F,  0,$82,  9,$8E,$18,$1E,  4,  0,  4,$8F,  0,$8E,  4 ; 70 bytes
                .BYTE $1A,  4,  0,  4,$8F,  0,$8E,  4,$19,  4,  0,  4,$8F,  0,$81,$F6
                .BYTE   0,  1,$9D,$11,$81, $D,$82,  9,$8E,  4,$1E,  4,  0,  4,$8F,  0
                .BYTE $85,  1,$99,$2E,  0,  0
track_134:      .BYTE $85,  3,$9D,$12,$80,$8F,$A1,$D4,$A4,  8,$A5,$18,  0,  4,$8E,  4
                                        ; DATA XREF: ROM:9753↑o
                .BYTE $2E,  3,$8F,  0,$8E,$18,$2E,  3,$8F,  0,$8E,  4,$30,  3,$8F,  0 ; 64 bytes
                .BYTE $8E,  3,$2F,  3,$8F,  0,$2F,  4,$81,$F6,  0,  1,$9D,$12,$82,  5
                .BYTE $81, $D,  0,  4,$8E,  4,$2E,  3,$8F,  0,$85,  1,$99,$2A,  0,  0
track_135:      .BYTE $85,  3,$9D,$12,$A1,$D4,$A4,  8,$A5,$18,$80,$8F,  0,  4,$8E,  4
                                        ; DATA XREF: ROM:9755↑o
                .BYTE $2C,  3,$8F,  0,$8E,$18,$2C,  3,$8F,  0,$8E,  4,$2A,  3,$8F,  0 ; 64 bytes
                .BYTE $8E,  3,$29,  3,$8F,  0,$29,  4,$81,$F6,  0,  1,$9D,$12,$82,  5
                .BYTE $81, $D,  0,  4,$8E,  4,$2C,  3,$8F,  0,$85,  1,$99,$2A,  0,  0
track_136:      .BYTE $85,  3,$9D,$1E,$80,$8F,$A1,$D4,$A4,  8,$A5,$1E,$8E,  4,  0,  4
                                        ; DATA XREF: ROM:9757↑o
                .BYTE $31,  4,$8F,  0,$8E,$20,  0,  4,$31,  4,$8F,  0,$81,$F6,$9D,$1C ; 96 bytes
                .BYTE $82,  7,$3D,$8D,$3E,$8D,$3F, $D,$40,$8D,$3F,$8D,$3E, $D,$3D,$8D
                .BYTE $3E,$8D,$3F, $D,$40,$8D,$3F,$8D,$3E,$8D,$3D,$8D,$3C,$8D,$3B, $D
                .BYTE $39,$8D,$38,$8D,$36, $D,$34,  7,$33,  7,$32,  7,$9D,$1E,$81, $D
                .BYTE $82,  5,$8E,  4,  0,  4,$31,  4,$8F,  0,$85,  1,$99,$4A,  0,  0
track_137:      .BYTE $85,  3,$9D,$1A,$82,  7,$80,$8F,  0,  1,  0,  1,  0,  1,  0,  1
                                        ; DATA XREF: ROM:9759↑o
                .BYTE   0,  2,$3D,$8D,$3E,$8D,$3F, $D,$40,$8D,$3F,$8D,$3E, $D,$3D,$8D ; 128 bytes
                .BYTE $3E,$8D,$3F, $D,$40,$8D,$3F,$8D,$3E, $D,  0,  1,  0,  1,  0,  1
                .BYTE   0,  2,$55,$8D,$56,$8D,$57, $D,$58,$8D,$57,$8D,$56, $D,$55,$8D
                .BYTE $56,$8D,$57, $D,$58,$8D,$57,$8D,$56, $D,$81,$F6,$55,$8D,$56,$8D
                .BYTE $57, $D,$58,$8D,$57,$8D,$56, $D,$55,$8D,$56,$8D,$57, $D,$58,$8D
                .BYTE $57,$8D,$56,$8D,$55,$8D,$54,$8D,$53, $D,$51,$8D,$50,$8D,$4E, $D
                .BYTE $4C,  7,$4B,  7,$4A,  7,$81, $D,  0,  1,$85,  1,$99,$74,  0,  0
track_138:      .BYTE $85,  3,$80,$8F,  0,$43,  0,  9,$9D,$10,$82,  7,  0,  9,  0,  2
                                        ; DATA XREF: ROM:975B↑o
                .BYTE   0,$44,$31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4,$3B,  9,$3A,  4 ; 158 bytes
                .BYTE   0,  3,  0,$44,$31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4,$3B,  9
                .BYTE $3A,  9,$36,  9,$38,  9,$32,$C4,$32,$C2,$32,$44,$31,$89,$31,  4
                .BYTE   0,$43,  0,  2,  0,$44,$31,  9,$36,  9,$38,  9,$3A,  9,$3B,  4
                .BYTE $3B,  9,$3A,  4,  0,  3,  0,$44,$31,  9,$36,  9,$38,  9,$3A,  9
                .BYTE $3B,  4,$3B,  9,$3A,  9,$36,  9,$38,  9,$34,$C4,$34,$C2,$34,$44
                .BYTE $32,$89,$32,  4,  0,$43,  0,  2,$81,$F6,$9D,$23,$82,  5,  0,  2
                .BYTE   0,  7,$31,$8D,$30,$8D,$2F, $D,$2D,$8D,$2C,$8D,$2A, $D,$28,  7
                .BYTE $27,  7,$81, $D,$26,  9,$25,$43,$85,  1,$99,$94,  0,  0
track_139:      .BYTE $85,  3,$9D,$12,$A1,$D4,$A4,  8,$A5,$18,$80,$8F,  0,  4,$8E,  4
                                        ; DATA XREF: ROM:975D↑o
                .BYTE $31,  3,$8F,  0,$8E,  8,$31,  3,$8F,  0,$8E,  4,$32,  3,$8F,  0 ; 76 bytes
                .BYTE $8E, $C,$31,  3,$8F,  0,$8E,  4,$34,  3,$8F,  0,$8E,  3,$32,  3
                .BYTE $8F,  0,$32,  9,  0,  9,$81,$F6,  0,  1,$8F,  0,$81, $D,  0,  4
                .BYTE $8E,  4,$31,  3,$8F,  0,$85,  1,$99,$36,  0,  0
track_140:      .BYTE $9D,$2E,$82, $A,$A1,$FC,$9E,$2E,$A0,  2,$80,$B0,$3D,$42,  0,  3
                                        ; DATA XREF: ROM:975F↑o
                .BYTE $A0,  3,$47,$81,$47,$81,$47,$81,$47,$81,$A4,$10,$A5,$F0,$47,$81 ; 452 bytes
                .BYTE $47,  1,  0,  1,$9E,  1,$9D,$26,$82,  9,$A1,$FC,  0,$42,$58,$83
                .BYTE $58,  1,$8E,  3,  0,  1,$8F,  0,$9D,$2F,$8E,  2,$9E,  1,$A0,  1
                .BYTE $82, $D,$A1,$FC,$3B,  6,$3B,  7,$3B,  6,$3B,  7,$3B,  6,$3B,  7
                .BYTE $3B,  7,$3C,  7,$3E,  7,$3B,  6,$3B,  7,$3B,  6,$3B,  7,$3B,  6
                .BYTE $3B,  7,$39,  7,$37,  7,$34,  7,$3B,  6,$3B,  7,$3B,  6,$3B,  7
                .BYTE $3B,  6,$3B,  7,$3B,  7,$3C,  7,$3E,  7,$9E, $B,$A1,$FC,$A4,  8
                .BYTE $A5,$F0,$3B,  1,  0,  1,$9E,  1,$82, $F,$A1,$FC,$A0,  2,$47,  6
                .BYTE $47,  7,$47,  6,$47,  7,$47,  6,$47,  7,$47,  7,$48,  7,$4A,  7
                .BYTE $47,  6,$47,  7,$47,  6,$47,  7,$47,  6,$47,  7,$45,  7,$43,  7
                .BYTE $40,  7,$47,  6,$47,  7,$47,  6,$47,  7,$47,  6,$47,  7,$47,  7
                .BYTE $48,  7,$4A,  7,$9E, $B,$A1,$FC,$A4,  8,$A5,$F0,$47,  1,  0,  1
                .BYTE $9E,$15,$9D,$26,$82,  9,$A1,$FC,$A0,  2,$4C,  7,$4C,  7,$4C,  7
                .BYTE $4C,  7,$4C,  7,$4C,  7,$4C,  7,$4A,  7,$48,  7,$A0,  3,$47,  7
                .BYTE $45,  7,$43,  7,$A4,  8,$A5,$E0,$42,  7,$40,  7,$3E,  7,$3C,  7
                .BYTE $3B,  7,$39,  7,$A0,  1,$37,  7,$36,  7,$34,  7,$32,  7,$30,  7
                .BYTE $2F,  7,$82,  9,$A1,$FC,$A0,  3,  0,  2,$42,  7,$40,  7,$3E,  7
                .BYTE $3C,  7,$3B,  7,$39,  7,$A4,  8,$A5,$10,$A0,  1,$37,  7,$39,  7
                .BYTE $3B,  7,$3C,  7,$3E,  7,$40,  7,$42,  7,$43,  7,$45,  7,$A0,  3
                .BYTE $47,  7,$48,  7,$4A,  7,$A4,$10,$A5,$F8,$49,  7,$47,  7,$45,  7
                .BYTE $A0,  2,$43,  7,$41,  7,$40,  7,$3E,  7,$3D,  7,$3B,  7,$A0,  3
                .BYTE $39,  7,$37,  7,$35,  7,$34,  7,$32,  7,$31,  7,$A0,  1,$2F,  7
                .BYTE $2E,  7,$2D,  7,$2C,  7,$2B,  7,$2A,  7,$29,  7,$28,  7,$26,  7
                .BYTE $9D,$2F,$82,  9,$A1,$FC,$A0,  2,$3B,  6,$41,  7,$40,  3,  0,  2
                .BYTE $A0,  1,$47,  6,$4D,  7,$4C,  3,  0,  2,$82, $A,$A1,$FC,$A0,  3
                .BYTE $A4,$10,$A5,  8,$40,  2,$42,  2,$43,$42,$45,$83,$8C,$30,$45,$83
                .BYTE $4C,$42,$8C,  0,$4C,$81,$A4,  8,$A5,$F0,$4C,  1,  0,  1,  0,  1
                .BYTE $8F,  0,  0,  0
track_141:      .BYTE $80,$B0,$9D,$2E,$82, $A,$A1,$FC,  0,  1,  0,  2,$29,$82,$29,$81
                                        ; DATA XREF: ROM:9761↑o
                .BYTE $A4,$10,$A5,$F0,$29,$81,$29,$81,$8E,  2,  0,  1,$8F,  0,$9D,$1C ; 300 bytes
                .BYTE $A0,  2,$82, $A,$A1,$FC,$8E,  3,  0,  3,$39,  3,  0,  3,$39,  3
                .BYTE $8F,  0,$A4,$10,$A5,  8,  0,  3,$39,  3,  0,  3,$39,  3,  0,  3
                .BYTE $39,  3,  0,  3,$39,  3,$A4,  8,$A5,$F0,  0,  3,$39,  3,  0,  3
                .BYTE $39,  3,$8E,  2,$8E,  2,$9D,$1C,$A0,  2,$82, $A,$A1,$FC,$8E,  3
                .BYTE   0,  3,$39,  3,  0,  3,$39,  3,$8F,  0,$9D, $B,$A1,$FC,$A0,  2
                .BYTE $A4,$10,$A5,$F4,  0,  3,$39,$43,  0,  4,$39,$83,$39,  4,  0,  4
                .BYTE $39,$43,  0,  4,$39,  3,$8F,  0,$9D,$30,$82, $D,$A1,$FC,$A0,  1
                .BYTE   0,  1,  0,  2,$47,  7,$47,  7,$47,  7,$47,  7,$47,  7,$47,  7
                .BYTE $A4,$10,$A5,$F8,$47,  7,$45,  7,$43,  7,$A0,  3,$42,  7,$40,  7
                .BYTE $3E,  7,$3C,  7,$3B,  7,$39,  7,$A0,  2,$37,  7,$36,  7,$34,  7
                .BYTE $32,  7,$30,  7,$2F,  7,  0,$42,  0,  1,  0,  1,$9D,$1C,$A0,  2
                .BYTE $82,  9,$A1,$FC,  0,  3,$39,  3,  0,  2,  0,  3,$39,  3,  0,  2
                .BYTE $A4,$10,$A5, $C,  0,  3,$39,  3,  0,  3,$39,  3,  0,  3,$39,  3
                .BYTE $39,  3,  0,  3,$82,  7,$A1,$FC,$A4,  8,$A5,$20,  0,  3,$3C,  3
                .BYTE $30,  3,$3C,  3,$A4,$20,$A5,$F8,  0,  3,$39,  3,  0,  3,$39,  3
                .BYTE   0,  3,$39,  3,  0,  3,$39,  3,  0,  3,$39,  3,  0,  3,$39,  3
                .BYTE   0,  3,$39,  3,  0,  3,$39,  3,$8F,  0,  0,  0
track_142:      .BYTE $9D,$26,$80,$B0,$8E,  2,  0,  1,$8F,  0,$82,  9,$A1,$FC,$49,  1
                                        ; DATA XREF: ROM:9763↑o
                .BYTE $9D,$30,$A1,$FC,$A0,  1,  0,  2,  0,  4,$5B, $A,$58, $A,$56, $A ; 298 bytes
                .BYTE $53, $A,$4F,$83,$4F,  1,$8E,  2,  0,  1,$8F,  0,$9D,  0,$A0,  1
                .BYTE $82, $A,$A1,$FC,$8E,  3,  0,  3,$36,  3,  0,  3,$36,  3,$8F,  0
                .BYTE $A4,$10,$A5,  8,  0,  3,$36,  3,  0,  3,$36,  3,  0,  3,$36,  3
                .BYTE   0,  3,$36,  3,$A4,  8,$A5,$F0,  0,  3,$36,  3,  0,  3,$36,  3
                .BYTE $8E,  2,$8E,  2,$9D,  0,$A0,  1,$82, $A,$A1,$FC,$8E,  3,  0,  3
                .BYTE $36,  3,  0,  3,$36,  3,$8F,  0,$9D, $B,$A0,  1,$A1,$FC,$A4,$10
                .BYTE $A5,$F4,  0,  3,$35,$43,  0,  4,$35,$83,$35,  4,  0,  4,$35,$43
                .BYTE   0,  4,$35,  3,$8F,  0,$9D,$15,$8E,  3,  0,  1,$8F,  0,$82, $A
                .BYTE $A0,  2,$A1,$FC,  0,  3,$40,  7,$40,  7,$40,  7,$40,  7,$40,  7
                .BYTE $40,  7,$A0,  3,$A1,$FC,$40,  7,$3E,  7,$3C,  7,$A0,  1,$A1,  4
                .BYTE $3B,  7,$3A,  7,$38,  7,  0,$42,  0,  1,$9D,  0,$A0,  1,$82,  9
                .BYTE $A1,$FC,  0,  3,$36,  3,  0,  2,  0,  3,$36,  3,  0,  2,$A4,$10
                .BYTE $A5, $C,  0,  3,$36,  3,  0,  3,$36,  3,  0,  3,$35,  3,$35,  3
                .BYTE   0,  3,$82,  7,$A1,$FC,$A4,  8,$A5,$20,  0,  3,$36,  3,$36,  3
                .BYTE $36,  3,$A4,$20,$A5,$F8,  0,  3,$36,  3,  0,  3,$36,  3,  0,  3
                .BYTE $36,  3,  0,  3,$36,  3,  0,  3,$36,  3,  0,  3,$36,  3,  0,  3
                .BYTE $36,  3,  0,  3,$36,  3,$8F,  0,  0,  0
track_143:      .BYTE $80,$B0,$9D,$26,$82,  9,$A1,$FC,$8E,  2,  0,  1,$8F,  0,$A0,  2
                                        ; DATA XREF: ROM:9765↑o
                .BYTE   0,  2,$45,  9,$47,  9,$49,  9,$4B,  9,$4C,$83,$4C,  1,  0,  1 ; 226 bytes
                .BYTE $9D,  0,$A0,  2,$8E,  2,  0,  1,$8F,  0,$82, $A,$A1,$FC,$8E,  3
                .BYTE   0,  3,$34,  3,  0,  3,$34,  3,$8F,  0,$A4,$10,$A5,  8,  0,  3
                .BYTE $34,  3,  0,  3,$34,  3,  0,  3,$34,  3,  0,  3,$34,  3,$A4,  8
                .BYTE $A5,$F0,  0,  3,$34,  3,  0,  3,$34,  3,$8E,  2,$8E,  2,$9D,  0
                .BYTE $A0,  2,$82, $A,$A1,$FC,$8E,  3,  0,  3,$34,  3,  0,  3,$34,  3
                .BYTE $8F,  0,$9D,$24,$A1,$FC,$A0,  2,$A4,$10,$A5,$F4,  0,  3,$32,$43
                .BYTE   0,  4,$32,$83,$32,  4,  0,  4,$32,$43,  0,  4,$32,  3,$8F,  0
                .BYTE $9D,  0,$A0,  2,$82,  9,$A1,$FC,$8E,  6,  0,  1,$8F,  0,  0,  3
                .BYTE $34,  3,  0,  2,  0,  3,$34,  3,  0,  2,$A4,$10,$A5, $C,  0,  3
                .BYTE $34,  3,  0,  3,$33,  3,  0,  3,$33,  3,$33,  3,  0,  3,$82,  7
                .BYTE $A1,$FC,$A4,  8,$A5,$20,  0,  3,$33,  3,$33,  3,$33,  3,$A4,$20
                .BYTE $A5,$F8,$8E,  4,  0,  3,$34,  3,  0,  3,$34,  3,$8F,  0,$8F,  0
                .BYTE   0,  0
track_144:      .BYTE $80,$B0,$8E,  5,  0,  1,$8F,  0,$9D,  1,$A0,  1,$8E,  2,  0,  1
                                        ; DATA XREF: ROM:9767↑o
                .BYTE $8F,  0,$82,  9,$A1,$FC,$8E,  3,  0,  3,$30,  3,  0,  3,$30,  3 ; 228 bytes
                .BYTE $8F,  0,$A4,$10,$A5,  8,  0,  3,$30,  3,  0,  3,$30,  3,  0,  3
                .BYTE $2F,  3,  0,  3,$2F,  3,$A4,  8,$A5,$F0,  0,  3,$2F,  3,  0,  3
                .BYTE $2F,  3,$8E,  2,$8E,  2,$9D,  1,$82,  9,$A1,$FC,$A0,  1,$8E,  3
                .BYTE   0,  3,$2F,  3,  0,  3,$2F,  3,$8F,  0,$9D,$24,$A1,$FC,$A0,  1
                .BYTE $A4,$10,$A5,$F4,  0,  3,$2F,$43,  0,  4,$2F,$83,$2F,  4,  0,  4
                .BYTE $2F,$43,  0,  4,$2F,  3,$8F,  0,$8E,  3,  0,  1,$8F,  0,$9D,  1
                .BYTE $A0,  1,$82,  9,$A1,$FC,$8E,  3,  0,  1,$8F,  0,  0,  3,$30,  3
                .BYTE   0,  2,  0,  3,$30,  3,  0,  2,$A4,$10,$A5, $C,  0,  3,$30,  3
                .BYTE   0,  3,$30,  3,  0,  3,$30,  3,$30,  3,  0,  3,$82,  7,$A1,$FC
                .BYTE $A4,  8,$A5,$20,  0,  3,$30,  3,$30,  3,$30,  3,$A4,$20,$A5,$F8
                .BYTE   0,  3,$2F,  3,  0,  3,$2F,  3,  0,  3,$2F,  3,  0,  3,$2F,  3
                .BYTE   0,  3,$2F,  3,  0,  3,$2F,  3,  0,  3,$2F,  3,  0,  3,$2F,  3
                .BYTE $8F,  0,  0,  0
track_145:      .BYTE $80,$B0,$9D,$2E,$82, $A,$A1,$FC,$A0,  1,  0,  2,$49,$82,$49,  1
                                        ; DATA XREF: ROM:9769↑o
                .BYTE $8E,  3,  0,  1,$8F,  0,$9D,$1E,  0,  1,  0,  1,  0,  1,  0,  1 ; 414 bytes
                .BYTE $82,  5,$A1,$FC,$31,  6,$31,  7,$31,$36,$31,  7,$31,  6,$31,  7
                .BYTE $31,$36,$31,  7,$A4,$10,$A5,  8,$31,  6,$31,  7,$31,$36,$31,  7
                .BYTE $31,  6,$31,  7,$31,$36,$31,  7,$31,  6,$31,  7,$31,$36,$31,  7
                .BYTE $31,  6,$31,  7,$31,$36,$31,  7,$A4,  8,$A5,$F0,$31,  6,$31,  7
                .BYTE $31,$36,$31,  7,$31,  6,$31,  7,$31,$36,$31,  7,$8E,  2,$9D,$1A
                .BYTE $82, $A,$A1,$FC,$A0,  1,$53,  6,$53,  7,$53,  6,$53,  7,$53,  6
                .BYTE $53,  7,$53,  7,$54,  7,$56,  7,$53,  6,$53,  7,$53,  6,$53,  7
                .BYTE $53,  6,$53,  7,$51,  7,$4F,  7,$4C,  7,$53,  6,$53,  7,$53,  6
                .BYTE $53,  7,$53,  6,$53,  7,$53,  7,$54,  7,$56,  7,$9D,$31,$A1,$FC
                .BYTE $A4,$10,$A5,$F6,$8E,  2,  0,  3,$55,  3,  0,  3,$55,  3,$8F,  0
                .BYTE $9D,$1A,$82, $A,$A1,$FC,$A0,  2,$53,  6,$53,  7,$53,  6,$53,  7
                .BYTE $53,  6,$53,  7,$53,  7,$54,  7,$56,  7,$53,  6,$53,  7,$53,  6
                .BYTE $53,  7,$53,  6,$53,  7,$51,  7,$4F,  7,$4C,  7,$53,  6,$53,  7
                .BYTE $53,  6,$53,  7,$53,  6,$53,  7,$53,  7,$54,  7,$56,  7,$9D,$31
                .BYTE $A1,$FC,$A4,$10,$A5,$F6,$8E,  2,  0,  3,$55,  3,  0,  3,$55,  3
                .BYTE $8F,  0,$8E,  3,  0,  1,$8F,  0,$9D,$26,$8E,  3,  0,  1,$8F,  0
                .BYTE $A0,  1,$82,  5,$A1,$FC,$A4,  8,$A5,$10,  0,  2,$40,  7,$40,  7
                .BYTE $40,  7,$40,  7,$41,  7,$43,  7,$A0,  2,$82,  5,$A1,$FC,$A4,  8
                .BYTE $A5,$10,  0,  2,$4C,  7,$4C,  7,$4C,  7,$4C,  7,$4D,  7,$4F,  7
                .BYTE $9D,$31,$82, $A,$A1,$FC,$A4,$10,$A5,  8,  0,  3,$55,  3,  0,  3
                .BYTE $55,  3,  0,  3,$55,  3,$55,  3,  0,  3,$82,  7,$A1,$FC,$A4,  8
                .BYTE $A5,$20,  0,  3,$55,  3,$55,  3,$55,  3,$9D,$1E,$82, $D,$A1,$FC
                .BYTE $A4,$20,$A5,$F8,$8E,  4,$31,  6,$31,  7,$31,$36,$31,  7,$31,  6
                .BYTE $31,  7,$31,$36,$31,  7,$8F,  0,$8F,  0,$31,  3,  0,  0
track_146:      .BYTE $80,$B0,$9D,$11,$8E,  5,  0,  1,$8F,  0,$82,  9,$A1,$FC,$A4,$10
                                        ; DATA XREF: ROM:976B↑o
                .BYTE $A5,  8,$23,  6,$23,  7,$23,  6,$23,  7,$23,  6,$23,  7,$23,  6 ; 312 bytes
                .BYTE $23,  7,$23,  6,$23,  7,$23,  6,$23,  7,$23,  6,$23,  7,$23,  6
                .BYTE $23,  7,$8E,  3,$23,  6,$23,  7,$23,  6,$23,  7,$23,  6,$23,  7
                .BYTE $23,  6,$23,  7,$8F,  0,$A4,  8,$A5,  8,$23,  6,$23,  7,$23,  6
                .BYTE $23,  7,$23,  6,$23,  7,$23,$17,$24,$17,$26,$17,$28,  6,$28,  7
                .BYTE $28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7
                .BYTE $28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$8E,  2,$8E,  2
                .BYTE $82, $D,$A1,$FC,$8E,  3,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$8F,  0,$82, $F,$A1,$FC,$8E,  2,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$8F,  0
                .BYTE $8F,  0,$8E,  5,  0,  1,$8F,  0,$82, $D,$A1,$FC,  0,$42,$28,  7
                .BYTE $26,  7,$24,  7,$8E,  4,$23,  6,$23,  7,$23,  6,$23,  7,$23,  6
                .BYTE $23,  7,$23,  6,$23,  7,$8F,  0,$A4,  8,$A5,  8,$23,  6,$23,  7
                .BYTE $23,  6,$23,  7,$23,  6,$23,  7,$23,  7,$24,  7,$26,  7,$A4,$10
                .BYTE $A5,$FC,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$8F,  0,$28,  3,  0,  0
track_147:      .BYTE $9D,$11,$A1,$FC,$80,$B0,$8E,  5,  0,  1,$8F,  0,  0,  1,  0,  1
                                        ; DATA XREF: ROM:976D↑o
                .BYTE $8E,  3,  0,  1,$8F,  0,  0,$42,$17,  7,$18,  7,$1A,  7,$1C,  6 ; 226 bytes
                .BYTE $1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6
                .BYTE $1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$8E,  2
                .BYTE $8E,  2,$8E,  3,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$8F,  0,$8E,  2,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0,$8F,  0,$8E,  5,$1C,  6
                .BYTE $1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0
                .BYTE $28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,  0,  3,$8E,  4
                .BYTE   0,  1,$8F,  0,  0,$42,$17,  7,$18,  7,$1A,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0,$1C,  3
                .BYTE   0,  0
track_156:      .BYTE $9D,  0,$9E,  0,$9F,  0,$80,$A0,$A1,$F2,$21,  3,  0,  4,$21,$19
                                        ; DATA XREF: ROM:977F↑o
                .BYTE   0,  9,$23,  3,  0,  4,$23,$19,  0,  9,$24,  3,  0,  4,$24,$19 ; 52 bytes
                .BYTE   0,  9,$26,$43,  0,  4,$A4,$10,$A5,$EC,$24,$42,  0,  3,$1E,$42
                .BYTE   0,  3,  0,  0
track_157:      .BYTE $80,$A0,$9D,$11,$A1,$F1,$21,  4,$2D,  4,$21,  4,$2D,  4,$23,  4
                                        ; DATA XREF: ROM:9781↑o
                .BYTE $2F,  4,$23,  4,$2F,  4,$A1,  1,$24,  4,$30,  4,$24,  4,$30,  4 ; 80 bytes
                .BYTE $A1,  1,$26,  4,$32,  4,$26,  4,$32,  4,$A4,$10,$A5,$EC,$24,  4
                .BYTE $30,  4,$24,  4,$30,  4,$24,  4,$30,  4,$24,  4,$30,  4,$1E,  4
                .BYTE $2A,  4,$1E,  4,$2A,  4,$1E,  4,$2A,  4,$1E,  4,$2A,  4,  0,  0
track_158:      .BYTE $9D,  0,$80,$A0,$A1,$F7,  0,  4,$34, $A,  0,$49,$39, $A,  0,$49
                                        ; DATA XREF: ROM:9783↑o
                .BYTE $3C, $A,  0,$49,$3E,  4,  0,  4,$3C, $A,  0,$49,$37, $A,  0,$49 ; 84 bytes
                .BYTE $3E,  4,  0,  4,$3C, $A,  0,$49,$37, $A,  0,$49,$3E,  4,  0,  4
                .BYTE $3C, $A,  0,$49,$36, $A,  0,$49,$A4,$10,$A5,$EC,$36, $A,  0,$49
                .BYTE $37, $A,  0,$49,$34,  2,  0,  3,  0,$43,$2F, $A,  0,$49,$30,  4
                .BYTE   0,$43,  0,  0
track_159:      .BYTE $9D,  1,$80,$A0,$A1,$F1,  0, $A,  0,  4,$28,$1A,  0,$49,$2D,$1A
                                        ; DATA XREF: ROM:9785↑o
                .BYTE   0,$49,$30,$1A,  0,$49,$32,$19,  0,$44,$30,$1A,  0,$49,$2B,$1A ; 88 bytes
                .BYTE   0,$49,$32,$19,  0,$44,$30,$1A,  0,$49,$2B,$1A,  0,$49,$32,$19
                .BYTE   0,$44,$30,$1A,  0,$49,$2A,$1A,  0,$49,$A4,$10,$A5,$EC,$2A,$1A
                .BYTE   0,$49,$2B,$1A,  0,$49,$28,  2,  0,  3,  0,$43,$23,$1A,  0,$49
                .BYTE $24,$19,  0,$43,  0, $A,  0,  0
track_160:      .BYTE $80,$A4,$9D, $B,$A1,$F0,$A0,  1,$9E, $D,$3B,$13,$3A,$14,$3B,$14
                                        ; DATA XREF: ROM:9787↑o
                .BYTE $3A,$14,$38,$14,$37,$14,$35,$14,$34,$14,$32,$14,$34,$14,$35,$14 ; 64 bytes
                .BYTE $37,$14,$38,$14,$37,$14,$35,$14,$34,$14,$32,$14,$34,$14,$35,$14
                .BYTE $37,$54,$9D,$1A,$A1,$F0,$50, $A,$53, $A,$58,$13,  0,  3,  0,  0
track_161:      .BYTE $80,$A4,$9D, $D,$82, $A,$A1,$F0,$A0,  2,$23,$13,$22,$14,$23,$14
                                        ; DATA XREF: ROM:9789↑o
                .BYTE $22,$14,$20,$14,$1F,$14,$1D,$14,$1C,$14,$1A,$14,$1C,$14,$1D,$14 ; 56 bytes
                .BYTE $1F,$14,$20,$14,$1F,$14,$1D,$14,$1C,$14,$1A,$14,$1C,$14,$1D,$14
                .BYTE $1F,$13,  0,  3,$22,  3,  0,  0
track_162:      .BYTE $80,$A4,$9D,$23,$A1,$F0,$35,$13,$34,$14,$35,$14,$34,$14,$32,$14
                                        ; DATA XREF: ROM:978B↑o
                .BYTE $31,$14,$2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$14,$32,$14 ; 52 bytes
                .BYTE $31,$14,$2F,$14,$2E,$14,$2C,$14,$2E,$14,$2F,$14,$31,$13,  0,  3
                .BYTE   0,  3,  0,  0
track_163:      .BYTE $80,$A4,$9D, $F,$A1,$F0,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                                        ; DATA XREF: ROM:978D↑o
                .BYTE $3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4 ; 58 bytes
                .BYTE $3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4,$3A,  4
                .BYTE   0,$43,$9D,$24,$A1,$F0,$22,$13,  0,  0
track_164:      .BYTE $80,$A4,$9D,  0,$82,  9,$A1,$F0,$35,  4,$35,  4,$35,  4,$35,  4
                                        ; DATA XREF: ROM:978F↑o
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4 ; 62 bytes
                .BYTE $35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4,$35,  4
                .BYTE $35,  4,  0,  4,$9D, $C,$A1,$F0,$28,  3,$2E,  3,  0,  0
track_165:      .BYTE $80,$A4,$9D,  0,$82,  9,$A1,$F0,$34,  4,$34,  4,$34,  4,$34,  4
                                        ; DATA XREF: ROM:9791↑o
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4 ; 66 bytes
                .BYTE $34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4,$34,  4
                .BYTE $34,  4,  0,  9,$82, $F,$A1,$F0,$50, $A,$53, $A,$58,$13,  0,  3
                .BYTE   0,  0
track_166:      .BYTE $80,$A4,$9D, $F,$A1,$F0,$8E,  2,$37,  4,$37,  4,$37,  4,$37,  4
                                        ; DATA XREF: ROM:9793↑o
                .BYTE $37,  4,$37,  4,$37,  4,$37,  4,$8F,  0,$37,  4,$37,  4,$37,  4 ; 48 bytes
                .BYTE $37,  4,$37,  4,  0,  4,$9D,  1,$A1,$F0,$28,$13,$22,$13,  0,  0
track_167:      .BYTE $80,$A4,$9D,$11,$A1,$F0,$22,$13,$22,$13,$22,$13,$22,$13,$22,$13
                                        ; DATA XREF: ROM:9795↑o
                .BYTE $22,$13,$22,$13,$22,$13,$22,$13,$22,$13,$22,$13,$28,  3,$22,  3 ; 34 bytes
                .BYTE   0,  0
track_148:      .BYTE $80,$B0,$9D,$2F,$9E,  1,$A0,  1,$82, $D,$A1,$F6,$3B,  6,$3B,  7
                                        ; DATA XREF: ROM:976F↑o
                .BYTE $3B,  6,$3B,  7,$3B,  6,$3B,  7,$3B,  7,$3C,  7,$3E,  7,$3B,  6 ; 150 bytes
                .BYTE $3B,  7,$3B,  6,$3B,  7,$3B,  6,$3B,  7,$39,  7,$37,  7,$34,  7
                .BYTE $3B,  6,$3B,  7,$3B,  6,$3B,  7,$3B,  6,$3B,  7,$3B,  7,$3C,  7
                .BYTE $3E,  7,$9E, $B,$A4,  8,$A5,$F0,$3B,  1,  0,  1,$9E,  1,$82, $F
                .BYTE $A1,$F6,$A0,  2,$47,  6,$47,  7,$47,  6,$47,  7,$47,  6,$47,  7
                .BYTE $47,  7,$48,  7,$4A,  7,$47,  6,$47,  7,$47,  6,$47,  7,$47,  6
                .BYTE $47,  7,$45,  7,$43,  7,$40,  7,$47,  6,$47,  7,$47,  6,$47,  7
                .BYTE $47,  6,$47,  7,$47,  7,$48,  7,$4A,  7,$9E, $B,$A4,  8,$A5,$F0
                .BYTE $47,  1,  0,  1,  0,  0
track_149:      .BYTE $80,$B0,$8E,  2,$9D,$1C,$A0,  2,$82, $A,$A1,$F6,$8E,  3,  0,  3
                                        ; DATA XREF: ROM:9771↑o
                .BYTE $39,  3,  0,  3,$39,  3,$8F,  0,$9D, $B,$A1,$F6,$A0,  2,$A4,$10 ; 56 bytes
                .BYTE $A5,$F4,  0,  3,$39,$43,  0,  4,$39,$83,$39,  4,  0,  4,$39,$43
                .BYTE   0,  4,$39,  3,$8F,  0,  0,  0
track_150:      .BYTE $80,$B0,$8E,  2,$9D,  0,$A0,  1,$82, $A,$A1,$F6,$8E,  3,  0,  3
                                        ; DATA XREF: ROM:9773↑o
                .BYTE $36,  3,  0,  3,$36,  3,$8F,  0,$9D, $B,$A0,  1,$A1,$F6,$A4,$10 ; 56 bytes
                .BYTE $A5,$F4,  0,  3,$35,$43,  0,  4,$35,$83,$35,  4,  0,  4,$35,$43
                .BYTE   0,  4,$35,  3,$8F,  0,  0,  0
track_151:      .BYTE $80,$B0,$8E,  2,$9D,  0,$A0,  2,$82, $A,$A1,$F6,$8E,  3,  0,  3
                                        ; DATA XREF: ROM:9775↑o
                .BYTE $34,  3,  0,  3,$34,  3,$8F,  0,$9D,$24,$A0,  2,$A1,$F6,$A4,$10 ; 56 bytes
                .BYTE $A5,$F4,  0,  3,$32,$43,  0,  4,$32,$83,$32,  4,  0,  4,$32,$43
                .BYTE   0,  4,$32,  3,$8F,  0,  0,  0
track_152:      .BYTE $80,$B0,$8E,  2,$9D,  1,$82,  9,$A1,$F6,$A0,  1,$8E,  3,  0,  3
                                        ; DATA XREF: ROM:9777↑o
                .BYTE $2F,  3,  0,  3,$2F,  3,$8F,  0,$9D,$24,$A0,  1,$A1,$F6,$A4,$10 ; 56 bytes
                .BYTE $A5,$F4,  0,  3,$2F,$43,  0,  4,$2F,$83,$2F,  4,  0,  4,$2F,$43
                .BYTE   0,  4,$2F,  3,$8F,  0,  0,  0
track_153:      .BYTE $80,$B0,$9D,$1A,$82, $A,$A1,$F6,$A0,  1,$53,  6,$53,  7,$53,  6
                                        ; DATA XREF: ROM:9779↑o
                .BYTE $53,  7,$53,  6,$53,  7,$53,  7,$54,  7,$56,  7,$53,  6,$53,  7 ; 168 bytes
                .BYTE $53,  6,$53,  7,$53,  6,$53,  7,$51,  7,$4F,  7,$4C,  7,$53,  6
                .BYTE $53,  7,$53,  6,$53,  7,$53,  6,$53,  7,$53,  7,$54,  7,$56,  7
                .BYTE $9D,$31,$A4,$10,$A5,$F6,$A1,$F6,$8E,  2,  0,  3,$55,  3,  0,  3
                .BYTE $55,  3,$8F,  0,$9D,$1A,$82, $A,$A1,$F6,$A0,  2,$53,  6,$53,  7
                .BYTE $53,  6,$53,  7,$53,  6,$53,  7,$53,  7,$54,  7,$56,  7,$53,  6
                .BYTE $53,  7,$53,  6,$53,  7,$53,  6,$53,  7,$51,  7,$4F,  7,$4C,  7
                .BYTE $53,  6,$53,  7,$53,  6,$53,  7,$53,  6,$53,  7,$53,  7,$54,  7
                .BYTE $56,  7,$9D,$31,$A1,$F6,$A4,$10,$A5,$F6,$8E,  2,  0,  3,$55,  3
                .BYTE   0,  3,$55,  3,$8F,  0,  0,  0
track_154:      .BYTE $80,$B0,$9D,$11,$82, $D,$A1,$F6,$8E,  3,$28,  6,$28,  7,$28,  6
                                        ; DATA XREF: ROM:977B↑o
                .BYTE $28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$8F,  0,$82, $F,$A1,$F6 ; 106 bytes
                .BYTE $8E,  2,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$8F,  0,$82, $D,$A1,$F6,$8E,  3,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$8F,  0,$82, $F,$A1,$F6
                .BYTE $A4,$10,$A5,$F4,$8E,  2,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6
                .BYTE $28,  7,$28,  6,$28,  7,$8F,  0,  0,  0
track_155:      .BYTE $9D,$11,$80,$B0,$A1,$F6,$8E,  3,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                                        ; DATA XREF: ROM:977D↑o
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0,$8E,  2,$1C,  6,$1C,  7 ; 92 bytes
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0,$8E,  3
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $8F,  0,$A4,$10,$A5,$F4,$8E,  2,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0,  0,  0
track_168:      .BYTE $9D,$17,$80,$80,$34,  9,$39,  9,$3C,  9,$3E,  4,$3C,  9,$39,  9
                                        ; DATA XREF: ROM:9797↑o
                .BYTE $3E,  9,$81,$FE,$3C,  9,$81,$FD,$39,  9,  0,  0 ; 28 bytes
track_169:      .BYTE $80,$B0,$9D,$1E,$31,  7,$31,  7,$9D,$34,$A0,  1,$35,  7,$A0,  3
                                        ; DATA XREF: ROM:9799↑o
                .BYTE $30,  7,$30,  7,$A0,  2,$2B,  7,$A0,  1,$35,  7,$35,  7,$A0,  3 ; 178 bytes
                .BYTE $30,  7,$30,  7,$A0,  2,$2B,  7,$2B,  7,$8E,  8,$9D,$1E,  0,  3
                .BYTE $31,$36,$31,  7,  0,  3,$31,$36,$31,  7,  0,  3,$31,$36,$31,  7
                .BYTE   0,  3,$9D,$34,$A0,  1,$35,  7,$A0,  3,$30,  7,$A0,  2,$2B,  7
                .BYTE $8F,  0,$9D,$1E,$A4,  8,$A5,$F8,  0,  3,$31,$36,$31,  7,  0,  3
                .BYTE $31,$36,$31,  7,$A4,  8,$A5,$F8,  0,  3,$31,$36,$31,  7,  0,  3
                .BYTE $9D,$34,$A1,$F0,$A0,  1,$35,  7,$A0,  3,$30,  7,$A0,  2,$2B,  7
                .BYTE $9D,$1E,$A1,$F0,$A4,  8,$A5,$F8,  0,  3,$31,$36,$31,  7,  0,  3
                .BYTE $31,$36,$31,  7,$A4,  8,$A5,$F8,  0,  3,$31,$36,$31,  7,  0,  3
                .BYTE $9D,$34,$A1,$E0,$A0,  1,$35,  7,$A0,  3,$30,  7,$A0,  2,$2B,  7
                .BYTE   0,  0
track_170:      .BYTE $80,$B0,  0,  1,$9D,$21,$8E,$10,$1D,  6,$1D,  7,$1D,  6,$1D,  7
                                        ; DATA XREF: ROM:979B↑o
                .BYTE $1D,  6,$1D,  7,$1D,  6,$1D,  7,$8F,  0,$A4,$20,$A5,$F8,$8E,  4 ; 52 bytes
                .BYTE $1D,  6,$1D,  7,$1D,  6,$1D,  7,$1D,  6,$1D,  7,$1D,  6,$1D,  7
                .BYTE $8F,  0,  0,  0
track_171:      .BYTE $80,$B0,  0,  1,$9D,$35,$A0,  1,$8E,$10,$44,  3,$44,  3,$44,  3
                                        ; DATA XREF: ROM:979D↑o
                .BYTE $44,  3,$8F,  0,$A4,$20,$A5,$F8,$8E,  4,$44,  3,$44,  3,$44,  3 ; 38 bytes
                .BYTE $44,  3,$8F,  0,  0,  0
track_172:      .BYTE $80,$B0,  0,  1,$9D,$11,$8E,$10,$28,  6,$28,  7,$28,  6,$28,  7
                                        ; DATA XREF: ROM:979F↑o
                .BYTE $28,  6,$28,  7,$28,  6,$28,  7,$8F,  0,$A4,$20,$A5,$F8,$8E,  4 ; 52 bytes
                .BYTE $28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7,$28,  6,$28,  7
                .BYTE $8F,  0,  0,  0
track_173:      .BYTE $80,$B0,  0,  1,$9D,$11,$8E,$10,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                                        ; DATA XREF: ROM:97A1↑o
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$8F,  0,$A4,$20,$A5,$F8,$8E,  4 ; 52 bytes
                .BYTE $1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7,$1C,  6,$1C,  7
                .BYTE $8F,  0,  0,  0
track_174:      .BYTE $80,$B0,  0,  1,$9D, $B,$A0,  2,$8E,  2,  0,  1,$8F,  0,  0,  6
                                        ; DATA XREF: ROM:97A3↑o
                .BYTE $2F,  7,$3B,  6,$2F,  7,$3B,  7,$3B,  7,$2F,  7,$3B,  6,$39,  7 ; 140 bytes
                .BYTE $A4,  8,$A5,$F6,  0,  6,$2F,  7,$39,  6,$2F,  7,$39,  7,$39,  7
                .BYTE $2F,  7,$39,  6,$37,  7,$8E,  6,  0,  6,$2F,  7,$3B,  6,$2F,  7
                .BYTE $3B,  7,$3B,  7,$2F,  7,$3B,  6,$39,  7,  0,  6,$2F,  7,$39,  6
                .BYTE $2F,  7,$39,  7,$39,  7,$2F,  7,$39,  6,$37,  7,$8F,  0,$A4,$20
                .BYTE $A5,$F8,$8E,  2,  0,  6,$2F,  7,$3B,  6,$2F,  7,$3B,  7,$3B,  7
                .BYTE $2F,  7,$3B,  6,$39,  7,  0,  6,$2F,  7,$39,  6,$2F,  7,$39,  7
                .BYTE $39,  7,$2F,  7,$39,  6,$37,  7,$8F,  0,  0,  0
track_175:      .BYTE $80,$B0,  0,  1,$9D,$24,$A0,  1,$8E,  2,  0,  1,$8F,  0,  0,  6
                                        ; DATA XREF: ROM:97A5↑o
                .BYTE $28,  7,$37,  6,$28,  7,$37,  7,$37,  7,$28,  7,$37,  6,$36,  7 ; 140 bytes
                .BYTE $A4,  8,$A5,$F6,  0,  6,$28,  7,$36,  6,$28,  7,$36,  7,$36,  7
                .BYTE $28,  7,$36,  6,$34,  7,$8E,  6,  0,  6,$28,  7,$37,  6,$28,  7
                .BYTE $37,  7,$37,  7,$28,  7,$37,  6,$36,  7,  0,  6,$28,  7,$36,  6
                .BYTE $28,  7,$36,  7,$36,  7,$28,  7,$36,  6,$34,  7,$8F,  0,$A4,$20
                .BYTE $A5,$F8,$8E,  2,  0,  6,$28,  7,$37,  6,$28,  7,$37,  7,$37,  7
                .BYTE $28,  7,$37,  6,$36,  7,  0,  6,$28,  7,$36,  6,$28,  7,$36,  7
                .BYTE $36,  7,$28,  7,$36,  6,$34,  7,$8F,  0,  0,  0
track_176:      .BYTE $80,$B0,$9D,$2F,  0,  1,$A1,$FF,$8E,  4,  0,  1,$8F,  0,$8C,$40
                                        ; DATA XREF: ROM:97A7↑o
                .BYTE $4A,$89,$4C,$C2,$4C,$C4,$8C,  0,$4C,  3,$4A,  7,$48,  7,$47,  7 ; 232 bytes
                .BYTE $45,  7,$43,  7,$42,  7,$40,  7,$3E,  7,$3C,  7,$8C,$50,$3E,$8D
                .BYTE $40,$8D,$40,  7,$3E,$8D,$40,$8D,$40,  7,$3E,  7,$3B,  7,$3E,  6
                .BYTE $3E,$87,$40,$83,$8C,  0,$40,  2,  0,  2,$8C,$50,$51,$8D,$53,$8D
                .BYTE $53,  7,$51,$8D,$53,$8D,$53,  7,$51,$8D,$53,$8D,$53,  7,$51,$84
                .BYTE $53,$C3,$8C,  0,$53,  3,$51,  7,$4F,  7,$4E,  7,$4C,  7,$4A,  7
                .BYTE $48,  7,$4A,  7,$4C,  7,$4E,  7,$4C,  7,$4A,  7,$48,  7,$47,  7
                .BYTE $45,  7,$43,  7,$45,  7,$47,  7,$48,  7,$47,  7,$45,  7,$43,  7
                .BYTE $47,  7,$43,  7,$40,  7,$47,  7,$43,  7,$40,  7,$8C,$40,$47,$89
                .BYTE $49,$83,$49,$44,$8C,  0,$47,  7,$43,  7,$40,  7,$47,  7,$43,  7
                .BYTE $40,  7,$8C,$40,$3C,$89,$3E,$83,$3E,$44,$8C,  0,$47,  7,$43,  7
                .BYTE $40,  7,$47,  7,$43,  7,$40,  7,$8C,$40,$4A,$8D,$4C,$8D,$4C,  7
                .BYTE $4A,$8D,$4C,$8D,$4C,  7,$4A,  7,$47,  7,$4A,$8D,$4C,$C2,$4C,$87
                .BYTE $4C,$8D,$8C,  0,$4C,  1,  0,  0
track_177:      .BYTE $80,$B0,$9D,$2F,$A1,$FD,$8C,$40,$4A,$89,$4C,$C2,$4C,$C4,$8C,  0
                                        ; DATA XREF: ROM:97A9↑o
                .BYTE $4C,  3,$4A,  7,$48,  7,$47,  7,$45,  7,$43,  7,$42,  7,$40,  7 ; 68 bytes
                .BYTE $3E,  7,$3C,  7,$8C,$50,$3E,$8D,$40,$8D,$40,  7,$3E,$8D,$40,$8D
                .BYTE $40,  7,$3E,  7,$3B,  7,$3E,  6,$3E,$87,$40,$83,$8C,  0,$40,  2
                .BYTE   0,  2,  0,  0
track_185:      .BYTE $9D,$19,$82, $F,$80,$C3,$A0,  2,  0,  9,  0,  9,$2F,  9,  0,  9
                                        ; DATA XREF: ROM:97B9↑o
                .BYTE $32,  9,  0,  9,$34,  9,  0,  9,$38,  9,  0,  9,$3B,  9,  0,  9 ; 100 bytes
                .BYTE $3E,  9,  0,  9,$40,  9,  0,  9,$44,  9,  0,  9,$47,  9,  0,  9
                .BYTE $4A,  9,  0,  9,$4C,  9,  0,  9,$A0,  1,$50,  9,  0,  9,$53,  9
                .BYTE   0,  9,$56,  9,  0,  9,$58,  9,  0,  9,$5C,  9,  0,  9,$5A,  9
                .BYTE   0,  9,$8E,  6,$5F,  9,  0,  9,$5A,  9,  0,  9,$81,$FC,$A1,$FC
                .BYTE $8F,  0,  0,  0
track_184:      .BYTE $9D,$19,$82, $F,$80,$C3,$A0,  1,  0,  9,$2A,  9,  0,  9,$34,  9
                                        ; DATA XREF: ROM:97B7↑o
                .BYTE   0,  9,$2F,  9,  0,  9,$39,  9,  0,  9,$36,  9,  0,  9,$40,  9 ; 100 bytes
                .BYTE $A0,  2,  0,  9,$3B,  9,  0,  9,$45,  9,  0,  9,$42,  9,  0,  9
                .BYTE $4C,  9,  0,  9,$47,  9,  0,  9,$51,  9,  0,  9,$4E,  9,  0,  9
                .BYTE $58,  9,  0,  9,$53,  9,  0,  9,$5D,  9,  0,  9,$58,  9,  0,  9
                .BYTE $5D,  9,$8E,  7,  0,  9,$5D,  9,  0,  9,$58,  9,$81,$FC,$A1,$FC
                .BYTE $8F,  0,  0,  0
track_180:      .BYTE $9D,  9,$A1,$CE,$80,$FF,$A4,  8,$A5,$32,$38,$84,$38,$84,$38,$84
                                        ; DATA XREF: ROM:97AF↑o
                .BYTE $38,$84,$38,$84,$38,$84,$38,$84,$38,$84,$A4,  8,$A5,$CE,$80,$E0 ; 54 bytes
                .BYTE $38,$84,$38,$84,$38,$84,$38,$84,$38,$84,$38,$84,$38,$84,$38,  4
                .BYTE $80,$A0,  0,$41,  0,  0
track_181:      .BYTE $9D,  9,$A1,$CE,$80,$FF,$A4,  8,$A5,$32,$33,$84,$33,$84,$33,$84
                                        ; DATA XREF: ROM:97B1↑o
                .BYTE $33,$84,$33,$84,$33,$84,$33,$84,$33,$84,$A4,  8,$A5,$CE,$80,$E0 ; 56 bytes
                .BYTE $33,$84,$33,$84,$33,$84,$33,$84,$33,$84,$33,$84,$33,$84,$33,  4
                .BYTE $80,$A0,  0,  1,  0,  3,  0,  0
track_182:      .BYTE $9D,  9,$A1,$CE,$80,$FF,$A4,  8,$A5,$32,$31,$84,$31,$84,$31,$84
                                        ; DATA XREF: ROM:97B3↑o
                .BYTE $31,$84,$31,$84,$31,$84,$31,$84,$31,$84,$A4,  8,$A5,$CE,$80,$E0 ; 54 bytes
                .BYTE $31,$84,$31,$84,$31,$84,$31,$84,$31,$84,$31,$84,$31,$84,$31,  4
                .BYTE $80,$A0,  0,  1,  0,  0
track_183:      .BYTE $9D,  9,$A1,$CE,$80,$FF,$A4,  8,$A5,$32,$39,$84,$39,$84,$39,$84
                                        ; DATA XREF: ROM:97B5↑o
                .BYTE $39,$84,$39,$84,$39,$84,$39,$84,$39,$84,$A4,  8,$A5,$CE,$80,$E0 ; 54 bytes
                .BYTE $39,$84,$39,$84,$39,$84,$39,$84,$39,$84,$39,$84,$39,$84,$39,  4
                .BYTE $80,$A0,  0,$42,  0,  0
track_178:      .BYTE $9D,  9,$A1,$CE,$80,$FF,  0,  9,$A4,  8,$A5,$32,$35,$84,$35,$84
                                        ; DATA XREF: ROM:97AB↑o
                .BYTE $35,$84,$35,$84,$35,$84,$35,$84,$35,$84,$35,$84,$A4,  8,$A5,$CE ; 56 bytes
                .BYTE $80,$E0,$35,$84,$35,$84,$35,$84,$35,$84,$35,$84,$35,$84,$35,$84
                .BYTE $35,  4,$80,$A0,  0,  3,  0,  0
track_179:      .BYTE $9D,  9,$A1,$CE,$80,$FF,$A0,  2,  0,  9,$A4,  8,$A5,$32,$23,$84
                                        ; DATA XREF: ROM:97AD↑o
                .BYTE $23,$84,$23,$84,$23,$84,$23,$84,$23,$84,$23,$84,$23,$84,$A4,  8 ; 58 bytes
                .BYTE $A5,$CE,$80,$E0,$23,$84,$23,$84,$23,$84,$23,$84,$23,$84,$23,$84
                .BYTE $23,$84,$23,  4,$80,$A0,  0,  2,  0,  0
instrument_ptrs:.WORD instrument_35     ; DATA XREF: seq_op_9D_load_instrument+5↑r
                                        ; ym_voice_write+15↑r ...
                                        ; 56 pointers to the YM2151 instrument records (54 distinct, 42 bytes each), used by music opcode $9D
                .WORD instrument_25
                .WORD instrument_53
                .WORD instrument_26
                .WORD instrument_37
                .WORD instrument_38
                .WORD instrument_38
                .WORD instrument_34
                .WORD instrument_34
                .WORD instrument_30
                .WORD instrument_27
                .WORD instrument_31
                .WORD instrument_24
                .WORD instrument_21
                .WORD instrument_22
                .WORD instrument_23
                .WORD instrument_20
                .WORD instrument_19
                .WORD instrument_32
                .WORD instrument_18
                .WORD instrument_17
                .WORD instrument_16
                .WORD instrument_15
                .WORD instrument_36
                .WORD instrument_11
                .WORD instrument_33
                .WORD instrument_42
                .WORD instrument_41
                .WORD instrument_40
                .WORD instrument_39
                .WORD instrument_52
                .WORD instrument_51
                .WORD instrument_50
                .WORD instrument_49
                .WORD instrument_48
                .WORD instrument_47
                .WORD instrument_46
                .WORD instrument_45
                .WORD instrument_44
                .WORD instrument_43
                .WORD instrument_13
                .WORD instrument_12
                .WORD instrument_10
                .WORD instrument_14
                .WORD instrument_09
                .WORD instrument_08
                .WORD instrument_07
                .WORD instrument_06
                .WORD instrument_05
                .WORD instrument_04
                .WORD instrument_03
                .WORD instrument_02
                .WORD instrument_28
                .WORD instrument_29
                .WORD instrument_01
                .WORD instrument_00     ; YM2151 instrument record, 42 bytes: loaded into a voice by music opcode $9D
instrument_00:  .BYTE $EC, 0, 0, $73, 1, $B, 3, 4, 1, $22, $67, $19, $DE
                                        ; DATA XREF: ROM:D8D6↑o
                .BYTE 2, 4, $F0, $21, 7, $1D, $84, 3, 3, $32, 9, $5D, $89 ; YM2151 instrument record, 42 bytes: loaded into a voice by music opcode $9D
                .BYTE 3, $F3, 0, $F3, 0, $43, 0, $F5, 0, $45, 0, $80, 0
                .BYTE 0, 0, 0
instrument_01:  .BYTE $C7, 0, 0, 0, 1, 0, $1F, $80, $1F, $FF, 1, 0, $1F
                                        ; DATA XREF: ROM:D8D4↑o
                .BYTE $80, $1F, $FF, 1, 0, $1F, $80, $1F, $FF, 1, 0, $1F
                .BYTE $80, $1F, $FF, 0, 0, 0, 0, 0, 0, 0, 0, 0, $80, 0
                .BYTE 0, 0, 0
instrument_02:  .BYTE $C6, 0, 0, $20, $39, $1F, $9F, 0, $40, 3, $71, 0
                                        ; DATA XREF: ROM:D8CE↑o
                .BYTE $9E, $86, $B, $F6, $73, 0, $DE, $8C, $81, $D5, $32
                .BYTE 1, $5E, $94, 6, $73, 0, $47, 0, $47, $80, 7, 0, 7
                .BYTE $C8, $80, 0, 2, 0, 0
instrument_03:  .BYTE $C0, 0, 0, 0, $71, $19, $B, $C, $4C, $F6, $70, $A
                                        ; DATA XREF: ROM:D8CC↑o
                .BYTE $10, $C, $4C, $39, $30, $19, $F, $17, $17, 7, 0
                .BYTE 0, $11, $97, $17, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, $80
                .BYTE 0, 0, 0, 0
instrument_04:  .BYTE $F4, 0, 0, 0, 4, 8, $1F, 1, $C0, $F0, 2, 8, $1F
                                        ; DATA XREF: ROM:D8CA↑o
                .BYTE 7, 7, $58, 2, 4, $1F, $8A, $A, $57, 0, 0, $1F, $8F
                .BYTE $CA, $5A, 0, 0, 0, 0, 0, 4, 0, 0, 0, $80, 0, 0, 0
                .BYTE 0
instrument_05:  .BYTE $DC, 0, 0, $30, 1, $F, $5F, 0, $A, 3, 4, $19, $5F
                                        ; DATA XREF: ROM:D8C8↑o
                .BYTE $F, $A, 3, 2, 5, $1F, $8B, $A, $43, 2, 0, $53, $8F
                .BYTE $CA, 3, 0, $45, 0, $F5, 0, $55, 0, $43, $C8, $A3
                .BYTE 3, 2, 0, 0
instrument_06:  .BYTE $FB, 0, 0, 0, $62, 8, $1F, $1F, $10, $30, $72, 8
                                        ; DATA XREF: ROM:D8C6↑o
                .BYTE $1F, 2, 2, $F9, $30, 8, $1F, 6, 6, $B6, $21, 0, $1F
                .BYTE $86, 4, $F6, 0, 0, 0, $30, 0, 0, 0, 0, 0, $80, 0
                .BYTE 2, 0, 0
instrument_07:  .BYTE $D7, 0, 0, $43, $71, 4, $C, $99, 0, 6, $7C, $20
                                        ; DATA XREF: ROM:D8C4↑o
                .BYTE 7, $80, $41, 5, $31, 4, 8, $80, $C1, 5, $71, 0, 6
                .BYTE $80, $41, 5, 0, 0, 0, 0, 0, 0, 0, 0, $C3, $C1, 4
                .BYTE 2, 0, 0
instrument_08:  .BYTE $F3, 0, 0, $50, $60, $19, $4B, 0, 0, $F7, $70, $A
                                        ; DATA XREF: ROM:D8C2↑o
                .BYTE $14, $11, 0, $29, $70, 8, $52, $11, $C0, $27, 7
                .BYTE 0, $E, $96, $C0, $29, 0, 5, 0, $45, 0, 5, 0, $24
                .BYTE $C8, $E3, 0, 3, 0, 0
instrument_09:  .BYTE $D4, 0, 0, 0, $20, 8, $D9, $A, $4C, 6, $40, 8, $93
                                        ; DATA XREF: ROM:D8C0↑o
                .BYTE $A, $4C, 8, $76, 0, $9F, $8E, $4F, 6, $36, 0, $9F
                .BYTE $8A, $4E, 6, 0, 0, 0, $33, 0, 0, 0, 0, 0, $80, 0
                .BYTE 0, 0, 0
instrument_10:  .BYTE $DC, 0, 0, $22, $3B, $1F, $DF, $E, 0, $FF, 7, $15
                                        ; DATA XREF: ROM:D8BC↑o
                .BYTE $5F, $10, 5, $A0, 1, $B, $DE, $89, 7, $16, $71, 0
                .BYTE $DE, $87, 4, $17, 0, $46, 0, $36, 0, $17, $80, $17
                .BYTE $C8, $9E, 4, 2, 0, 0
instrument_11:  .BYTE $DA, 0, 0, 0, $30, $F, $14, 0, 0, $F4, $10, $23
                                        ; DATA XREF: ROM:D898↑o
                .BYTE $19, 0, $40, $F4, $6F, $2D, $1A, $16, $8B, $96, $A
                .BYTE 0, $1E, $8C, $CE, $B6, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE $80, 0, 0, 0, 0
instrument_12:  .BYTE $C5, 0, 0, $70, $70, $7F, $A, 5, $43, 5, 7, 7, 5
                                        ; DATA XREF: ROM:D8BA↑o
                .BYTE $83, $43, $1E, 2, 0, $D, $80, 2, $F5, $36, 7, 4
                .BYTE $86, $CD, $25, 0, 0, 0, 0, 0, 0, 0, 0, $BE, $E4
                .BYTE 0, 3, 0, 0
instrument_13:  .BYTE $EC, 0, 0, $30, $30, $D, $B, 5, $81, 3, 2, 8, $C
                                        ; DATA XREF: ROM:D8B8↑o
                .BYTE 8, $C1, 6, $74, 0, $C, $85, $40, 4, 4, 6, $C, $8F
                .BYTE 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, $C6, $DA, 0, 0, 2
                .BYTE 0
instrument_14:  .BYTE $DD, 0, 0, 0, $30, 8, $14, 0, 0, $F4, $10, $C, $19
                                        ; DATA XREF: ROM:D8BE↑o
                .BYTE $80, $40, $F4, $6F, 0, $1A, $96, $8B, $16, 4, 0
                .BYTE $1E, $8C, $CE, $B6, 0, 0, 0, 0, 0, 0, 0, 0, 0, $80
                .BYTE 0, 0, 0, 0
instrument_15:  .BYTE $FC, 0, 0, $72, $38, $2F, $DF, $A, $F, $59, $32
                                        ; DATA XREF: ROM:D894↑o
                .BYTE $51, $1F, $B, $F, $19, $32, $1B, $D4, $86, 0, $F9
                .BYTE $32, 0, $15, $8B, 9, $19, 0, $43, 0, $43, 0, $45
                .BYTE 0, $45, $B4, $FF, 4, 2, 0, 0
instrument_16:  .BYTE $EE, 0, 0, $63, $A, $1E, $F, $E, 0, $15, 2, 0, $D
                                        ; DATA XREF: ROM:D892↑o
                .BYTE $8A, 0, $86, 8, 0, 7, $8A, 0, $95, 5, 0, $13, $83
                .BYTE 0, $A, 0, 0, 0, 0, 0, 0, 0, 0, $D2, $9E, 0, 1, 0
                .BYTE 0
instrument_17:  .BYTE $EE, 0, 0, $22, 2, $19, $5E, 5, $89, $A3, 0, 0, $5E
                                        ; DATA XREF: ROM:D890↑o
                .BYTE $88, 9, $A3, 0, 3, $5E, $85, $C9, $A3, $71, $11
                .BYTE $5E, $85, $41, $A3, 0, $46, 0, $36, 0, $17, $80
                .BYTE $17, $C8, $9E, 4, 2, 0, 0
instrument_18:  .BYTE $DC, 0, 0, $70, 3, $23, $18, 0, $C0, $A, 4, $23
                                        ; DATA XREF: ROM:D88E↑o
                .BYTE $18, 0, $40, $A, 0, 0, $18, $80, 0, $A, 0, 0, $18
                .BYTE $80, 0, $A, 0, 0, 0, 0, 0, $60, 0, $60, $64, $B2
                .BYTE 3, 2, 0, 0
instrument_19:  .BYTE $E0, 0, 0, 0, 3, $E, $9F, $10, 8, $B6, $70, $15
                                        ; DATA XREF: ROM:D88A↑o
                .BYTE $DC, 4, 8, $B6, $30, $3D, $D0, $A, $48, $B6, 0, 0
                .BYTE $DC, $80, 6, $96, 0, $46, 0, $46, 0, $46, 0, 3, 0
                .BYTE $80, 0, 2, 0, 0
instrument_20:  .BYTE $CB, 0, 0, $22, 0, $7F, $8E, $A, 0, $15, 0, 8, $C3
                                        ; DATA XREF: ROM:D888↑o
                .BYTE 8, 4, $E3, 0, $19, $C3, 8, 4, $E3, 0, 0, $93, $89
                .BYTE $1F, $EF, 0, $32, 0, $37, 0, $37, 0, 7, $C6, $AD
                .BYTE 3, 2, 0, 0
instrument_21:  .BYTE $E5, 0, 0, 0, 0, 8, $1F, 0, $1F, $BD, 0, 0, $1F
                                        ; DATA XREF: ROM:D882↑o
                .BYTE $8A, $A, $9F, 4, 0, $5F, $8C, $D, $BD, 0, 0, $5F
                .BYTE $8A, 3, $8F, 0, 4, 0, 2, 0, 4, 0, 0, 0, $80, 0, 0
                .BYTE 0, 0
instrument_22:  .BYTE $EE, 0, 0, $61, $31, $2F, 5, 9, 0, $81, $22, 6, 6
                                        ; DATA XREF: ROM:D884↑o
                .BYTE $84, 0, $59, $11, 7, 8, $84, 0, $34, $71, $B, 6
                .BYTE $84, 0, $36, 0, 7, 0, 7, 0, 7, 0, 4, $C8, $8D, $B
                .BYTE 2, 0, 0
instrument_23:  .BYTE $FA, 0, 0, $33, 1, $21, $4A, 7, 0, $26, 1, $2D, $4C
                                        ; DATA XREF: ROM:D886↑o
                .BYTE 0, 0, 5, 2, $45, $4E, $E, $80, $86, 1, 0, $51, $85
                .BYTE 0, $29, 0, $15, 0, 5, 0, 5, 0, $A0, $C8, $A3, 0
                .BYTE 2, 0, 0
instrument_24:  .BYTE $FB, 0, 0, $20, 0, $28, $9E, 1, $80, $F3, $70, $1F
                                        ; DATA XREF: ROM:D880↑o
                .BYTE $5C, $18, $48, $44, 0, $28, $1C, $B, 0, $F2, 0, 0
                .BYTE $5F, $8B, 7, $F4, 0, $41, 0, 3, 0, 1, 0, 7, $AA
                .BYTE $B2, 0, 2, 0, 0
instrument_25:  .BYTE $FA, 0, 0, $30, $71, $23, $1F, 0, 0, 5, $51, $16
                                        ; DATA XREF: ROM:D86A↑o
                .BYTE $13, 5, 0, 5, $34, $2D, $14, $10, 0, $37, $51, 0
                .BYTE $10, $83, 0, $16, 0, $20, 0, $30, 0, 0, 0, 0, $CA
                .BYTE $BC, 3, 2, 0, 0
instrument_26:  .BYTE $F0, 0, 0, $50, $60, $19, $4B, 0, 0, $F7, $70, $A
                                        ; DATA XREF: ROM:D86E↑o
                .BYTE $14, $11, 0, $29, $30, $D, $52, $11, 0, $27, 0, 0
                .BYTE $E, $96, 0, $29, 0, 5, 0, $45, 0, 5, 0, $24, $C8
                .BYTE $E3, 0, 3, 0, 0
instrument_27:  .BYTE $FA, 0, 0, $33, 1, $1C, $4D, 7, 0, $26, 1, $28, $4F
                                        ; DATA XREF: ROM:D87C↑o
                .BYTE 0, 0, 5, 2, $40, $51, $E, $80, $86, 1, 0, $54, $85
                .BYTE 0, $29, 0, $10, 0, 0, 0, 0, 0, $A0, $C8, $A3, 0
                .BYTE 2, 0, 0
instrument_28:  .BYTE $C4, 0, 0, 0, 0, $7F, $1C, $1F, $1F, $BF, 1, 8, $1C
                                        ; DATA XREF: ROM:D8D0↑o
                .BYTE $1F, $5F, $BF, $70, 0, $1F, $8E, $D, $27, 0, 0, $1F
                .BYTE $8E, $D, $26, 0, 0, 0, 0, 0, 0, 0, 0, 0, $80, 0
                .BYTE 0, 0, 0
instrument_29:  .BYTE $FC, 0, 0, 0, $79, 8, $1F, 0, $C0, $F0, $F, $19
                                        ; DATA XREF: ROM:D8D2↑o
                .BYTE $1F, 0, $DF, $BF, 7, 0, $1F, $93, $1B, $AF, $7F
                .BYTE $D, $1F, $93, $10, $2C, 0, 0, 0, 4, 0, 5, 0, 7, 0
                .BYTE $80, 0, 0, 0, 0
instrument_30:  .BYTE $FA, 0, 0, $21, 1, $17, $8D, 6, 2, $18, 1, $1F, $15
                                        ; DATA XREF: ROM:D87A↑o
                .BYTE $E, 0, $28, $23, $28, $4F, 8, 0, $18, $11, 0, $52
                .BYTE $83, 0, $28, 0, $55, 0, $45, 0, $45, $80, $24, $C8
                .BYTE $9E, 3, 2, 0, 0
instrument_31:  .BYTE $FA, 0, 0, $33, 1, $19, $8E, $E, 0, $13, 1, $28
                                        ; DATA XREF: ROM:D87E↑o
                .BYTE $8D, $E, 0, $13, 7, $29, $8E, $E, $40, $FA, 1, 0
                .BYTE $53, $83, 0, $A, 0, $12, 0, 3, 0, $83, 0, 5, $C8
                .BYTE $A3, 0, 2, 0, 0
instrument_32:  .BYTE $DC, 0, 0, 1, $7F, $23, $1F, $F, 0, $8A, 1, $23
                                        ; DATA XREF: ROM:D88C↑o
                .BYTE $9E, 6, $B, $F6, 1, $12, $DB, $87, $A, $86, 1, 0
                .BYTE $1F, $80, 0, $F7, 0, $40, 0, $40, $80, 0, 0, 0, $B4
                .BYTE $8A, $C, 2, 0, 0
instrument_33:  .BYTE $F9, 0, 0, $31, 2, $16, $5F, $C, 0, $F4, 2, $2A
                                        ; DATA XREF: ROM:D89A↑o
                .BYTE $1F, 6, 5, $15, 1, $24, $5F, $D, 6, $15, 1, 5, $9F
                .BYTE $8C, 7, $14, 0, $C6, 0, $A6, 0, $46, 0, $43, $C8
                .BYTE $80, 0, 0, 0, 0
instrument_34:  .BYTE $FB, 0, 0, $73, $3C, $2A, $DF, 4, 4, $F7, $30, $10
                                        ; DATA XREF: ROM:D876↑o ROM:D878↑o
                .BYTE $1F, 4, 4, $17, $39, $21, $1F, 5, 4, 7, $31, 1, $DF
                .BYTE $81, 2, $AC, 0, $44, 0, $44, 0, $44, 0, $36, 0, $80
                .BYTE 0, 0, 0, 0
instrument_35:  .BYTE $FA, 0, 0, $30, $11, $1B, $59, $A, 0, $15, 1, $2F
                                        ; DATA XREF: ROM:instrument_ptrs↑o
                .BYTE $5C, $D, 0, $26, $15, $F, $59, $B, 0, $58, $11, 0
                .BYTE $4E, $84, 0, 6, 0, $22, 0, $42, 0, $51, $80, $15
                .BYTE $CA, $BC, 3, 2, 0, 0
instrument_36:  .BYTE $FB, 0, 0, $22, $72, $26, $DF, 9, $43, $E5, $31
                                        ; DATA XREF: ROM:D896↑o
                .BYTE $24, $D0, $B, 0, $25, 2, $31, $54, 7, 0, $F5, 1
                .BYTE 0, $8F, $84, 0, 8, 0, $47, 0, $37, 0, $47, 0, 7
                .BYTE $C6, $AD, 3, 2, 0, 0
instrument_37:  .BYTE $E0, 0, 0, 0, 5, $1A, $1F, 7, 7, $29, 0, $14, $9F
                                        ; DATA XREF: ROM:D870↑o
                .BYTE 9, 6, $19, $31, $38, $DF, 6, 6, $19, 1, 0, $9F, $86
                .BYTE 8, $F9, 0, 5, 0, $45, 0, $45, 0, 4, 0, $80, 0, 0
                .BYTE 0, 0
instrument_38:  .BYTE $C0, 0, 0, $31, 4, $26, $CC, 1, $80, $39, 0, $22
                                        ; DATA XREF: ROM:D872↑o ROM:D874↑o
                .BYTE $4F, 0, 0, 9, 5, $17, $DC, $13, 0, $7B, 2, 0, $50
                .BYTE $88, 0, $39, 0, $35, 0, $35, 0, $35, 0, $34, $C8
                .BYTE $9E, 3, 2, 0, 0
instrument_39:  .BYTE $EB, 0, 0, 0, $15, $21, $56, $11, $44, $D8, $73
                                        ; DATA XREF: ROM:D8A2↑o
                .BYTE $28, $11, $16, $90, $36, 2, $2F, $CA, 3, 2, $F7
                .BYTE $31, 0, $14, $94, 0, $28, 0, $40, $80, $A0, 0, $47
                .BYTE 0, 0, $64, $80, 0, 0, 2, 0
instrument_40:  .BYTE $FB, 0, 0, $30, 1, $24, $5F, 0, 0, 0, 4, $2A, $5F
                                        ; DATA XREF: ROM:D8A0↑o
                .BYTE $F, 0, 9, 2, $21, $13, $B, 0, $4B, 1, 0, $53, $8F
                .BYTE 0, 9, 0, $45, 0, $F5, 0, $55, 0, $43, $C8, $A3, 3
                .BYTE 2, 0, 0
instrument_41:  .BYTE $E4, 0, 0, $70, 0, 8, $87, 0, $C0, $F0, 2, 8, $47
                                        ; DATA XREF: ROM:D89E↑o
                .BYTE 0, $C0, $F0, $31, 0, $D, $80, 0, $F0, 1, 0, $D, $80
                .BYTE 0, $F0, 0, 7, 0, 7, 0, 7, 0, 7, $78, $FF, 0, 0, 0
                .BYTE 0
instrument_42:  .BYTE $FE, 0, 0, $21, 1, $29, $1F, $A, $F, $59, 1, 6, $14
                                        ; DATA XREF: ROM:D89C↑o
                .BYTE $8B, 0, $19, 1, $B, $14, $86, 0, $F9, 1, 4, $14
                .BYTE $8B, 0, $19, 0, $47, 0, $67, 0, $27, 0, $67, $CD
                .BYTE $9D, 4, 2, 0, 0
instrument_43:  .BYTE $C4, 0, 0, 0, $34, $18, $1F, $B, $CB, $B4, $37, $18
                                        ; DATA XREF: ROM:D8B6↑o
                .BYTE $1F, $B, $CB, $B4, 2, 0, $1F, $8C, $E, $B6, 2, 0
                .BYTE $1F, $8C, $E, $B6, 0, $40, 0, $30, 0, 0, 0, 0, 0
                .BYTE $80, 0, 0, 0, 0
instrument_44:  .BYTE $FC, 0, 0, $10, $77, $23, $1F, 3, 0, $F3, $27, $1E
                                        ; DATA XREF: ROM:D8B4↑o
                .BYTE $1F, 3, 0, $F3, $22, 0, $1D, $8B, 0, $F4, $72, 3
                .BYTE $1D, $8B, 0, $F4, 0, 4, 0, 2, 0, 3, 0, 5, 0, $96
                .BYTE 0, 2, 0, 0
instrument_45:  .BYTE $C3, 0, 0, $71, 0, $7F, 0, 0, 0, $F0, 0, 8, $1F
                                        ; DATA XREF: ROM:D8B2↑o
                .BYTE 0, $80, 0, 0, 8, $1F, 0, $C0, 0, 2, 0, 7, $80, 0
                .BYTE $F0, 0, 0, 0, 7, 0, 0, 0, 7, $78, $FF, $5A, 2, 0
                .BYTE 0
instrument_46:  .BYTE $FA, 0, 0, $21, 1, $18, $8E, $A, 0, $15, 1, $33
                                        ; DATA XREF: ROM:D8B0↑o
                .BYTE $4F, $B, 0, $25, $27, $1F, $59, $D, $43, $FF, $11
                .BYTE 0, $52, $83, 0, $28, 0, $32, 0, $43, 0, $43, $80
                .BYTE 4, $C8, $9E, 3, 2, 0, 0
instrument_47:  .BYTE $FA, 0, 0, $31, $31, $1A, $D9, $B, 0, $13, $32, $2D
                                        ; DATA XREF: ROM:D8AE↑o
                .BYTE $56, 0, 0, $1B, $39, $23, $DC, $C, $C, $5B, $34
                .BYTE 0, $54, $86, 0, $B, 0, $65, 0, $65, 0, $85, 0, $34
                .BYTE $C8, $9E, 3, 2, 0, 0
instrument_48:  .BYTE $FA, 0, 0, 0, 5, $2A, $1F, $17, 8, $FC, $45, $2D
                                        ; DATA XREF: ROM:D8AC↑o
                .BYTE $1D, $15, 8, $FC, 5, $2D, $5F, $F, 8, $F9, 1, 0
                .BYTE $DC, $86, 8, $29, 0, 2, 0, 3, 0, 5, 0, 5, 0, $80
                .BYTE 0, 0, 0, 0
instrument_49:  .BYTE $FC, 0, 0, 0, 6, $7F, $1F, 0, 0, 6, 1, 8, $1C, $1F
                                        ; DATA XREF: ROM:D8AA↑o
                .BYTE $5F, $BF, 1, 0, $17, $8F, $11, $2C, 0, 0, $1F, $93
                .BYTE $10, $2C, 0, 0, 0, 0, 0, 0, 0, 0, 0, $80, 0, 0, 0
                .BYTE 0
instrument_50:  .BYTE $C7, 0, 0, 0, 0, 0, $1F, $93, 0, $CF, 0, 0, $1F
                                        ; DATA XREF: ROM:D8A8↑o
                .BYTE $8E, $14, $1F, 0, 0, $1F, $93, $1F, $5F, 0, 0, $1F
                .BYTE $8E, $14, $1F, 0, 4, 0, 2, 0, 3, 0, 5, 0, $80, 0
                .BYTE 1, 0, 0
instrument_51:  .BYTE $C7, 0, 0, $31, $31, 7, $D, $80, 0, 8, $71, 0, $A
                                        ; DATA XREF: ROM:D8A6↑o
                .BYTE $92, 0, $F9, $51, 7, $D, $94, 0, $28, 1, $7F, $14
                .BYTE $82, 1, $3A, 0, 0, 0, 0, 0, 0, 0, 0, $C8, $9E, $1E
                .BYTE 2, 0, 0
instrument_52:  .BYTE $FC, 0, 0, 0, $F, $C, $1F, 0, 0, 8, 0, $11, $1F
                                        ; DATA XREF: ROM:D8A4↑o
                .BYTE $18, $40, $B8, 0, 7, $17, $8F, $11, $2C, 0, 0, $1F
                .BYTE $93, $10, $2C, 0, 0, 0, 4, 0, 5, 0, 7, 0, $80, 0
                .BYTE 0, 0, 0
instrument_53:  .BYTE $F4, 0, 0, 0, $35, $17, $1F, $13, $C0, $FF, 7, $17
                                        ; DATA XREF: ROM:D86C↑o
                .BYTE $1F, $10, 5, $A0, 1, 0, $1E, $8F, $11, $3C, $71
                .BYTE 0, $1F, $8F, $10, $88, 0, $46, 0, $36, 0, $17, $80
                .BYTE $17, $6E, $A8, $32, 3, 0, 0
note_lookup:    .BYTE   1               ; DATA XREF: stop_or_fade_sound+DA↑r
                                        ; lookup feeding ym_keycode_table (probable)
                .BYTE 1, 1, 1, 1, 1, 1, 1, 1; 0
                .BYTE 1, 1, 1, 1, 2, 5, 7, $A; 8
                .BYTE $C, $E, $11, $13, $16, $18, $1B, $1D; 16
                .BYTE $1F, $22, $24, $27, $29, $2B, $2E, $30; 24
                .BYTE $33, $35, $38, $3A, $3C, $3F, $41, $44; 32
                .BYTE $46, $48, $4B, $4D, $50, $52, $55, $57; 40
                .BYTE $59, $5C, $5E, $61, $63, $65, $68, $6A; 48
                .BYTE $6D, $6F, $72, $74, $76, $79, $7B, $7E; 56
                .BYTE $80, $82, $85, $87, $8A, $8C, $8E, $91; 64
                .BYTE $93, $96, $98, $9B, $9D, $9F, $A2, $A4; 72
                .BYTE $A7, $A9, $AB, $AE, $B0, $B3, $B5, $B8; 80
                .BYTE $BA, $BC, $BF, $C1, $C4, $C6, $C8, $CB; 88
                .BYTE $CD, $D0, $D2, $D5, $D7, $D9, $DC, $DE; 96
                .BYTE $E1, $E3, $E5, $E8, $EA, $ED, $EF, $F2; 104
                .BYTE $F4, $F6, $F9, $FB, $FE, $FF, $FF, $FF; 112
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF; 120
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FF, $FF; 128
                .BYTE $FF, $FF, $FF, $FF, $FF, $FF, $FE, $FC; 136
                .BYTE $FB, $F9, $F7, $F5, $F3, $F2, $F0, $EE; 144
                .BYTE $EC, $EA, $E9, $E7, $E5, $E3, $E1, $DF; 152
                .BYTE $DE, $DC, $DA, $D8, $D6, $D5, $D3, $D1; 160
                .BYTE $CF, $CD, $CC, $CA, $C8, $C6, $C4, $C3; 168
                .BYTE $BE, $BA, $B6, $B2, $AD, $A9, $A5, $A1; 176
                .BYTE $9C, $98, $94, $90, $8B, $87, $83, $7F; 184
                .BYTE $7A, $76, $72, $6E, $6A, $65, $61, $5D; 192
                .BYTE $59, $54, $50, $4C, $48, $43, $3F, $3B; 200
                .BYTE $39, $38, $36, $35, $33, $32, $30, $2E; 208
                .BYTE $2D, $2B, $2A, $28, $27, $25, $24, $22; 216
                .BYTE $21, $1F, $1D, $1C, $1A, $19, $17, $16; 224
                .BYTE $14, $13, $11, $F, $E, $C, $B, 9; 232
                .BYTE 8, 6, 5, 3, 2, 1, 1, 1; 240
                .BYTE 1, 1, 1, 1, 1, 1, 1; 248
pitch_env_01:   .BYTE   2,$3C,$14,  0,  4,$F8,  2,$FC,  2,$F8,  4,$FC
                                        ; DATA XREF: ROM:97D1↑o
                                        ; 12 bytes
vol_env_01:     .BYTE   2,$40,  4,  4,  0,  0,  2,$40,$FE,  2,$60,  0,  2,$90,  0,  2
                                        ; DATA XREF: ROM:97E7↑o
                .BYTE $80,  0,  2,$10,$FC,$12,  0,  0 ; 24 bytes
track_186:      .BYTE $86,  1,$87,  1,$90,  0,$82,  0,$8A,$40,  0,  7,$8A,  0,  0,$8A
                                        ; DATA XREF: ROM:97BB↑o
                .BYTE   0,  0           ; 18 bytes
pitch_env_02:   .BYTE   2,$10,  6,  0,  2,  4,  2,  0, $C,  4, $E,  0,  2,$FC,  2,  0
                                        ; DATA XREF: ROM:97D3↑o
                .BYTE   2,$FC,  6,  0,  2,$FC,  6,  0,  2,$FC,  6,  0,  2,$FC,  8,  0 ; 42 bytes
                .BYTE   2,$F8,  8,  0,  2,$FC,  6,  0,  4,$FC
vol_env_02:     .BYTE $62,  0,  0       ; DATA XREF: ROM:97E9↑o
                                        ; 3 bytes
track_187:      .BYTE $86,  2,$87,  2,$90,  0,$82,  0,$8A,$80,  0,$31,  0,  0
                                        ; DATA XREF: ROM:97BD↑o
                                        ; 14 bytes
pitch_env_03:   .BYTE $3A,  0,  2,$1C,  2,  0,  2,$FC,  6,  0,  2,  4,  2,  0,  2,$FC
                                        ; DATA XREF: ROM:97D5↑o
                .BYTE   6,  0,  2,  4,  4,  0,  2,$FC,  4,  0,  2,$FC,  4,  0,  2,$FC ; 78 bytes
                .BYTE   2,  0,  4,$FC,  2,  0,  2,  4,  2,$F8,  4,  0,  2,$18,  2,  0
                .BYTE   2,$FC, $A,  0,  2,$FC,  6,  0,  2,  4,  2,  0,  2,$FC,  6,  0
                .BYTE   2,  4, $A,  0,  2,$FC,  2,  0,  2,$FC,  4,  0,  2,$FC
vol_env_03:     .BYTE $B2,  0,  0       ; DATA XREF: ROM:97EB↑o
                                        ; 3 bytes
track_188:      .BYTE $86,  3,$87,  3,$90,  0,$82,  0,$8A,  0,  0,$1D,$8A,$80,  0,$BC
                                        ; DATA XREF: ROM:97BF↑o
                .BYTE   0,  0           ; 18 bytes
pitch_env_04:   .BYTE   2,$18,  2,  0,  2,  4,  2,  0,  2,  4,  2,  0,  2,$F8,  8,  0
                                        ; DATA XREF: ROM:97D7↑o
                .BYTE   2,  4,  2,  0,  2,  4,  2,  0,  2,  4,  2,  0,  2,  4,  4,  0 ; 58 bytes
                .BYTE   2,  4,  8,  0,  2,$F8,  2,  0,  2,$F4,  2,  4,  2,$FC,  2,  0
                .BYTE   2,$FC,  2,  0,  2,$FC,  6,  0,  6,$FC
vol_env_04:     .BYTE   2,$80, $F,  4,  0,$FF,  2,$80,$FE,  2,  0,$FE,  2,  0,$FF,  2
                                        ; DATA XREF: ROM:97ED↑o
                .BYTE   0,$FE,  2,  0,  3,  2,  0,  0,  2,  0,  2,  4,  0,  0,  2,  0 ; 69 bytes
                .BYTE $FE,  2,  0,  0,  2,$80,$FE,  2,  0,  0,  6,  0,$FF,  4,$80,  1
                .BYTE   2,  0,  1,  6,  0,$FF,  6,  0,  1,  8,$80,$FF,  4,  0,  1,  2
                .BYTE   0,  0, $A,$80,$FF
track_189:      .BYTE $86,  4,$87,  4,$90,  0,$82,  0,$8A,$A0,  0,$28,  0,  0
                                        ; DATA XREF: ROM:97C1↑o
                                        ; 14 bytes
pitch_env_05:   .BYTE   2,$3C,$1E,  0,  2,$C4,$9E,  0 ; DATA XREF: ROM:97D9↑o
                                        ; 8 bytes
vol_env_05:     .BYTE   2,$90,  7,$BE,  0,  0 ; DATA XREF: ROM:97EF↑o
                                        ; 6 bytes
track_190:      .BYTE $86,  5,$87,  5,$90,  0,$82,  0,$8A,$A0,  0,$60,$86,  9,$87,  9
                                        ; DATA XREF: ROM:97C3↑o
                .BYTE $90,  0,$82,  0,$8A,$A0,  0,$7D,$8A,$A0,  0,$7D,$99,  6,  0,  0 ; 32 bytes
pitch_env_06:   .BYTE $30,  0,  2,$3C,$1E,  0,  2,$C4,$6E,  0
                                        ; DATA XREF: ROM:97DB↑o
                                        ; 10 bytes
vol_env_06:     .BYTE   2,  0,  6,$BE,  0,  0 ; DATA XREF: ROM:97F1↑o
                                        ; 6 bytes
track_191:      .BYTE $86,  6,$87,  6,$90,  0,$82,  0,$8A,$A0,  0,$60,$86, $A,$87, $A
                                        ; DATA XREF: ROM:97C5↑o
                .BYTE $90,  0,$82,  0,$8A,$A0,  0,$7D,$8A,$A0,  0,$7D,$99,  6,  0,  0 ; 32 bytes
pitch_env_07:   .BYTE $5E,  0,  2,$3C,$1E,  0,  2,$C4, $C,  0
                                        ; DATA XREF: ROM:97DD↑o
                                        ; 10 bytes
vol_env_07:     .BYTE   2,$10,  5,$88,  0,  0 ; DATA XREF: ROM:97F3↑o
                                        ; 6 bytes
track_192:      .BYTE $86,  7,$87,  7,$90,  0,$82,  0,$8A,$A0,  0,$45,  0,  0
                                        ; DATA XREF: ROM:97C7↑o
                                        ; 14 bytes
pitch_env_08:   .BYTE $8C,  0,  2,$3C,$26,  0,  2,$C4, $C,  0
                                        ; DATA XREF: ROM:97DF↑o
                                        ; 10 bytes
vol_env_08:     .BYTE   2,$C0,  3,$BE,  0,  0 ; DATA XREF: ROM:97F5↑o
                                        ; 6 bytes
track_193:      .BYTE $86,  8,$87,  8,$90,  0,$82,  0,$8A,$A0,  0,$60,  0,  0
                                        ; DATA XREF: ROM:97C9↑o
                                        ; 14 bytes
pitch_env_09:   .BYTE   2,$3C,$FC,  0   ; DATA XREF: ROM:97E1↑o
                                        ; 4 bytes
vol_env_09:     .BYTE   2,$90,  7,$FC,  0,  0 ; DATA XREF: ROM:97F7↑o
                                        ; 6 bytes
track_194:      .BYTE $86,  9,$87,  9,$90,  0,$82,  0,$8A,$A0,  0,$7F,  0,  0
                                        ; DATA XREF: ROM:97CB↑o
                                        ; 14 bytes
pitch_env_10:   .BYTE   2,$3C,$FC,  0,$FF,$FF,  5 ; DATA XREF: ROM:97E3↑o
                                        ; 7 bytes
vol_env_10:     .BYTE   2,$10,  5,$FC,  0,  0,$FF,$FF,  6 ; DATA XREF: ROM:97F9↑o
                                        ; 9 bytes
track_195:      .BYTE $86, $A,$87, $A,$90,  0,$82,  0,$8A,$A0,  0,$7F,  0,  0
                                        ; DATA XREF: ROM:97CD↑o
                                        ; 14 bytes

; =============== S U B R O U T I N E =======================================

; Drive the coin counters ($1826/$1827) from the coin inputs on $1820 (probable).

coin_counters:                          ; CODE XREF: irq:loc_81F6↑p
                BIT     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                BMI     loc_E500
                LDA     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                AND     #7
                STA     byte_30
                ASL     A
                AND     #8
                ORA     byte_30
                LSR     byte_30
                ROL     A
                AND     #$15
                EOR     #$15
                STA     byte_31
                RTS
; ---------------------------------------------------------------------------

loc_E500:                               ; CODE XREF: coin_counters+3↑j
                LDX     #2

loc_E502:                               ; CODE XREF: coin_counters+5E↓j
                LDA     STATUS          ; inputs: bit 4 = reply latch still full, bit 7 = test mode; coin switches
                CPX     #1
                BEQ     loc_E50C
                BCS     loc_E50D
                LSR     A

loc_E50C:                               ; CODE XREF: coin_counters+22↑j
                LSR     A

loc_E50D:                               ; CODE XREF: coin_counters+24↑j
                LSR     A
                LDA     unk_2B,X
                AND     #$1F
                BCS     loc_E52B
                BEQ     loc_E526
                CMP     #$1B
                BCS     loc_E524
                PHA
                LDA     byte_2F
                AND     #7
                CMP     #7
                PLA
                BCC     loc_E526

loc_E524:                               ; CODE XREF: coin_counters+33↑j
                SBC     #1

loc_E526:                               ; CODE XREF: coin_counters+2F↑j
                                        ; coin_counters+3D↑j ...
                STA     unk_2B,X
                JMP     loc_E542
; ---------------------------------------------------------------------------

loc_E52B:                               ; CODE XREF: coin_counters+2D↑j
                CMP     #$1B
                BCS     loc_E538
                LDA     unk_2B,X
                ADC     #$20 ; ' '
                BCC     loc_E526
                BEQ     loc_E538
                CLC

loc_E538:                               ; CODE XREF: coin_counters+48↑j
                                        ; coin_counters+50↑j
                LDA     #$1F
                STA     unk_2B,X
                BCS     loc_E542
                INC     byte_25,X
                INC     byte_22,X

loc_E542:                               ; CODE XREF: coin_counters+43↑j
                                        ; coin_counters+57↑j
                DEX
                BPL     loc_E502
                INC     byte_2F
                LDA     byte_2F
                LSR     A
                BCS     loc_E57B
                LDA     byte_22
                ORA     byte_23
                ORA     byte_24
                BEQ     loc_E57B
                CMP     #$10
                BCC     loc_E56B
                LDX     #2

loc_E55A:                               ; CODE XREF: coin_counters+82↓j
                LDA     byte_22,X
                BEQ     loc_E566
                CMP     #$10
                BCC     loc_E566
                ADC     #$EF
                STA     byte_22,X

loc_E566:                               ; CODE XREF: coin_counters+77↑j
                                        ; coin_counters+7B↑j
                DEX
                BPL     loc_E55A
                BMI     loc_E57B

loc_E56B:                               ; CODE XREF: coin_counters+71↑j
                LDX     #2

loc_E56D:                               ; CODE XREF: coin_counters+94↓j
                LDA     byte_22,X
                BEQ     loc_E578
                CLC
                ADC     #$EF
                STA     byte_22,X
                BMI     loc_E57B

loc_E578:                               ; CODE XREF: coin_counters+8A↑j
                DEX
                BPL     loc_E56D

loc_E57B:                               ; CODE XREF: coin_counters+65↑j
                                        ; coin_counters+6D↑j ...
                LDA     byte_23
                ASL     A
                ROL     A
                STA     byte_1827
                LDA     byte_24
                ASL     A
                ROL     A
                STA     COIN_COUNTERS   ; coin counter outputs
                LDX     #$FD
                LDA     #0

loc_E58D:                               ; CODE XREF: coin_counters+B1↓j
                ASL     A
                ASL     A
                EOR     byte_28,X
                AND     #$FC
                EOR     byte_28,X
                INX
                BMI     loc_E58D
                STA     byte_31
                RTS
; End of function coin_counters


; =============== S U B R O U T I N E =======================================

; Immediate command: put the status byte ($31) straight into the reply latch.

imm_status_reply:                       ; DATA XREF: ROM:immediate_handlers↑o
                LDA     byte_31
                STA     LATCH           ; read: command from the 68010; write: reply to it
                JMP     loc_95D6
; End of function imm_status_reply

; ---------------------------------------------------------------------------
unused_rom:     .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 ; unused: 6739 zero bytes up to the interrupt vectors
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
                .BYTE 0, 0, 0, 0, 0, 0, 0
; ---------------------------------------------------------------------------
                INC     byte_FF
                BRK
; ---------------------------------------------------------------------------
vec_nmi:        .WORD nmi
vec_reset:      .WORD reset
vec_irq:        .WORD irq
; end of 'ROM'


                .END
