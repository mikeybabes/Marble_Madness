typedef unsigned char   undefined;

typedef unsigned char    byte;
typedef unsigned int    dword;
typedef char    sbyte;
typedef int    sdword;
typedef short    sword;
typedef unsigned int    uint;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned short    ushort;
typedef unsigned short    word;
typedef struct mm_popup mm_popup, *Pmm_popup;

struct mm_popup {
    undefined field0_0x0;
    undefined field1_0x1;
    undefined field2_0x2;
    undefined field3_0x3;
    undefined field4_0x4;
    undefined field5_0x5;
    undefined field6_0x6;
    undefined field7_0x7;
    undefined field8_0x8;
    undefined field9_0x9;
    undefined field10_0xa;
    undefined field11_0xb;
    undefined field12_0xc;
    undefined field13_0xd;
    undefined field14_0xe;
    undefined field15_0xf;
};

typedef struct mm_marble mm_marble, *Pmm_marble;

struct mm_marble {
    int vx; // velocity, 16.16 fixed point
    int vy;
    int vz;
    int x; // position, 16.16 (z: 0x4000 = reference floor)
    int y;
    int z;
    byte status; // 0 not playing, 1 racing, 2 out, 3 finished
    byte player;
    byte mode; // 0 rolling, 1/5 wobble, 2 break-up, 4 reappear, 9 held
    byte zone;
    byte visible; // 0 = hidden behind walls
    byte zone_prev;
    int screen_pos[3]; // this and the last two screen positions (x:16, y:16)
    int z_prev;
    undefined field14_0x2e;
    undefined field15_0x2f;
    undefined field16_0x30;
    undefined field17_0x31;
    short cell_x; // cell of the last ground contact
    short cell_y;
    byte airborne;
    undefined field21_0x37;
    short masks[15]; // up to 5 wall masks: code, x, y
    byte impact_state;
    byte impact_meter;
    byte surface;
    undefined field26_0x59;
    int frame_list; // current animation frame list
    undefined field28_0x5e;
    byte frame_tick;
    byte frame_len;
    undefined field31_0x61;
    int broom_frames;
    byte broom_tick;
    byte broom_on;
    undefined field35_0x68;
    undefined field36_0x69;
    undefined field37_0x6a;
    undefined field38_0x6b;
    undefined field39_0x6c;
    undefined field40_0x6d;
    undefined field41_0x6e;
    undefined field42_0x6f;
    undefined field43_0x70;
    undefined field44_0x71;
    undefined field45_0x72;
    undefined field46_0x73;
    undefined field47_0x74;
    undefined field48_0x75;
    undefined field49_0x76;
    undefined field50_0x77;
    undefined field51_0x78;
    undefined field52_0x79;
    undefined field53_0x7a;
    undefined field54_0x7b;
    undefined field55_0x7c;
    undefined field56_0x7d;
    undefined field57_0x7e;
    undefined field58_0x7f;
    undefined field59_0x80;
    undefined field60_0x81;
    undefined field61_0x82;
    undefined field62_0x83;
    undefined field63_0x84;
    undefined field64_0x85;
    undefined field65_0x86;
    undefined field66_0x87;
    undefined field67_0x88;
    undefined field68_0x89;
    undefined field69_0x8a;
    undefined field70_0x8b;
    undefined field71_0x8c;
    undefined field72_0x8d;
    undefined field73_0x8e;
    undefined field74_0x8f;
    undefined field75_0x90;
    undefined field76_0x91;
    undefined field77_0x92;
    undefined field78_0x93;
    undefined field79_0x94;
    undefined field80_0x95;
    undefined field81_0x96;
    undefined field82_0x97;
    undefined field83_0x98;
    undefined field84_0x99;
    undefined field85_0x9a;
    undefined field86_0x9b;
    undefined field87_0x9c;
    undefined field88_0x9d;
    undefined field89_0x9e;
    undefined field90_0x9f;
    undefined field91_0xa0;
    undefined field92_0xa1;
    undefined field93_0xa2;
    undefined field94_0xa3;
    short stripe[12]; // the four stripe tiles: code, x, y
    int score;
    undefined field97_0xc0;
    undefined field98_0xc1;
    undefined field99_0xc2;
    undefined field100_0xc3;
    undefined field101_0xc4;
    undefined field102_0xc5;
    byte move_y; // trackball movement this frame
    byte move_x;
    byte port_y; // last trackball port readings
    byte port_x;
    undefined field107_0xca;
    undefined field108_0xcb;
    undefined field109_0xcc;
    undefined field110_0xcd;
    undefined field111_0xce;
    undefined field112_0xcf;
    undefined field113_0xd0;
    undefined field114_0xd1;
    short deaths; // times broken
    undefined field116_0xd4;
    undefined field117_0xd5;
    undefined field118_0xd6;
    undefined field119_0xd7;
    undefined field120_0xd8;
    undefined field121_0xd9;
    undefined field122_0xda;
    undefined field123_0xdb;
    undefined field124_0xdc;
    undefined field125_0xdd;
    undefined field126_0xde;
    undefined field127_0xdf;
    undefined field128_0xe0;
    undefined field129_0xe1;
};

typedef struct mm_hazard mm_hazard, *Pmm_hazard;

struct mm_hazard {
    undefined field0_0x0;
    undefined field1_0x1;
    undefined field2_0x2;
    undefined field3_0x3;
    undefined field4_0x4;
    undefined field5_0x5;
    undefined field6_0x6;
    undefined field7_0x7;
    undefined field8_0x8;
    undefined field9_0x9;
    undefined field10_0xa;
    undefined field11_0xb;
    undefined field12_0xc;
    undefined field13_0xd;
    undefined field14_0xe;
    undefined field15_0xf;
    undefined field16_0x10;
    undefined field17_0x11;
    undefined field18_0x12;
    undefined field19_0x13;
    undefined field20_0x14;
    undefined field21_0x15;
    undefined field22_0x16;
    undefined field23_0x17;
    undefined field24_0x18;
    undefined field25_0x19;
    undefined field26_0x1a;
    undefined field27_0x1b;
    undefined field28_0x1c;
    undefined field29_0x1d;
    undefined field30_0x1e;
    undefined field31_0x1f;
    undefined field32_0x20;
    undefined field33_0x21;
    undefined field34_0x22;
    undefined field35_0x23;
    undefined field36_0x24;
    undefined field37_0x25;
    undefined field38_0x26;
    undefined field39_0x27;
    undefined field40_0x28;
    undefined field41_0x29;
    undefined field42_0x2a;
    undefined field43_0x2b;
    undefined field44_0x2c;
    undefined field45_0x2d;
    undefined field46_0x2e;
    undefined field47_0x2f;
    undefined field48_0x30;
    undefined field49_0x31;
    undefined field50_0x32;
    undefined field51_0x33;
    undefined field52_0x34;
    undefined field53_0x35;
    undefined field54_0x36;
    undefined field55_0x37;
    undefined field56_0x38;
    undefined field57_0x39;
    undefined field58_0x3a;
    undefined field59_0x3b;
    undefined field60_0x3c;
    undefined field61_0x3d;
    undefined field62_0x3e;
    undefined field63_0x3f;
    undefined field64_0x40;
    undefined field65_0x41;
    undefined field66_0x42;
    undefined field67_0x43;
    undefined field68_0x44;
    undefined field69_0x45;
    undefined field70_0x46;
    undefined field71_0x47;
    undefined field72_0x48;
    undefined field73_0x49;
    undefined field74_0x4a;
    undefined field75_0x4b;
    undefined field76_0x4c;
    undefined field77_0x4d;
    undefined field78_0x4e;
    undefined field79_0x4f;
    undefined field80_0x50;
    undefined field81_0x51;
    undefined field82_0x52;
    undefined field83_0x53;
    undefined field84_0x54;
    undefined field85_0x55;
    undefined field86_0x56;
    undefined field87_0x57;
    undefined field88_0x58;
    undefined field89_0x59;
    undefined field90_0x5a;
    undefined field91_0x5b;
    undefined field92_0x5c;
    undefined field93_0x5d;
    undefined field94_0x5e;
    undefined field95_0x5f;
};

typedef struct mm_slinky mm_slinky, *Pmm_slinky;

struct mm_slinky {
    undefined field0_0x0;
    undefined field1_0x1;
    undefined field2_0x2;
    undefined field3_0x3;
    undefined field4_0x4;
    undefined field5_0x5;
    undefined field6_0x6;
    undefined field7_0x7;
    undefined field8_0x8;
    undefined field9_0x9;
    undefined field10_0xa;
    undefined field11_0xb;
    undefined field12_0xc;
    undefined field13_0xd;
    undefined field14_0xe;
    undefined field15_0xf;
    undefined field16_0x10;
    undefined field17_0x11;
    undefined field18_0x12;
    undefined field19_0x13;
    undefined field20_0x14;
    undefined field21_0x15;
    undefined field22_0x16;
    undefined field23_0x17;
    undefined field24_0x18;
    undefined field25_0x19;
    undefined field26_0x1a;
    undefined field27_0x1b;
    undefined field28_0x1c;
    undefined field29_0x1d;
    undefined field30_0x1e;
    undefined field31_0x1f;
    undefined field32_0x20;
    undefined field33_0x21;
    undefined field34_0x22;
    undefined field35_0x23;
    undefined field36_0x24;
    undefined field37_0x25;
    undefined field38_0x26;
    undefined field39_0x27;
    undefined field40_0x28;
    undefined field41_0x29;
    undefined field42_0x2a;
    undefined field43_0x2b;
    undefined field44_0x2c;
    undefined field45_0x2d;
    undefined field46_0x2e;
    undefined field47_0x2f;
    undefined field48_0x30;
    undefined field49_0x31;
    undefined field50_0x32;
    undefined field51_0x33;
    undefined field52_0x34;
    undefined field53_0x35;
    undefined field54_0x36;
    undefined field55_0x37;
    undefined field56_0x38;
    undefined field57_0x39;
    undefined field58_0x3a;
    undefined field59_0x3b;
    undefined field60_0x3c;
    undefined field61_0x3d;
    undefined field62_0x3e;
    undefined field63_0x3f;
    undefined field64_0x40;
    undefined field65_0x41;
};

typedef struct MM_CollisionPlane16 MM_CollisionPlane16, *PMM_CollisionPlane16;

struct MM_CollisionPlane16 {
    sword normal_x; // Plane normal X; special termination encoding
    sword normal_y; // Plane normal Y
    sword normal_z; // Plane normal Z
    sbyte min_x; // Bounding box minimum X
    sbyte max_x; // Bounding box maximum X
    sbyte min_y; // Bounding box minimum Y
    sbyte max_y; // Bounding box maximum Y
    sbyte min_z; // Bounding box minimum Z
    sbyte max_z; // Bounding box maximum Z
    sbyte point_x; // Reference point X
    sbyte point_y; // Reference point Y
    sbyte point_z; // Reference point Z
    byte reserved; // Unknown/padding byte
};

typedef struct MM_LevelObjectSpawn6 MM_LevelObjectSpawn6, *PMM_LevelObjectSpawn6;

struct MM_LevelObjectSpawn6 {
    byte first_row; // Scroll/spawn window first row
    byte last_row; // Scroll/spawn window last row
    byte *bytecode_ptr; // Pointer to level-object script; zero invokes a variation table
};

typedef struct MM_PopupRecord MM_PopupRecord, *PMM_PopupRecord;

struct MM_PopupRecord {
    byte slot_index; // Slot/sprite identifier, 0..35
    undefined field1_0x1;
    sword countdown; // Ticks until next rise; -1 means animation currently playing
    sbyte cell_x; // Tile X coordinate
    sbyte cell_y; // Tile Y coordinate
    sword height_offset; // World/terrain height offset used to project to screen
    byte *animation_frame_ptr; // Pointer into the 32-bit animation frame sequence
    sword screen_x; // Projected sprite screen X
    sword screen_y; // Projected sprite screen Y
};

typedef struct MM_LevelObjectRecord MM_LevelObjectRecord, *PMM_LevelObjectRecord;

typedef struct MM_ScreenXY MM_ScreenXY, *PMM_ScreenXY;

struct MM_ScreenXY {
    sword x; // Screen X, signed pixel position
    sword y; // Screen Y, signed pixel position
};

struct MM_LevelObjectRecord {
    sdword velocity_x; // Signed 16.16 world coordinate or velocity
    sdword velocity_y; // Signed 16.16 world coordinate or velocity
    sdword velocity_z; // Signed 16.16 world coordinate or velocity
    sdword world_x; // Signed 16.16 world coordinate or velocity
    sdword world_y; // Signed 16.16 world coordinate or velocity
    sdword world_z; // Signed 16.16 world coordinate or velocity
    byte status; // Slot lifecycle/status
    byte slot_index; // Slot ID within this object family
    sbyte mode; // Object state machine value
    byte zone; // Course zone
    sword wait_ticks; // Bytecode wait/countdown
    byte draw_mode; // Playfield animation rendering selection
    byte object_kind; // Type 6: moving floor, 3: wave machine
    byte animation_tick; // Current animation tick
    byte animation_period; // Animation tick period
    byte effect_tick; // Secondary effect counter
    byte effect_period; // Secondary effect period
    undefined field17_0x24;
    byte special_step; // Type-specific step index
    undefined field19_0x26;
    undefined field20_0x27;
    undefined field21_0x28;
    undefined field22_0x29;
    undefined field23_0x2a;
    undefined field24_0x2b;
    undefined field25_0x2c;
    undefined field26_0x2d;
    undefined field27_0x2e;
    undefined field28_0x2f;
    undefined field29_0x30;
    undefined field30_0x31;
    undefined field31_0x32;
    undefined field32_0x33;
    undefined field33_0x34;
    undefined field34_0x35;
    undefined field35_0x36;
    undefined field36_0x37;
    undefined field37_0x38;
    undefined field38_0x39;
    dword bytecode_ptr; // Object script pointer
    dword animation_frame_ptr; // Current animation frame
    dword pending_frame_ptr; // Frame selected for rendering
    dword animation_first_frame; // Animation list start
    undefined field43_0x4a;
    undefined field44_0x4b;
    undefined field45_0x4c;
    undefined field46_0x4d;
    struct MM_ScreenXY screen_xy; // Projected screen coordinates
    undefined field48_0x52;
    undefined field49_0x53;
    undefined field50_0x54;
    undefined field51_0x55;
};

typedef struct MM_SpawnRecord8 MM_SpawnRecord8, *PMM_SpawnRecord8;

struct MM_SpawnRecord8 {
    byte first_row; // Scroll/spawn window first row
    byte last_row; // Scroll/spawn window last row
    byte *path_ptr; // 68010 big-endian 32-bit path pointer; 0 selects randomized slinky variant
    byte zone; // Course zone / state selection
    byte unknown_byte_7; // Uninterpreted byte, typically zero
};

typedef struct MM_ObjectCore MM_ObjectCore, *PMM_ObjectCore;

struct MM_ScreenXY {
    sword x; // Screen X, signed pixel position
    sword y; // Screen Y, signed pixel position
};

struct MM_ObjectCore {
    sdword velocity_x; // Signed 16.16 fixed point
    sdword velocity_y; // Signed 16.16 fixed point
    sdword velocity_z; // Signed 16.16 fixed point
    sdword world_x; // Signed 16.16 fixed point
    sdword world_y; // Signed 16.16 fixed point
    sdword world_z; // Signed 16.16 fixed point
    byte status; // Inactive / active / finished; meanings depend on object class
    byte colour_flags; // Palette/sprite attribute bits
    sbyte mode; // Per-object / per-marble state machine mode
    byte zone; // Current course zone
    byte visible; // Visibility flag after occlusion tests
    byte previous_zone; // Previous/remembered course zone
    struct MM_ScreenXY screen_xy; // Current screen position, packed as two words
    struct MM_ScreenXY screen_xy_prev1; // First previous screen position
    struct MM_ScreenXY screen_xy_prev2; // Second previous screen position
    sdword previous_z; // Saved world Z value
    undefined field16_0x2e;
    undefined field17_0x2f;
    undefined field18_0x30;
    undefined field19_0x31;
    sword safe_tile_x; // Last safe tile X for respawning
    sword safe_tile_y; // Last safe tile Y for respawning
    byte airborne; // Airborne and related physics state
    undefined field23_0x37;
};

typedef struct MM_SlinkyRecord MM_SlinkyRecord, *PMM_SlinkyRecord;

struct MM_ScreenXY {
    sword x; // Screen X, signed pixel position
    sword y; // Screen Y, signed pixel position
};

struct MM_SlinkyRecord {
    sdword velocity_x; // Signed 16.16 world coordinate or velocity
    sdword velocity_y; // Signed 16.16 world coordinate or velocity
    sdword velocity_z; // Signed 16.16 world coordinate or velocity
    sdword world_x; // Signed 16.16 world coordinate or velocity
    sdword world_y; // Signed 16.16 world coordinate or velocity
    sdword world_z; // Signed 16.16 world coordinate or velocity
    byte status; // Slot lifecycle/status
    byte slot_index; // Slot ID within this object family
    sbyte mode; // Object state machine value
    byte zone; // Course zone
    undefined field10_0x1c;
    undefined field11_0x1d;
    undefined field12_0x1e;
    undefined field13_0x1f;
    undefined field14_0x20;
    undefined field15_0x21;
    undefined field16_0x22;
    undefined field17_0x23;
    byte animation_tick; // Animation tick counter
    byte animation_period; // Ticks between steps
    undefined field20_0x26;
    undefined field21_0x27;
    struct MM_ScreenXY screen_xy; // Projected position (not at +0x1E!)
    dword current_path_node; // Current path node pointer
    dword path_first_node; // Path start pointer
    sword spawn_first_row; // First visible scroll row
    sword spawn_last_row; // Last visible scroll row
    undefined field27_0x38;
    undefined field28_0x39;
    dword animation_frame_ptr; // Current animation frame
    dword animation_first_frame; // First/loop frame pointer
};

typedef struct MM_HazardRecord MM_HazardRecord, *PMM_HazardRecord;

typedef struct MM_MaskSprite MM_MaskSprite, *PMM_MaskSprite;

struct MM_ScreenXY {
    sword x; // Screen X, signed pixel position
    sword y; // Screen Y, signed pixel position
};

struct MM_MaskSprite {
    word code; // Motion-object tile code and attributes
    sword x; // Sprite X (screen coordinates)
    sword y; // Sprite Y (screen coordinates)
};

struct MM_HazardRecord {
    sdword velocity_x; // Signed 16.16 world coordinate or velocity
    sdword velocity_y; // Signed 16.16 world coordinate or velocity
    sdword velocity_z; // Signed 16.16 world coordinate or velocity
    sdword world_x; // Signed 16.16 world coordinate or velocity
    sdword world_y; // Signed 16.16 world coordinate or velocity
    sdword world_z; // Signed 16.16 world coordinate or velocity
    byte status; // Slot lifecycle/status
    byte slot_index; // Slot ID within this object family
    sbyte mode; // Object state machine value
    byte zone; // Course zone
    undefined field10_0x1c;
    undefined field11_0x1d;
    undefined field12_0x1e;
    undefined field13_0x1f;
    undefined field14_0x20;
    undefined field15_0x21;
    undefined field16_0x22;
    undefined field17_0x23;
    byte animation_tick; // Ticks since previous animation frame
    byte animation_period; // Ticks between animation steps
    sbyte frame_step; // Signed step through animation frames
    byte hop_frame; // Hop motion/frame index
    struct MM_ScreenXY screen_xy; // Projected position (not at +0x1E!)
    struct MM_MaskSprite wall_masks[5]; // Up to five occlusion sprites
    dword path_first_node; // Hazard path start pointer
    dword current_path_node; // Current hazard path pointer
    sword spawn_first_row; // First visible scroll row
    sword spawn_last_row; // Last visible scroll row
    sword target_player_index; // Player being pursued
    dword animation_frame_ptr; // Active frame pointer
    dword animation_first_frame; // First/loop frame pointer
};

typedef struct MM_MarbleRecord MM_MarbleRecord, *PMM_MarbleRecord;

struct MM_ScreenXY {
    sword x; // Screen X, signed pixel position
    sword y; // Screen Y, signed pixel position
};

struct MM_MarbleRecord {
    sdword velocity_x; // Signed 16.16 fixed point
    sdword velocity_y; // Signed 16.16 fixed point
    sdword velocity_z; // Signed 16.16 fixed point
    sdword world_x; // Signed 16.16 fixed point
    sdword world_y; // Signed 16.16 fixed point
    sdword world_z; // Signed 16.16 fixed point
    byte status; // Inactive / active / finished; meanings depend on object class
    byte colour_flags; // Palette/sprite attribute bits
    sbyte mode; // Per-object / per-marble state machine mode
    byte zone; // Current course zone
    byte visible; // Visibility flag after occlusion tests
    byte previous_zone; // Previous/remembered course zone
    struct MM_ScreenXY screen_xy; // Current screen position, packed as two words
    struct MM_ScreenXY screen_xy_prev1; // First previous screen position
    struct MM_ScreenXY screen_xy_prev2; // Second previous screen position
    sdword previous_z; // Saved world Z value
    undefined field16_0x2e;
    undefined field17_0x2f;
    undefined field18_0x30;
    undefined field19_0x31;
    sword safe_tile_x; // Last safe tile X for respawning
    sword safe_tile_y; // Last safe tile Y for respawning
    byte airborne; // Airborne and related physics state
    undefined field23_0x37;
    struct MM_MaskSprite wall_masks[5]; // Five possible visibility/occlusion mask sprites
    byte impact_previous; // Stored previous impact meter
    byte impact_current; // Impact meter updated on landings
    byte special_action; // Special movement/interaction command
    undefined field28_0x59;
    dword animation_frame_ptr; // Pointer to current sprite animation frame
    undefined field30_0x5e;
    byte animation_tick; // Animation-frame tick counter
    byte animation_period; // Animation step period/count
    undefined field33_0x61;
    dword broom_frame_ptr; // Auxiliary broom animation pointer in breakup state
    byte broom_tick; // Auxiliary broom animation step counter
    byte broom_active; // Nonzero when the breakup broom is active
    sbyte score_sprite_dx; // Floating score X adjustment
    sbyte score_sprite_step; // Signed +/-1 horizontal step for floating score wobble
    sword timer_seconds; // Race clock seconds component
    undefined field40_0x6c;
    undefined field41_0x6d;
    byte timer_frames; // Race clock frame component; 0xFF means stopped
    undefined field43_0x6f;
    byte score_sprite_age; // Floating score effect age; expires after 40 ticks
    undefined field45_0x71;
    undefined field46_0x72;
    undefined field47_0x73;
    sword orientation_x[8]; // Rolling-band orientation data X
    sword orientation_y[8]; // Rolling-band orientation data Y
    sword orientation_z[8]; // Rolling-band orientation data Z
    struct MM_MaskSprite stripe_sprites[4]; // Four moving rolling-stripe sprites
    sdword score; // Accumulated marble score
    undefined field53_0xc0;
    undefined field54_0xc1;
    undefined field55_0xc2;
    undefined field56_0xc3;
    sword rolling_accumulator; // Rolling animation accumulator
    sbyte trackball_dx; // Raw trackball horizontal displacement
    sbyte trackball_dy; // Raw trackball vertical displacement
    byte port_trackball_x; // Saved trackball input-port byte
    byte port_trackball_y; // Saved trackball input-port byte
    undefined field62_0xca;
    undefined field63_0xcb;
    dword secondary_effect_frame_ptr; // Secondary animation pointer (marble mode 8)
    byte secondary_effect_tick; // Secondary animation step counter
    byte secondary_effect_period; // Secondary animation step period
    word times_broken; // Number of marble breakages
    dword points_frame_ptr; // Floating points animation sprite frame
    byte points_active; // Floating score effect state
    undefined field70_0xd9;
    undefined field71_0xda;
    undefined field72_0xdb;
    undefined field73_0xdc;
    undefined field74_0xdd;
    undefined field75_0xde;
    undefined field76_0xdf;
    undefined field77_0xe0;
    undefined field78_0xe1;
};

typedef struct MM_SpriteSortRecord MM_SpriteSortRecord, *PMM_SpriteSortRecord;

struct MM_SpriteSortRecord {
    byte object_type; // 0 means free
    byte object_index; // Index within family
    sword min_x; // Bounding box X minimum
    sword min_y; // Y minimum
    sword min_z; // Z minimum
    sword max_x; // X maximum
    sword max_y; // Y maximum
    sword max_z; // Z maximum
};

typedef struct MM_PopupTimingVariation MM_PopupTimingVariation, *PMM_PopupTimingVariation;

struct MM_PopupTimingVariation {
    sword initial_ticks[12]; // 12 initial countdowns for blocks 24..35; pointer at 0x243E6+4*variant
    sword repeat_ticks[12]; // 12 subsequent countdowns; pointer at 0x243F6+4*variant
};

typedef struct MM_EnemyRecord MM_EnemyRecord, *PMM_EnemyRecord;

struct MM_ScreenXY {
    sword x; // Screen X, signed pixel position
    sword y; // Screen Y, signed pixel position
};

struct MM_EnemyRecord {
    sdword velocity_x; // Signed 16.16 world coordinate or velocity
    sdword velocity_y; // Signed 16.16 world coordinate or velocity
    sdword velocity_z; // Signed 16.16 world coordinate or velocity
    sdword world_x; // Signed 16.16 world coordinate or velocity
    sdword world_y; // Signed 16.16 world coordinate or velocity
    sdword world_z; // Signed 16.16 world coordinate or velocity
    byte status; // Slot lifecycle/status
    byte slot_index; // Slot ID within this object family
    sbyte mode; // Object state machine value
    byte zone; // Course zone
    byte visible; // Visibility after occlusion tests
    byte previous_zone; // Previous zone when updating terrain
    struct MM_ScreenXY screen_xy; // Current or recent screen coordinates
    struct MM_ScreenXY screen_xy_prev1; // Current or recent screen coordinates
    struct MM_ScreenXY screen_xy_prev2; // Current or recent screen coordinates
    sdword previous_z; // Previous world Z
    undefined field16_0x2e;
    undefined field17_0x2f;
    undefined field18_0x30;
    undefined field19_0x31;
    sword safe_tile_x; // Last safe tile X
    sword safe_tile_y; // Last safe tile Y
    byte airborne; // Physics airborne state
    undefined field23_0x37;
    struct MM_MaskSprite wall_masks[5]; // Five occlusion sprites used by shared renderer
    byte knockback_countdown; // Counts down during mode 0x24, then returns to path
    undefined field26_0x57;
    undefined field27_0x58;
    undefined field28_0x59;
    dword animation_frame_ptr; // Current animation frame
    undefined field30_0x5e;
    undefined field31_0x5f;
    undefined field32_0x60;
    undefined field33_0x61;
    undefined field34_0x62;
    undefined field35_0x63;
    undefined field36_0x64;
    undefined field37_0x65;
    undefined field38_0x66;
    undefined field39_0x67;
    sdword steering_speed; // 16.16 enemy steering speed
    sword chase_countdown; // Signed countdown, often 0xFFFF until aggro starts
    dword current_path_node; // Pointer to 6-byte path node
    dword path_first_node; // Pointer to first path node
    sword spawn_first_row; // First visible scroll row
    sword spawn_last_row; // Last visible scroll row
    sword target_player_index; // Selected player/object table index
};

typedef struct MM_ZoneLine6 MM_ZoneLine6, *PMM_ZoneLine6;

struct MM_ZoneLine6 {
    sbyte line_axis; // Negative first byte denotes row rather than column
    sbyte start_axis; // Signed secondary coordinate
    sbyte end_axis; // Last tile along the line
    byte zone_a; // Zone on one side of crossing
    byte zone_b; // Zone on other side of crossing
    byte reserved; // Unknown/unused in reconstructed game logic
};



undefined4 msg_slot_records;
undefined msg_slot_state;
undefined1 msg_slot_timers;
undefined msg_slot_flags;
undefined msg_slot_positions;
undefined msg_slot_colours;
undefined DAT_00003850;
pointer PTR_DAT_000072a0;
undefined DAT_000072a8;
undefined text_row_offset;
undefined text_orientation;
undefined text_orientation_table;
undefined text_shift_table;
undefined ALPHA_RAM;
undefined text_cursor_x;
undefined DAT_00401f38;
undefined text_cursor_y;
undefined msg_slot_steps;
undefined text_attribute;
undefined text_colour;
short DAT_00010000;
undefined hdr_text_orientation;
byte DAT_00401f45;
undefined sound_io;
undefined settings_write_busy;
undefined coins_banked;
undefined coins_pending;
byte DAT_00401f56;
byte DAT_00401f57;
undefined1 DAT_00fc0001;
char DAT_00401f58;
undefined bios_sound_reply_wait;
undefined1 DAT_00007974;
undefined stats_block;
undefined1 hdr_option_byte;
undefined settings_ptr;
undefined DAT_0000795a;
undefined DAT_00401f7a;
undefined DAT_00401f82;
byte DAT_00401f81;
undefined DAT_00401f86;
undefined DAT_00401f8a;
undefined DAT_00401f8e;
undefined frame_counter_long;
undefined DAT_000072ac;
byte DAT_00f60001;
undefined SOUNDCMD;
undefined *PTR_s_PLAYER_2_START_00010078;
undefined *PTR_s_PLAYER_1_START_00010074;
undefined DAT_00007c0a;
undefined DAT_00007c7e;
undefined2 hdr_flags;
undefined1 DAT_00401f45;
undefined CONTROL;
undefined2 PALETTE;
undefined DAT_00840000;
undefined DAT_00f40010;
undefined DAT_00b0061e;
undefined WATCHDOG;
undefined2 VIDEORAM;
string s_WORKING_RAM_ERROR_000009e4;
undefined2 DAT_00a03d00;
undefined DAT_00006e98;
undefined2 DAT_00b00002;
undefined DAT_00b00004;
undefined DAT_00b00006;
undefined DAT_00b00008;
undefined DAT_00b0000a;
undefined DAT_00b0000c;
undefined DAT_00b0000e;
undefined DAT_00b00010;
undefined DAT_00b00012;
undefined DAT_00b00014;
undefined DAT_00b00016;
undefined DAT_00b00018;
undefined DAT_00b0001a;
undefined DAT_00b0001c;
undefined DAT_00b0001e;
undefined DAT_00b00020;
undefined DAT_00b00022;
undefined DAT_00b00024;
undefined DAT_00b00026;
undefined DAT_00b00028;
undefined DAT_00b0002a;
undefined DAT_00b0002c;
undefined DAT_00b0002e;
undefined DAT_00b00030;
undefined DAT_00b00032;
undefined DAT_00b00034;
undefined DAT_00b00036;
undefined DAT_00b00038;
undefined DAT_00b0003a;
undefined DAT_00b0003c;
undefined DAT_00b0003e;
undefined2 DAT_00006928;
undefined scroll_y_next;
MM_MarbleRecord marble_p2;
undefined2 DAT_00010060;
undefined DAT_00b00400;
undefined DAT_00a02000;
undefined DAT_00a02180;
undefined DAT_00a03fff;
undefined vblank_flag;
undefined2 DAT_00006a36;
undefined2 DAT_00006e34;
undefined DAT_00a02100;
undefined2 SUB_00010048;
undefined2 SUB_0001004e;
undefined SWITCHES;
undefined PTR_DAT_0001006a;
undefined DAT_00002468;
pointer PTR_PTR_000024d8;
undefined playfield_redraw;
undefined DAT_00007298;
undefined DAT_0000729c;
undefined4 DAT_00007922;
undefined4 DAT_00007932;
string s_4_Coins_1_Credit_0000764c;
string s_1_Coin_Counts_as_6_Coins_0000771c;
string s_1_Coin_Counts_as_2_Coins_000077a8;
string s_Free_Play_000078f8;
undefined4 DAT_00007942;
undefined2 SUB_00010054;
byte DAT_00401ff6;
pointer PTR_DAT_00007952;
char DAT_00401f64;
char *DAT_00401f76;
undefined DAT_00401f74;
byte DAT_00401f63;
byte DAT_00401f62;
ushort DAT_00004f2c;
byte DAT_00401f6d;
undefined EEPROM_UNLOCK;
byte DAT_00401f69;
byte DAT_00401f67;
byte DAT_00401f66;
undefined DAT_00401f65;
undefined1 DAT_00004f2e;
undefined DAT_00f00001;
undefined bios_error_flags;
char DAT_00401ffa;
char DAT_0001006e;
undefined LAB_00010002;
short DAT_00004f2c;
int DAT_00401f76;
undefined1 DAT_00401f99;
char DAT_00401f98;
char DAT_00401f99;
undefined2 DAT_00007b18;
undefined1 DAT_00007b28;
undefined4 DAT_00007a02;
undefined DAT_00007bec;
undefined DAT_00007c60;
undefined slope_pull_x;
undefined slope_pull_y;
byte move_y;
byte move_x;
undefined switches_pressed;
undefined1 DAT_0040000e;
undefined DAT_00400440;
undefined control_latch;
undefined DAT_004003b6;
undefined sounds_off;
undefined sound_ping_timer;
undefined VBLANK_ACK;
undefined vblank_flag_a;
undefined sound_ping_failures;
undefined DAT_00401890;
MM_HazardRecord[4] hazard_slots;
MM_SlinkyRecord[7] slinky_slots;
MM_EnemyRecord enemy_slots;
MM_LevelObjectRecord level_object_slots;
undefined operator_options;
undefined1 DAT_004003e0;
undefined player_count;
undefined1 DAT_004003e8;
byte DAT_00400398;
undefined1 DAT_00400658;
undefined1 DAT_00400656;
undefined1 DAT_00400654;
undefined DAT_00400996;
undefined tick_count;
undefined first_over_line;
MM_MarbleRecord marble_p1;
undefined bonus_zone;
undefined race_number;
undefined1 DAT_0040075c;
undefined DAT_00400978;
undefined1 DAT_0040075e;
undefined1 DAT_00400762;
undefined DAT_0040045c;
undefined4 DAT_0001ef7a;
char DAT_004003e0;
undefined credits_shown;
undefined main_loop_count;
char DAT_00400398;
undefined1 DAT_004003a0;
undefined1 DAT_004003a2;
undefined ultimate_cycle_step;
undefined ultimate_cycle_timer;
undefined1 DAT_0040076c;
undefined1 DAT_00400444;
byte DAT_00400397;
undefined DAT_0001d362;
undefined DAT_0001f15e;
undefined DAT_0001f176;
pointer PTR_DAT_0001f1ac;
undefined *PTR_DAT_0001f1b4;
undefined DAT_00022b46;
undefined DAT_00022b5e;
undefined DAT_00022e16;
undefined DAT_00022e22;
undefined scroll;
undefined DAT_00022e2e;
undefined DAT_00022e3a;
undefined DAT_00022e46;
undefined DAT_00022e52;
undefined DAT_00022e5e;
undefined DAT_00022e6a;
undefined DAT_00022e76;
undefined DAT_00022e82;
byte popup_zone_active;
undefined4 object_table;
undefined scroll_speed;
undefined vblank_new_tick;
undefined clock_flags;
undefined race_clock;
undefined switches_held;
undefined msg_list;
undefined time_up_countdown;
undefined zone_flags;
dword pending_level_anim_frame;
dword pending_level_anim_object;
undefined scroll_y_hw;
undefined scroll_running;
undefined race_state;
char DAT_0001f1c8;
undefined ball_count;
char DAT_00400658;
char DAT_00400656;
char DAT_00400654;
undefined1 DAT_004003e4;
char DAT_004003ee;
undefined demo_finished;
undefined attract_page;
char DAT_004003e4;
char DAT_004003e6;
pointer PTR_DAT_0001d364;
undefined DAT_0001efaa;
undefined demo_waypoints;
undefined1 DAT_004003ee;
undefined1 DAT_004003f2;
undefined stall_frames;
undefined snd_race_fade;
undefined1 DAT_0001d36e;
undefined2 DAT_0001d370;
undefined dynamic_cells;
undefined4 DAT_0001eea0;
char DAT_004003e8;
pointer PTR_PTR_0001eef0;
undefined msg_slot_b;
undefined DAT_00a00006;
word obj_cell_x;
word obj_cell_y;
dword physics_start_y;
dword physics_start_z;
word obj_y_whole;
word obj_z_whole;
undefined restored_flag_x;
word current_tile_x;
undefined restored_flag_y;
undefined obj_x_whole;
word current_tile_y;
dword obj_x_prev;
undefined DAT_0040044e;
undefined snd_vacuum_off;
undefined1 DAT_00400458;
undefined DAT_00400452;
undefined1 DAT_0040045a;
char DAT_0040075c;
undefined DAT_00020c14;
undefined DAT_000211fe;
undefined pit_parts;
undefined pit_part_timers;
ushort switchdataD_000128d6;
undefined4 level_object_slots;
pointer PTR_DAT_0001ded8;
undefined *level_object_spawns;
char DAT_0040075e;
char DAT_00400458;
char DAT_0040045a;
undefined DAT_0002121e;
pointer PTR_DAT_00021192;
undefined wave_palette_steps;
word scroll_screen;
undefined DAT_00400664;
undefined *PTR_race_header_Ultimate_0002be14;
undefined level_header;
undefined height_data_page;
undefined attribute_runs;
undefined1 slapstic_bitstreams;
undefined DAT_0001d752;
undefined DAT_0001d798;
undefined DAT_0001eb2e;
undefined snd_finished;
pointer PTR_DAT_0001eb34;
MM_ZoneLine6 *[6] zone_line_table;
undefined DAT_0001d766;
undefined snd_vacuum_on;
undefined DAT_0001d7ac;
undefined random_state;
undefined1 DAT_0001ef32;
undefined2 cos;
char DAT_0001f1ce;
short DAT_0001f1d6;
short DAT_0001f1d2;
short DAT_0001f1d4;
char DAT_0001f1cc;
char DAT_0001f1ca;
undefined DAT_00400706;
undefined2 scroll_lines;
undefined scroll_direction;
undefined scroll_ease;
undefined1 DAT_004003a8;
undefined1 DAT_004003e6;
char DAT_0040000e;
undefined DAT_004003de;
undefined XSCROLL;
undefined YSCROLL;
pointer PTR_DAT_0002255a;
undefined4 DAT_0001f006;
undefined *PTR_DAT_00020c18;
MM_SpawnRecord8 *[6] hazard_spawns;
pointer PTR_DAT_00020faa;
undefined DAT_00020fb6;
undefined *PTR_DAT_00020c48;
undefined *PTR_DAT_00020c6c;
undefined *PTR_DAT_00020c90;
undefined *PTR_DAT_00020cb4;
undefined *PTR_DAT_00020cd8;
pointer PTR_DAT_00020d64;
undefined *PTR_DAT_00020d6c;
undefined *PTR_DAT_00020dd8;
undefined *PTR_DAT_00020dec;
undefined *PTR_DAT_00020e00;
undefined *PTR_DAT_00020e14;
undefined *PTR_DAT_00020e28;
char DAT_00400397;
undefined4 DAT_0001effe;
undefined enemy_path_Beginner_00;
MM_SpawnRecord8 *[6] enemy_spawns;
word obj_sub_x;
word obj_sub_y;
undefined ledge_candidates;
undefined edge_corner_bits;
undefined edge_pos_x;
undefined edge_pos_y;
undefined edge_neg_x;
undefined edge_neg_y;
undefined edge_height_pos_x;
undefined edge_height_pos_y;
undefined edge_height_neg_x;
undefined edge_height_neg_y;
undefined corner_height_0;
undefined corner_height_1;
undefined corner_height_2;
undefined corner_height_3;
undefined DAT_0002399c;
undefined terrain_code_table;
undefined DAT_000239a0;
undefined DAT_000239ac;
undefined *level_table;
undefined2 DAT_00019f04;
undefined DAT_00a00116;
sword[5] edge_push_table;
byte *[6] slinky_group_variant_B;
MM_SpawnRecord8 *[6] slinky_spawn_lists;
byte *[1] slinky_single_variant_A;
byte *[1] slinky_single_variant_B;
byte *[6] slinky_group_variant_A;
undefined2 DAT_0001eb3a;
pointer PTR_DAT_0001ed0a;
undefined DAT_0001ed36;
undefined DAT_0001ed62;
undefined DAT_0002417e;
undefined DAT_00024182;
undefined terrain_parity;
undefined terrain_column_offset;
sword[238] row_base_heights;
word[4] terrain_half_masks;
undefined DAT_0001ef1a;
undefined DAT_00024262;
undefined DAT_00024292;
undefined respawn_x;
undefined respawn_y;
undefined respawn_zone;
undefined DAT_0040046a;
undefined DAT_000242aa;
undefined popup_rise_fall_frames;
undefined snd_popup;
sword *popup_selected_repeat_ticks;
undefined snd_popup_offscreen;
MM_PopupRecord[36] popup_slots;
sword[24] popup_repeat_ticks_fixed;
sbyte[36] popup_cell_y_table;
sword[36] popup_height_offset_table;
sword[24] popup_initial_ticks_fixed;
sword *[4] popup_initial_variation_ptrs;
sword *[4] popup_repeat_variation_ptrs;
sbyte[36] popup_cell_x_table;
MM_SpriteSortRecord *[31] sprite_sort_record_ptrs;
MM_SpriteSortRecord[31] sprite_sort_records;
byte[31] sprite_draw_order;
pointer PTR_DAT_00021efe;
undefined DAT_00021f7a;
undefined DAT_00024496;
pointer PTR_DAT_00021a62;
pointer PTR_DAT_00021f8a;
pointer PTR_DAT_0002194e;
undefined DAT_0002197a;
undefined DAT_000219b2;
undefined DAT_000219ea;
undefined DAT_00021a32;
undefined DAT_00021d4e;
undefined DAT_00021dc6;
undefined DAT_00021e3e;
undefined DAT_00021eb6;
undefined DAT_00021f06;
pointer PTR_DAT_00021f72;
undefined DAT_000244b6;
undefined DAT_000244d6;
undefined DAT_0001f0ba;
pointer PTR_DAT_000224ca;
undefined1 DAT_000244f6;
undefined4 DAT_00024500;
char DAT_00400762;
pointer PTR_DAT_000224d6;
undefined DAT_000224e2;
undefined DAT_00022546;
undefined2 *DAT_000001d8;
undefined2 *DAT_000001dc;
undefined DAT_00a02080;
undefined DAT_00a02102;
undefined DAT_00a02002;
undefined DAT_00a02082;
undefined DAT_00a02182;
undefined DAT_00a02104;
undefined DAT_00a02004;
undefined DAT_00a02084;
undefined DAT_00a02184;
undefined DAT_00a02106;
undefined DAT_00a02006;
undefined DAT_00a02086;
undefined DAT_00a02186;
undefined DAT_00a02108;
undefined DAT_00a02008;
undefined DAT_00a02088;
undefined DAT_00a02188;
undefined DAT_00a0210a;
undefined DAT_00a0200a;
undefined DAT_00a0208a;
undefined DAT_00a0218a;
undefined DAT_00a0210c;
undefined DAT_00a0200c;
undefined DAT_00a0208c;
undefined DAT_00a0218c;
undefined DAT_00a0210e;
undefined DAT_00a0200e;
undefined DAT_00a0208e;
undefined DAT_00a0218e;
undefined DAT_00a00a20;
undefined DAT_00a00a28;
undefined DAT_00a00a30;
undefined DAT_00a00a38;
undefined2 DAT_00024514;
undefined4 DAT_00024694;
undefined DAT_0040065e;
undefined DAT_00024994;
undefined tile_dictionary;
undefined fixed_tiles;
undefined mo_link_0;
undefined mo_link_1;
undefined mo_link_2;
undefined mo_link_3;
undefined mo_link_count;
undefined DAT_0001ec28;
undefined DAT_0001ecea;
undefined DAT_0001ecec;
undefined DAT_0001f07a;
undefined DAT_0001f096;
undefined DAT_004006a2;
char DAT_0040076c;
byte DAT_00400444;
undefined DAT_00024a94;
undefined DAT_00024aae;
undefined DAT_00024ac6;
undefined DAT_00024ad6;
undefined DAT_00024ade;
sword[25] inv_sqrt_table;
undefined DAT_00401c2c;
undefined DAT_00401c2e;
undefined DAT_00401c42;
undefined DAT_00401c40;
undefined DAT_00401c2a;
undefined DAT_00401c36;
undefined DAT_00401c30;
undefined DAT_00401c38;
undefined DAT_00401c3a;
undefined DAT_00401c34;
undefined DAT_00401c3e;
undefined DAT_00401c44;
undefined DAT_00401c32;
undefined DAT_00401c3c;
undefined DAT_00401c46;
undefined terrain_sample_buf;
undefined DAT_00024b3a;
undefined2 DAT_00024b4c;
MM_CollisionPlane16 *[7] solid_shape_planes;
undefined DAT_00024c7a;
undefined DAT_00024c98;
undefined DAT_00024cc4;
undefined DAT_00024cea;
undefined DAT_00024d10;
undefined DAT_00024d36;
undefined DAT_00024d5c;
undefined DAT_00024d82;
undefined DAT_00024da8;
undefined DAT_00024dce;
undefined DAT_00024df4;
undefined DAT_00024e1a;
undefined *PTR_DAT_00020ea4;
undefined *PTR_DAT_00020ec4;
undefined *PTR_DAT_00020ee4;
undefined *PTR_DAT_00020f24;
undefined DAT_000216aa;
undefined1 DAT_0001d3f4;
undefined1 DAT_0001d3fc;
undefined DAT_00021062;
undefined shatter_frames;
pointer PTR_DAT_00020fd2;
sword[17] drag_table;
undefined broom_frames;
undefined DAT_00050000;
undefined DAT_0001eaba;
undefined DAT_0001eabf;
undefined DAT_0001eac4;
undefined DAT_0001eaca;
undefined DAT_0001ead2;
undefined DAT_0001eaf4;
undefined race_flags_a;
undefined mask_column_table;
undefined2 DAT_0001fbd0;
undefined race_palettes;
undefined4 palette_address_list;
undefined palette_script_addresses;
undefined *palette_scripts;
undefined DAT_00020b54;
undefined DAT_00020b94;
undefined DAT_00020bb4;
undefined DAT_00020bba;
undefined DAT_00b00202;
undefined DAT_004003b0;
ushort switchdataD_000270d6;
undefined vec_reset;
undefined DAT_00020f64;
undefined DAT_00020f92;
undefined DAT_00021f36;
undefined *PTR_DAT_00023c04;
undefined *PTR_DAT_00023c18;
undefined msg_slot_c_record;
undefined2 DAT_00023c2c;
undefined2 DAT_00023c44;
undefined2 DAT_00023c74;
undefined msg_slot_a;
undefined msg_slot_c;
undefined DAT_00023cd4;
undefined DAT_00023cf6;
undefined1 DAT_00023d3a;
undefined1 DAT_00400410;
undefined1 DAT_00400411;
undefined1 DAT_00400416;
undefined DAT_00023d3c;
char DAT_004003f2;
byte DAT_004003a8;
char DAT_00400391;
undefined DAT_00009000;
pointer PTR_DAT_0001db80;
pointer PTR_DAT_000220a6;
undefined2 DAT_00087a28;
undefined2 DAT_00087a48;
undefined DAT_00080080;

// BIOS service table entry: print_centered

undefined4 bios_print_centered(int arg1,int arg2,int arg3)

{
  short sVar1;
  
  print_message_impl(arg1,(int)arg2._2_2_);
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = arg1;
      (&msg_slot_timers)[sVar1] = 2;
      *(undefined2 *)(&msg_slot_flags + (short)(sVar1 * 2)) = arg3._2_2_;
      *(short *)(&msg_slot_state + (short)(sVar1 * 2)) = arg2._2_2_;
      (&msg_slot_colours)[sVar1] = 1;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar1 * 2)) = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return 0;
}



// BIOS service table entry: hex_to_text

void bios_hex_to_text(int arg1,int arg2,int arg3,int arg4)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(arg3 + arg2);
  *pcVar4 = '\0';
  if (arg1 == 0) {
    pcVar4 = pcVar4 + -1;
    *pcVar4 = '0';
    arg3 = (int)(ushort)((short)arg3 - 1);
  }
  sVar2 = (short)arg3 + -1;
  if (-1 < sVar2) {
    do {
      uVar1 = (ushort)arg1 & 0xf;
      cVar3 = (char)uVar1;
      if (9 < uVar1) {
        cVar3 = cVar3 + '\a';
      }
      if ((arg1 == 0) && (arg4._2_2_ == 1)) {
        cVar3 = -0x10;
      }
      pcVar4 = pcVar4 + -1;
      *pcVar4 = cVar3 + '0';
      arg1 = (uint)arg1 >> 4;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}



// BIOS service table entry: number_to_text

void bios_number_to_text(int arg1,int arg2,int arg3,int arg4,int arg5)

{
  ushort uVar2;
  uint uVar1;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int extraout_D1;
  int extraout_D1_00;
  uint uVar9;
  char cVar10;
  byte *pbVar11;
  char *pcVar12;
  char *extraout_A0;
  char *pcVar13;
  char *extraout_A0_00;
  int *in_A1;
  int *extraout_A1;
  int *extraout_A1_00;
  bool bVar14;
  
  uVar7 = arg4 & 0xff;
  uVar9 = arg5 & 0xff;
  if ((char)arg3 == 'd') {
LAB_0000389e:
    in_A1 = (int *)(&DAT_00003850 + (10 - (arg5 & 0xffU)) * 4);
    if ((char)arg4 != '\x01') {
      uVar9 = (uint)(ushort)((byte)((char)arg5 - 1) / 3 + (short)uVar9);
      goto LAB_000038ba;
    }
  }
  else {
    if ((char)arg3 == 's') {
      uVar9 = (uint)(byte)((char)arg5 + 1);
      goto LAB_0000389e;
    }
LAB_000038ba:
    cVar10 = '\0';
    if ((char)arg4 != '\x01') goto LAB_000038c6;
  }
  cVar10 = '\x10';
LAB_000038c6:
  cVar10 = cVar10 + ' ';
  uVar1 = uVar9 & 0xff;
  *(undefined1 *)(arg2 + (short)uVar1) = 0;
  while( true ) {
    uVar2 = (short)uVar1 - 1;
    uVar1 = (uint)uVar2;
    if (uVar2 == 0xffff) break;
    *(char *)(arg2 + (short)uVar2) = cVar10;
  }
  if ((char)arg3 == 'b') {
    iVar8 = arg1 << (0x20 - uVar9 & 0x3f);
    do {
      bVar14 = iVar8 < 0;
      iVar8 = iVar8 << 1;
      *(char *)arg2 = bVar14 + '0';
      bVar3 = (char)uVar9 - 1;
      uVar9 = (uint)bVar3;
      arg2 = (int)(arg2 + 1);
    } while (bVar3 != 0);
  }
  else {
    if ((char)arg3 == 's') {
      if ((arg1 & 0x80000000U) == 0) {
        cVar5 = '+';
      }
      else {
        cVar5 = '-';
        arg1 = -arg1;
      }
      cVar6 = cVar5;
      if ((char)arg4 == '\0') {
        cVar6 = ' ';
        cVar10 = cVar5;
      }
      pcVar12 = (char *)(arg2 + 1);
      *(char *)arg2 = cVar6;
    }
    else {
      pcVar12 = (char *)arg2;
      if ((char)arg3 != 'd') {
        iVar8 = arg1 << ((8 - uVar9) * 4 & 0x3f);
        if ((char)arg3 != 'o') goto LAB_00003928;
        uVar7 = iVar8 << ((0xb - uVar9 & 0xffff) * 3 & 0x3f);
        bVar14 = false;
        pbVar11 = (byte *)arg2;
        while( true ) {
          iVar8 = uVar7 << 2;
          bVar3 = (bVar14 << 1 | (int)uVar7 < 0) << 1 | (uVar7 & 0x7fffffff) >> 0x1e != 0;
          if ((char)arg3 != 'o') {
            iVar8 = uVar7 << 3;
            bVar3 = bVar3 << 1 | (uVar7 & 0x3fffffff) >> 0x1d != 0;
          }
          bVar4 = bVar3 + 0x30;
          if ((0x39 < bVar4) && (bVar4 = bVar3 + 0x37, (char)arg3 != 'X')) {
            bVar4 = bVar3 + 0x57;
          }
          arg2 = (int)(pbVar11 + 1);
          *pbVar11 = bVar4;
          bVar3 = (char)uVar9 - 1;
          uVar9 = (uint)bVar3;
          if (bVar3 == 0) break;
LAB_00003928:
          bVar14 = iVar8 < 0;
          uVar7 = iVar8 << 1;
          pbVar11 = (byte *)arg2;
        }
        return;
      }
    }
    do {
      cVar5 = '\0';
      for (; *in_A1 <= arg1; arg1 = arg1 - *in_A1) {
        cVar5 = cVar5 + '\x01';
      }
      cVar6 = (char)uVar7;
      if (cVar5 == '\0') {
        uVar9 = uVar7;
        pcVar13 = pcVar12;
        if (cVar6 != '\x02') {
          bVar14 = cVar6 == '\0';
          if (!bVar14) goto LAB_000039b2;
          divide_helper();
          arg1 = extraout_D1;
          pcVar13 = extraout_A0;
          in_A1 = extraout_A1;
          if (bVar14) {
            pcVar13 = extraout_A0 + 1;
          }
        }
      }
      else {
        if ((cVar6 == '\0') && ((char)arg3 == 's')) {
          pcVar12[-1] = cVar10;
        }
LAB_000039b2:
        uVar9 = uVar7 | 4;
        pcVar13 = pcVar12 + 1;
        *pcVar12 = cVar5 + '0';
        bVar14 = (uVar7 & 1) == 0;
        if ((bVar14) &&
           (divide_helper(), arg1 = extraout_D1_00, pcVar13 = extraout_A0_00, in_A1 = extraout_A1_00
           , bVar14)) {
          pcVar13 = extraout_A0_00 + 1;
          *extraout_A0_00 = ',';
        }
      }
      in_A1 = in_A1 + 1;
      uVar7 = uVar9;
      pcVar12 = pcVar13;
    } while ((int)in_A1 < 0x3874);
    if (((char)uVar9 == '\0') && ((char)arg3 == 's')) {
      pcVar13[-1] = cVar10;
    }
    *pcVar13 = (char)arg1 + '0';
  }
  return;
}



// BIOS service table entry: erase_message

undefined4 bios_erase_message(int arg1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (arg1 == *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2))) {
      (&msg_slot_timers)[sVar1] = 0;
      *(undefined4 *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  erase_text(arg1);
  return 1;
}



// BIOS service table entry: print_at

undefined4 bios_print_at(int arg1,int arg2,int arg3)

{
  short sVar1;
  
  print_message_impl(arg1,(int)arg2._2_2_);
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = arg1;
      (&msg_slot_timers)[sVar1] = 1;
      *(undefined2 *)(&msg_slot_flags + (short)(sVar1 * 2)) = arg3._2_2_;
      *(short *)(&msg_slot_state + (short)(sVar1 * 2)) = arg2._2_2_;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar1 * 2)) = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return 0;
}



// BIOS service table entry: text_record_init

void bios_text_record_init(int arg1,int arg2,int arg3)

{
  *(undefined1 *)arg1 = (undefined1)arg2;
  *(undefined1 *)(arg1 + 1) = (undefined1)arg3;
  *(undefined1 *)(arg1 + 6) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: print_message

undefined4 bios_print_message(int arg1,int arg2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  byte *pbVar7;
  
  while( true ) {
    sVar2 = *(char *)(arg1 + 1) - _text_row_offset;
    if (sVar2 <= *(short *)(&text_orientation_table + _text_orientation * 2)) {
      if (_text_orientation == 0) {
        iVar3 = (int)sVar2 << 6;
      }
      else {
        iVar3 = 0x29 - sVar2;
      }
      puVar6 = (ushort *)
               (&ALPHA_RAM +
               (iVar3 + ((int)(short)*(char *)arg1 <<
                        ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2);
      pbVar7 = *(byte **)(arg1 + 2);
      while( true ) {
        bVar1 = *pbVar7;
        uVar4 = (ushort)bVar1;
        if (bVar1 == 0) break;
        if (bVar1 == 0x20) {
          *puVar6 = arg2._2_2_;
        }
        else {
          if (((((int)(short)arg2._2_2_ & 0xc000U) != 0) && (0x40 < bVar1)) &&
             (uVar5 = (ushort)bVar1, uVar5 < 0x5b)) {
            if (((int)(short)arg2._2_2_ & 0x8000U) == 0) {
              uVar4 = uVar5 + 0x40;
            }
            else {
              uVar4 = uVar5 - 0x40;
            }
          }
          *puVar6 = (uVar4 | arg2._2_2_) ^ *(ushort *)(&DAT_000072a8 + _text_orientation * 2);
        }
        puVar6 = puVar6 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2);
        pbVar7 = pbVar7 + 1;
      }
    }
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: messages_update

void bios_messages_update(void)

{
  short sVar1;
  byte bVar2;
  undefined1 uVar3;
  int arg1;
  short sVar4;
  bool bVar5;
  
  _DAT_00401f38 = _DAT_00401f38 + 1;
  if (_text_cursor_y == 0) {
    sVar4 = 0;
    do {
      if (((&msg_slot_timers)[sVar4] != '\0') &&
         (sVar1 = *(short *)(&msg_slot_flags + (short)(sVar4 * 2)),
         *(short *)(&msg_slot_positions + (short)(sVar4 * 2)) =
              *(short *)(&msg_slot_positions + (short)(sVar4 * 2)) + 1,
         sVar1 == *(short *)(&msg_slot_positions + (short)(sVar4 * 2)))) {
        *(undefined2 *)(&msg_slot_positions + (short)(sVar4 * 2)) = 0;
        if ((&msg_slot_timers)[sVar4] == '\x02') {
          if ((&msg_slot_colours)[sVar4] == '\0') {
            print_message_impl(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)),
                               (int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)));
            (&msg_slot_colours)[sVar4] = 1;
          }
          else {
            erase_text(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
            (&msg_slot_colours)[sVar4] = 0;
          }
        }
        else if ((&msg_slot_timers)[sVar4] == '\x01') {
          erase_message_impl(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
        }
        else if ((&msg_slot_timers)[sVar4] == '\x03') {
          bVar2 = (&msg_slot_steps)[sVar4];
          (&msg_slot_steps)[sVar4] = (&msg_slot_steps)[sVar4] + '\x01';
          uVar3 = msg_scroll(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)),
                             (int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)),(uint)bVar2);
          (&msg_slot_timers)[sVar4] = uVar3;
          if (((&msg_slot_timers)[sVar4] == '\0') &&
             (*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8) != 0)) {
            msg_step_1(*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8),
                       (int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)),
                       (int)*(short *)(&msg_slot_flags + (short)(sVar4 * 2)));
          }
        }
        else if ((&msg_slot_timers)[sVar4] == '\x04') {
          bVar2 = (&msg_slot_steps)[sVar4];
          (&msg_slot_steps)[sVar4] = (&msg_slot_steps)[sVar4] + '\x01';
          uVar3 = msg_flash(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)),(uint)bVar2)
          ;
          (&msg_slot_timers)[sVar4] = uVar3;
          if (((&msg_slot_timers)[sVar4] == '\0') &&
             (*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8) != 0)) {
            msg_step_2(*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8),
                       (int)*(short *)(&msg_slot_flags + (short)(sVar4 * 2)));
          }
        }
        else if ((&msg_slot_timers)[sVar4] == '\x05') {
          msg_draw_1(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
        }
        else if ((&msg_slot_timers)[sVar4] == '\x06') {
          msg_draw_2(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 4);
  }
  else {
    sVar4 = _text_attribute + 1;
    bVar5 = _text_attribute == _text_colour;
    _text_attribute = sVar4;
    if (bVar5) {
      msg_draw_3();
      _text_attribute = 0;
      _text_row_offset = _text_row_offset + 1;
      sVar4 = 0;
      do {
        if ((&msg_slot_timers)[sVar4] == '\a') {
          arg1 = *(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2));
          while ((int)(short)*(char *)(arg1 + 1) - (int)_text_row_offset <
                 *(short *)(&text_orientation_table + _text_orientation * 2) + -1) {
            if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) {
              (&msg_slot_timers)[sVar4] = 0;
            }
            else {
              arg1 = *(int *)(arg1 + 8);
            }
          }
          if (*(short *)(&text_orientation_table + _text_orientation * 2) + -1 ==
              (int)(short)*(char *)(arg1 + 1) - (int)_text_row_offset) {
            print_message_impl(arg1,(int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)));
            *(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) = arg1;
            if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) {
              (&msg_slot_timers)[sVar4] = 0;
            }
            else {
              *(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) = arg1;
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < 4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: text_system_init

void bios_text_system_init(void)

{
  short sVar1;
  undefined2 *puVar2;
  
  _text_orientation = (ushort)(hdr_text_orientation != '\0');
  if (DAT_00010000 != 0x4ef9) {
    _text_orientation = 0;
  }
  _text_cursor_x = 0;
  _text_row_offset = 0;
  _text_cursor_y = 0;
  _text_attribute = 0;
  _text_colour = 0;
  sVar1 = 0;
  do {
    (&msg_slot_timers)[sVar1] = 0;
    *(undefined4 *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = 0;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  for (puVar2 = (undefined2 *)&ALPHA_RAM; puVar2 < (undefined2 *)0xa03f00; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



// BIOS service table entry: coin_service

void bios_coin_service(void)

{
  char cVar1;
  undefined4 in_D0;
  bool bVar2;
  
  if (sound_io < 0x40) {
    settings_write_busy = '\0';
    if ((char)DAT_00401f45 < '\0') {
      if (sound_io == (DAT_00401f45 & 0x7f)) goto LAB_00004ce4;
      coin_count(CONCAT31((int3)CONCAT31((int3)((uint)in_D0 >> 8),sound_io),DAT_00401f45) &
                 0xffffff7f);
    }
    DAT_00401f45 = sound_io | 0x80;
  }
LAB_00004ce4:
  sound_io = sound_io | 0x80;
  eeprom_write();
  bVar2 = false;
  sound_latch_write();
  cVar1 = settings_write_busy;
  if ((bVar2) &&
     (cVar1 = settings_write_busy + '\x01', (char)(settings_write_busy + '\x01') == '\0')) {
    cVar1 = settings_write_busy;
  }
  settings_write_busy = cVar1;
  return;
}



// BIOS service table entry: credits

uint bios_credits(void)

{
  ushort uVar2;
  uint uVar1;
  
  uVar2 = coin_mode_impl();
  if (uVar2 == 0) {
    uVar1 = 0x18;
  }
  else {
    for (; uVar2 <= coins_pending; coins_pending = coins_pending - (char)uVar2) {
      coins_banked = (char)uVar2 + coins_banked;
    }
    if (0x19 < coins_banked) {
      coins_banked = 0x19;
    }
    uVar1 = ((short)(ushort)coins_banked * 0xc) / (int)(short)uVar2 & 0xffff;
  }
  return uVar1;
}



// BIOS service table entry: sound_reply_read

undefined4 bios_sound_reply_read(void)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = DAT_00401f56;
  if (DAT_00401f56 == DAT_00401f57) {
    return 0xffffffff;
  }
  bVar2 = 0xe < DAT_00401f56;
  DAT_00401f56 = DAT_00401f56 + 1;
  if (bVar2) {
    DAT_00401f56 = '\0';
  }
  return CONCAT31((int3)((char)bVar1 >> 7),*(undefined1 *)((short)(char)bVar1 + 0x401f46));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: sound_reply_irq

undefined4 bios_sound_reply_irq(void)

{
  undefined4 in_D0;
  undefined1 *puVar1;
  bool bVar2;
  
  puVar1 = _bios_sound_reply_wait;
  if (_bios_sound_reply_wait == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)((short)(char)DAT_00401f57 + 0x401f46);
    bVar2 = 0xe < DAT_00401f57;
    DAT_00401f57 = DAT_00401f57 + 1;
    if (bVar2) {
      DAT_00401f57 = 0;
    }
  }
  else {
    _bios_sound_reply_wait = _bios_sound_reply_wait + 1;
    DAT_00401f58 = DAT_00401f58 + -1;
    if (DAT_00401f58 == '\0') {
      _bios_sound_reply_wait = (undefined1 *)0x0;
    }
  }
  *puVar1 = DAT_00fc0001;
  return in_D0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: start_button_check

void bios_start_button_check(int arg1,int arg2,int arg3,int arg4,int arg5,int arg6,int arg7)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  bool bVar13;
  uint uStack_14;
  char cStack_5;
  
  cStack_5 = '\0';
  bVar13 = false;
  iVar8 = _settings_ptr + 0x50;
  uVar5 = (short)hdr_option_byte & 7;
  cVar1 = (&DAT_00007974)[(short)((short)hdr_option_byte >> 3 & 3)];
  uVar6 = (short)hdr_option_byte >> 5 & 7;
  puVar7 = (uint *)play_time_add_impl(0);
  uStack_14 = *puVar7;
  if (uStack_14 != 0) {
    cStack_5 = '\x01';
    *puVar7 = 0;
    if (uVar5 != 0) {
      uVar9 = (ushort)(uStack_14 / (ushort)(cVar1 * 0x3c));
      if (uVar9 < uVar6) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 - uVar6;
      }
      if (0x11 < uVar9) {
        uVar9 = 0x11;
      }
      if ((uint)uVar5 <= (uint)arg2) {
        arg2 = uVar5 - 1;
      }
      uVar2 = uVar9 + (short)arg2 * 0x14;
      *(char *)(iVar8 + (uint)uVar2) = *(char *)(iVar8 + (uint)uVar2) + '\x01';
      bVar13 = *(char *)(iVar8 + (uint)uVar2) == '\0';
      if (bVar13) {
        *(undefined1 *)(iVar8 + (uint)uVar2) = 0xff;
      }
      uVar3 = (uVar2 - uVar9) + 0x12;
      uVar10 = arg1 + 0x80;
      if ((uint)CONCAT11(*(undefined1 *)(iVar8 + (uint)uVar3),*(undefined1 *)(iVar8 + uVar3 + 1)) <
          (uVar10 >> 8 & 0xffff)) {
        *(char *)(iVar8 + (uint)uVar3) = (char)(uVar10 >> 0x10);
        *(char *)(iVar8 + uVar3 + 1) = (char)(uVar10 >> 8);
      }
      uVar10 = (int)(short)(uVar2 - uVar9) / 10;
      set_error_flag((uVar10 & 0xffff) + 6);
      set_error_flag((uVar10 & 0xffff) + 7);
    }
  }
  puVar12 = puVar7 + 1;
  if (*puVar12 != 0) {
    cStack_5 = cStack_5 + '\x01';
    uStack_14 = *puVar12 + uStack_14;
    uVar9 = (ushort)(*puVar12 / (uint)(ushort)(cVar1 * 0x3c));
    if (uVar9 < uVar6) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar9 - uVar6;
    }
    *puVar12 = 0;
    if (uVar5 != 0) {
      if (0x11 < uVar9) {
        uVar9 = 0x11;
      }
      if ((uint)uVar5 <= (uint)arg4) {
        arg4 = uVar5 - 1;
      }
      uVar6 = uVar9 + arg4._2_2_ * 0x14;
      *(char *)(iVar8 + (uint)uVar6) = *(char *)(iVar8 + (uint)uVar6) + '\x01';
      if (*(char *)(iVar8 + (uint)uVar6) == '\0') {
        *(undefined1 *)(iVar8 + (uint)uVar6) = 0xff;
        bVar13 = true;
      }
      uVar2 = (uVar6 - uVar9) + 0x12;
      uVar10 = arg3 + 0x80;
      if ((uint)CONCAT11(*(undefined1 *)(iVar8 + (uint)uVar2),*(undefined1 *)(iVar8 + uVar2 + 1)) <
          (uVar10 >> 8 & 0xffff)) {
        *(char *)(iVar8 + (uint)uVar2) = (char)(uVar10 >> 0x10);
        *(char *)(iVar8 + uVar2 + 1) = (char)(uVar10 >> 8);
      }
      uVar10 = (int)(short)(uVar6 - uVar9) / 10;
      set_error_flag((uVar10 & 0xffff) + 6);
      set_error_flag((uVar10 & 0xffff) + 7);
    }
  }
  if (bVar13) {
    for (uVar10 = 0; uVar10 < (uint)((short)uVar5 * 0x14);
        uVar10 = (uint)(ushort)((short)uVar10 + 0x14)) {
      uVar11 = 0;
      do {
        pbVar4 = (byte *)(iVar8 + uVar10 + uVar11);
        *pbVar4 = *pbVar4 >> 1;
        uVar6 = (short)uVar11 + 1;
        uVar11 = (uint)uVar6;
      } while (uVar6 < 0x12);
    }
    set_error_flag(uVar10 / 0x14 + 6);
    set_error_flag(uVar10 / 0x14 + 7);
  }
  if (cStack_5 != '\0') {
    iVar8 = eeprom_read_record_impl((uint)(ushort)((short)cStack_5 + 2U));
    histogram_update((uint)(ushort)((short)cStack_5 + 2U),iVar8 + 1);
  }
  _stats_block = uStack_14 + _stats_block;
  if (0xe10 < _stats_block) {
    uVar10 = _stats_block / 0xe10;
    iVar8 = eeprom_read_record_impl(5);
    histogram_update(5,(uVar10 & 0xffff) + iVar8);
    _stats_block = _stats_block + (uVar10 & 0xffff) * -0xe10;
  }
  puVar7 = puVar7 + 2;
  if (0xe10 < *puVar7) {
    uVar10 = *puVar7;
    iVar8 = eeprom_read_record_impl(6);
    histogram_update(6,(uVar10 / 0xe10 & 0xffff) + iVar8);
    *puVar7 = *puVar7 + (uVar10 / 0xe10 & 0xffff) * -0xe10;
  }
  if (arg5 != 0) {
    iVar8 = eeprom_read_record_impl(7);
    histogram_update(7,arg5 + iVar8);
  }
  if (arg6 != 0) {
    iVar8 = eeprom_read_record_impl(8);
    histogram_update(8,arg6 + iVar8);
  }
  if (arg7 != 0) {
    iVar8 = eeprom_read_record_impl(9);
    histogram_update(9,arg7 + iVar8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: eeprom_read_record

uint bios_eeprom_read_record(int arg1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (arg1 == 0xd) {
    uVar3 = (uint)(short)hdr_option_byte;
  }
  else if ((uint)arg1 < 0xe) {
    bVar1 = (&DAT_0000795a)[(short)((short)arg1 * 2)];
    iVar2 = (uint)bVar1 - (bVar1 & 0xe0);
    uVar3 = (uint)*(byte *)(_settings_ptr + iVar2);
    if ((bVar1 & 0x80) == 0) {
      if ((bVar1 & 0x40) == 0) {
        if ((bVar1 & 0x20) != 0) {
          uVar3 = (uVar3 & 0xf) * 0x100 + (uint)*(byte *)(_settings_ptr + iVar2 + 1);
        }
      }
      else {
        uVar3 = uVar3 * 0x10 + (uint)(*(byte *)(_settings_ptr + iVar2 + 1) >> 4);
      }
    }
    else {
      uVar3 = (uint)CONCAT11(*(byte *)(_settings_ptr + iVar2),
                             *(undefined1 *)(_settings_ptr + iVar2 + 1));
    }
    if ((byte)(&DAT_0000795a)[(short)((short)arg1 * 2 + 1)] < 0x40) {
      uVar3 = uVar3 * 0x100 +
              (uint)*(byte *)(_settings_ptr + 0x14 +
                             (uint)(byte)(&DAT_0000795a)[(short)((short)arg1 * 2 + 1)]);
    }
    if (arg1 == 0xb) {
      uVar3 = uVar3 >> 8;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: high_score_read

undefined * bios_high_score_read(int arg1)

{
  int iVar1;
  undefined *puVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  
  iVar7 = _settings_ptr + 0x1e;
  if ((uint)arg1 < 10) {
    iVar1 = arg1 * 5;
    _DAT_00401f7a =
         (uint)*(byte *)(iVar7 + iVar1) * 0x10000 + (uint)*(byte *)(iVar7 + iVar1 + 1) * 0x100 +
         (uint)*(byte *)(iVar7 + iVar1 + 2);
    uVar4 = CONCAT11(*(undefined1 *)(iVar7 + iVar1 + 3),*(undefined1 *)(iVar7 + iVar1 + 4));
    sVar6 = 2;
    do {
      uVar3 = uVar4 % 0x28;
      if (uVar3 == 0) {
        cVar5 = ' ';
      }
      else if (uVar3 < 0x1b) {
        cVar5 = (char)uVar3 + '@';
      }
      else {
        cVar5 = (char)uVar3 + '\x15';
      }
      *(char *)(sVar6 + 0x401f7e) = cVar5;
      uVar4 = uVar4 / 0x28;
      sVar6 = sVar6 + -1;
    } while (-1 < sVar6);
    puVar2 = &DAT_00401f7a;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: high_score_insert

undefined4 bios_high_score_insert(int arg1,int arg2)

{
  short sVar1;
  undefined4 uVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_a [3];
  short sStack_7;
  
  iVar6 = _settings_ptr + 0x1e;
  if (arg1 < 10) {
    uVar5 = *(uint *)arg2;
    if (0xffffff < uVar5) {
      uVar5 = 0x1ffffff;
    }
    sVar4 = 2;
    do {
      auStack_a[sVar4] = (char)uVar5;
      uVar5 = uVar5 >> 8;
      sVar4 = sVar4 + -1;
    } while (-1 < sVar4);
    sStack_7 = 0;
    sVar4 = 0;
    do {
      bVar3 = *(byte *)(arg2 + 4 + (int)sVar4);
      if (0x60 < bVar3) {
        bVar3 = bVar3 - 0x20;
      }
      if ((bVar3 < 0x41) || (0x5a < bVar3)) {
        if (bVar3 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = bVar3 - 0x15;
        }
      }
      else {
        bVar3 = bVar3 - 0x40;
      }
      if (0x27 < bVar3) {
        bVar3 = 0;
      }
      sStack_7 = (ushort)bVar3 + sStack_7 * 0x28;
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    sVar1 = (short)arg1 * 5;
    for (sVar4 = 0x2c; sVar1 <= sVar4; sVar4 = sVar4 + -1) {
      *(undefined1 *)(iVar6 + sVar4 + 5) = *(undefined1 *)(iVar6 + sVar4);
    }
    sVar4 = 0;
    do {
      *(undefined1 *)(iVar6 + (int)sVar1 + (int)sVar4) = auStack_a[sVar4];
      sVar4 = sVar4 + 1;
    } while (sVar4 < 5);
    if (arg1 < 4) {
      set_error_flag(5);
    }
    if (arg1 < 2) {
      set_error_flag(4);
    }
    if (uVar5 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: play_time_add

undefined * bios_play_time_add(int arg1)

{
  int iVar1;
  
  iVar1 = _DAT_00401f82;
  _DAT_00401f82 = _frame_counter_long;
  iVar1 = _frame_counter_long - iVar1;
  if ((DAT_00401f81 & 1) != 0) {
    _DAT_00401f86 = iVar1 + _DAT_00401f86;
  }
  if ((DAT_00401f81 & 2) != 0) {
    _DAT_00401f8a = iVar1 + _DAT_00401f8a;
  }
  _DAT_00401f8e = iVar1 + _DAT_00401f8e;
  DAT_00401f81 = (char)arg1;
  return &DAT_00401f86;
}



// BIOS service table entry: histogram_init

void bios_histogram_init(int arg1,int arg2)

{
  if ((uint)arg1 < 0xb) {
    arg2 = 0;
  }
  histogram_update(arg1,arg2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: game_stats_record

int bios_game_stats_record(int arg1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  byte abStack_8 [4];
  
  sVar3 = 2;
  do {
    abStack_8[sVar3] = (byte)arg1;
    arg1 = (uint)arg1 >> 8;
    sVar3 = sVar3 + -1;
  } while (-1 < sVar3);
  if (arg1 == 0) {
    sVar3 = 0;
    do {
      sVar2 = 0;
      do {
        if (abStack_8[sVar2] < *(byte *)(_settings_ptr + 0x1e + (int)sVar3 + (int)sVar2)) break;
        if (*(byte *)(_settings_ptr + 0x1e + (int)sVar3 + (int)sVar2) < abStack_8[sVar2]) {
          return (int)(sVar3 / 5);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 3);
      sVar3 = sVar3 + 5;
    } while (sVar3 < 0x32);
    iVar1 = 10;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: coin_stats_update

undefined4 bios_coin_stats_update(int arg1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (arg1 == 0) {
    uVar1 = credits_impl();
  }
  else if ((uint)arg1 < 3) {
    iVar2 = credit_use(arg1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (arg1 == 2) {
        iVar2 = 3;
      }
      else {
        iVar2 = 1;
      }
      puVar3 = (undefined4 *)play_time_add_impl(iVar2);
      puVar3[-1] = _frame_counter_long;
      puVar3[1] = 0;
      *puVar3 = 0;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: print_number_fmt

undefined4 bios_print_number_fmt(int arg1,int arg2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined *arg1_00;
  byte *pbVar4;
  
  while( true ) {
    sVar2 = *(char *)(arg1 + 1) - _text_row_offset;
    if (sVar2 <= *(short *)(&text_orientation_table + _text_orientation * 2)) {
      if (_text_orientation == 0) {
        iVar3 = (int)sVar2 << 6;
      }
      else {
        iVar3 = 0x29 - sVar2;
      }
      arg1_00 = &ALPHA_RAM +
                (iVar3 + ((int)(short)*(char *)arg1 <<
                         ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2;
      pbVar4 = *(byte **)(arg1 + 2);
      while( true ) {
        bVar1 = *pbVar4;
        if (bVar1 == 0) break;
        if (_text_orientation == 0) {
          bcd_convert_impl((int)arg1_00,*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)),
                           (int)arg2._2_2_);
        }
        else {
          bcd_format((int)arg1_00,*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)),
                     (int)arg2._2_2_);
        }
        if ((*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)) < 0x26) ||
           (0x2e < *(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)))) {
          arg1_00 = arg1_00 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) * 4;
          pbVar4 = pbVar4 + 1;
        }
        else {
          arg1_00 = arg1_00 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) * 2;
          pbVar4 = pbVar4 + 1;
        }
      }
    }
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return 1;
}



// BIOS service table entry: bcd_convert

undefined4 bios_bcd_convert(int arg1,int arg2,int arg3)

{
  short *psVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  if ((arg2._2_2_ < 0x27) || (0x2e < arg2._2_2_)) {
    if (arg2._2_2_ == 0x32) {
      *(ushort *)arg1 = arg3._2_2_ | 0x1c;
      *(ushort *)(arg1 + 2) = arg3._2_2_ | 0xdb;
      *(ushort *)(arg1 + 0x80) = arg3._2_2_ | 0x1e;
      *(ushort *)(arg1 + 0x82) = arg3._2_2_ | 0xdd;
      uVar3 = 0;
    }
    else {
      *(ushort *)arg1 = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xccc) + 0x100U;
      *(ushort *)(arg1 + 2) = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcce) + 0x100U;
      *(ushort *)(arg1 + 0x80) = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcd0) + 0x100U;
      psVar1 = (short *)(arg2._2_2_ * 8 + 0xcd2);
      uVar2 = arg3._2_2_ | *psVar1 + 0x100U;
      uVar3 = CONCAT22((short)((uint)psVar1 >> 0x10),uVar2);
      *(ushort *)(arg1 + 0x82) = uVar2;
    }
  }
  else {
    *(ushort *)arg1 = arg3._2_2_ | *(short *)((arg2._2_2_ + -0x27) * 4 + 0xe04) + 0x100U;
    *(ushort *)(arg1 + 0x80) =
         arg3._2_2_ | *(short *)(((arg2._2_2_ + -0x27) * 2 + 1) * 2 + 0xe04) + 0x100U;
    uVar3 = 0;
  }
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: alpha_put_xy

void bios_alpha_put_xy(int arg1,int arg2,int arg3,int arg4)

{
  int iVar1;
  
  if (_text_orientation == 0) {
    iVar1 = (int)(short)(char)arg2 << 6;
  }
  else {
    iVar1 = 0x29 - (short)(char)arg2;
  }
  *(ushort *)
   (&ALPHA_RAM +
   (iVar1 + ((int)(short)(char)arg1 << ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2) =
       arg3._2_2_ | arg4._2_2_;
  return;
}



// BIOS service table entry: alpha_put

void bios_alpha_put(int arg1,int arg2)

{
  *(undefined2 *)(&ALPHA_RAM + arg1 * 2) = arg2._2_2_;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: alpha_address

undefined * bios_alpha_address(int arg1,int arg2)

{
  int iVar1;
  
  if (_text_orientation == 0) {
    iVar1 = (int)(short)(char)arg2 << 6;
  }
  else {
    iVar1 = 0x29 - (short)(char)arg2;
  }
  return &ALPHA_RAM +
         (iVar1 + ((int)(short)(char)arg1 << ((&text_shift_table)[_text_orientation * 2] & 0x3f))) *
         2;
}



// BIOS service table entry: bonus_adder_option

undefined4 bios_bonus_adder_option(int arg1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = coin_mode_impl();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((uint)coins_banked + (uint)coins_pending < (uint)arg1) {
    uVar2 = 0;
  }
  else {
    for (; (0 < arg1 && (coins_pending != 0)); coins_pending = coins_pending - 1) {
      arg1 = arg1 + -1;
    }
    coins_banked = coins_banked - (char)arg1;
    uVar2 = 1;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: coin_mode_option

char bios_coin_mode_option(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(_settings_ptr + 10);
  if (bVar2 != (byte)~*(byte *)(_settings_ptr + 0xb)) {
    bVar2 = 0;
  }
  if (bVar2 < 0xe0) {
    cVar1 = (bVar2 & 3) + 1;
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: sound_command

undefined1 bios_sound_command(int arg1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    if ((DAT_00f60001 & 0x80) == 0) {
      _SOUNDCMD = arg1._2_2_;
      return 1;
    }
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0;
}



// BIOS service table entry: self_test

void bios_self_test(int arg1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined *arg1_00;
  ushort uVar8;
  int iVar6;
  uint uVar7;
  byte *arg1_01;
  ushort uVar9;
  short sVar10;
  uint arg2;
  uint arg2_00;
  ushort uVar11;
  ushort uVar12;
  byte *pbVar14;
  byte *pbVar13;
  short sVar15;
  short sStack_8;
  
  text_system_init_impl();
  bookkeeping_colours();
  if (hdr_text_orientation == '\0') {
    arg1_00 = &DAT_00007c0a;
  }
  else {
    arg1_00 = &DAT_00007c7e;
  }
  print_message_impl((int)arg1_00,0);
  print_message_impl(0x7b56,0);
  test_print_line(0,0x15,(int)PTR_s_PLAYER_2_START_00010078);
  test_print_line(0,0x18,(int)PTR_s_PLAYER_1_START_00010074);
  if (arg1 == 0) {
    stats_page();
  }
  else {
    uVar8 = eeprom_read_record_impl(0xc);
    uVar11 = 0;
    while( true ) {
      iVar6 = options_bits_show(arg1,(uint)uVar11);
      if (iVar6 == 0) break;
      uVar11 = uVar11 + 1;
    }
    uVar3 = uVar11 - 1;
    uVar12 = 0;
    uVar9 = uVar3 >> 1;
    if (2 < uVar9) {
      uVar9 = 2;
    }
    sStack_8 = -uVar9;
    if (uVar9 != 0) {
      sStack_8 = uVar11 + sStack_8;
    }
    options_page(arg1,(uint)uVar8,(int)sStack_8,0,(int)hdr_flags);
    options_edit(arg1,(uint)uVar8,(short)uVar9 * 3 + 3,0x2000,(int)hdr_flags);
    sVar10 = 0x14;
    arg2 = (uint)uVar8;
    arg1_01 = (byte *)arg1;
    while( true ) {
      uVar7 = test_wait_input();
      if ((uVar7 & 1) != 0) break;
      test_input_edge(1);
      if ((uVar7 & 0xf002) != 0) {
        sVar10 = sVar10 + -1;
      }
      if ((sVar10 == 0) || ((uVar7 & 2) != 0)) {
        sVar10 = 0x14;
        arg2_00 = arg2;
        if ((uVar7 & 2) != 0) {
          uVar8 = eeprom_read_record_impl(0xc);
          arg2_00 = (uint)uVar8;
          uVar12 = 0;
        }
        if ((uVar7 & 0x8000) == 0) {
          if ((uVar7 & 0x4000) != 0) {
            if (uVar12 == 0) {
              uVar12 = uVar3;
            }
            else {
              uVar12 = uVar12 - 1;
            }
          }
        }
        else {
          uVar12 = uVar12 + 1;
          if (uVar3 < uVar12) {
            uVar12 = 0;
          }
        }
        if ((uVar7 & 0xc002) != 0) {
          options_page(arg1,arg2,(int)sStack_8,1,(int)hdr_flags);
          sStack_8 = uVar12 - uVar9;
          if (uVar12 < uVar9) {
            sStack_8 = uVar11 + sStack_8;
          }
          options_page(arg1,arg2_00,(int)sStack_8,0,(int)hdr_flags);
          arg1_01 = (byte *)options_bits_show(arg1,(uint)uVar12);
        }
        bVar2 = *arg1_01 & 0xf;
        uVar4 = 1 << (((*arg1_01 >> 4) + 1) - bVar2 & 0x3f);
        uVar5 = (uVar4 & 0xffff) - 1 << (uint)bVar2;
        do {
          if ((uVar7 & 0x3000) == 0) break;
          uVar8 = (ushort)arg2_00;
          if ((uVar7 & 0x2000) == 0) {
            if ((uVar7 & 0x1000) != 0) {
              uVar8 = (short)(1 << (uint)bVar2) + uVar8;
              arg2_00 = (uint)uVar8;
              if ((uVar8 & (ushort)uVar5) == 0) {
                arg2_00 = (uint)(ushort)(uVar8 - ((short)uVar4 << (uint)bVar2));
              }
            }
          }
          else if ((arg2_00 & uVar5 & 0xffff) == 0) {
            arg2_00 = (uint)(ushort)((ushort)uVar5 | uVar8);
          }
          else {
            arg2_00 = (uint)(ushort)(uVar8 - (short)(1 << (uint)bVar2));
          }
          pbVar13 = arg1_01 + 1;
          for (sVar15 = (short)((arg2_00 & uVar5 & 0xffff) >> (uint)bVar2) + 1; pbVar14 = pbVar13,
              sVar15 != 0; sVar15 = sVar15 + -1) {
            do {
              pbVar13 = pbVar14 + 1;
              bVar1 = *pbVar14;
              pbVar14 = pbVar13;
            } while (bVar1 != 0);
          }
        } while (*pbVar13 == 0);
        uVar8 = (uVar9 + 1) * 3;
        options_edit((int)arg1_01,arg2,(uint)uVar8,1,(int)hdr_flags);
        options_edit((int)arg1_01,arg2_00,(uint)uVar8,0x2000,(int)hdr_flags);
        arg2 = arg2_00;
      }
    }
    histogram_init_impl(0xc,arg2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// BIOS service table entry: sound_board_reset_cmd

void bios_sound_board_reset_cmd(int arg1,int arg2)

{
  _SOUNDCMD = arg2._2_2_;
  _CONTROL = arg1._2_2_ & 0xff7f | 0x80;
  sound_io = (char)_CONTROL;
  DAT_00401f45 = 0;
  _bios_sound_reply_wait = 0;
  return;
}



// Power-up: run the memory test over work RAM (stackless: return address in A4).

void test_work_ram(void)

{
  memory_test();
  return;
}



// Power-up test: write and check palette RAM (probable).

void test_palette_ram(void)

{
  short unaff_D4w;
  
  if (unaff_D4w == 0) {
    memory_test();
    return;
  }
  working_ram_error();
  return;
}



// Power-up test: write and check playfield RAM (probable).

void test_playfield_ram(void)

{
  short unaff_D4w;
  
  if (unaff_D4w != 0) {
    PALETTE = 0;
    test_error_halt();
    if ((DAT_00f60001 & 1) != 0) {
      memory_test();
      return;
    }
  }
  PALETTE = 0;
  memory_test();
  return;
}



// Power-up test: write and check alphanumeric RAM (probable).

void test_alpha_ram(void)

{
  short unaff_D4w;
  
  if (unaff_D4w != 0) {
    test_error_halt();
    if ((DAT_00f60001 & 1) != 0) {
      PALETTE = 0;
      memory_test();
      return;
    }
  }
  memory_test();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// [IDA-Marble-68010] reset: Reset entry point (vector at address 000004).
// (Research notes; confirm against 68010 instructions.)

void reset(void)

{
  short sVar1;
  undefined2 *puVar3;
  undefined2 *puVar2;
  short *psVar4;
  short *psVar5;
  
  _DAT_00840000 = 0;
  sVar1 = 4000;
  do {
    _WATCHDOG = sVar1;
    sVar1 = _WATCHDOG + -1;
  } while ((short)(_WATCHDOG + -1) != -1);
  _CONTROL = 0;
  _DAT_00f40010 = 0;
  puVar2 = &VIDEORAM;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while ((int)puVar3 < 0xa04000);
  if ((DAT_00f60001 & 0x40) == 0) {
    test_work_ram();
    return;
  }
  sVar1 = -0x1000;
  psVar4 = &PALETTE;
  do {
    sVar1 = sVar1 + 4;
    psVar5 = psVar4 + 1;
    *psVar4 = sVar1;
    psVar4 = psVar5;
  } while (psVar5 != (short *)&DAT_00b0061e);
  _WATCHDOG = 0;
  memory_fill();
  return;
}



// Power-up memory test over A1..A2: fill, walking-bit and inverse-pattern passes; D4 = 1 on
// failure; returns through A4 (runs before any RAM is trusted, so no stack).

void memory_test(void)

{
  memory_fill();
  return;
}



// Fill A1..A2 with D0; returns through A6.

void memory_fill(void)

{
  undefined2 in_D0w;
  undefined2 *puVar1;
  int in_A1;
  undefined2 *unaff_A2;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar1 = (undefined2 *)(in_A1 + -2);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = in_D0w;
  } while (puVar1 < unaff_A2);
                    // WARNING: Could not recover jumptable at 0x0000085a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Walking-bit check of A1..A2 against the pattern in D5; returns through A6.

void memory_walk_check(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *in_A1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar3 = 0x8000;
  uVar2 = 0xffff;
  do {
    if (uVar2 != *in_A1) {
      memory_mismatch();
      return;
    }
    uVar2 = uVar3 ^ uVar2;
    *in_A1 = uVar2;
    uVar1 = uVar3 & 1;
    uVar3 = uVar3 >> 1;
  } while (uVar1 == 0);
  puVar4 = in_A1 + 1;
  do {
    puVar4 = puVar4 + -1;
    _WATCHDOG = uVar2;
    if (uVar2 != *puVar4) {
      memory_mismatch();
      return;
    }
  } while (in_A1 < puVar4);
                    // WARNING: Could not recover jumptable at 0x000008aa. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Show WORKING RAM ERROR on the alphanumeric layer and stop.

void working_ram_error(void)

{
  byte bVar1;
  undefined2 in_D0w;
  ushort uVar2;
  byte *pbVar3;
  ushort *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  _CONTROL = 2;
  pbVar3 = (byte *)s_WORKING_RAM_ERROR_000009e4;
  puVar4 = &DAT_00a03d00;
  _WATCHDOG = in_D0w;
  do {
    bVar1 = *pbVar3;
    uVar2 = (ushort)bVar1;
    if (bVar1 == 0) break;
    if (bVar1 == 0x20) {
      uVar2 = 0;
    }
    *puVar4 = uVar2 | 0x2000;
    pbVar3 = pbVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((uVar2 | 0x2000) != 0);
                    // WARNING: Could not recover jumptable at 0x000009e2. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Report a failed hardware test and stop (probable).

void test_error_halt(void)

{
  int in_D0;
  int in_D1;
  int in_A0;
  
  _WATCHDOG = (undefined2)in_D0;
  _CONTROL = 2;
  text_system_init_impl();
  show_error(in_A0,in_D0,in_D1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self-test message printer (probable).

void test_message_1(void)

{
  char in_D0b;
  char in_D1b;
  
  _CONTROL = 2;
  if (in_D0b != -1) {
    print_message_impl(0x6e54,0x2000);
  }
  if (in_D1b != -1) {
    print_message_impl(0x6e76,0x2000);
  }
  return;
}



// Memory test: note a failure (D4 = 1) and carry on through A4.

void memory_mismatch(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    // WARNING: Could not recover jumptable at 0x00000a5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Self-test message printer (probable).

undefined4 test_message_2(void)

{
  undefined4 uVar1;
  short unaff_D4w;
  undefined4 *unaff_A5;
  
  if (unaff_D4w == 0) {
    return *unaff_A5;
  }
  unaff_A5[0xe] = 0x2000;
  unaff_A5[0xd] = &DAT_00006e98;
  unaff_A5[0xc] = 0xa90;
  uVar1 = print_message_impl(unaff_A5[0xd],unaff_A5[0xe]);
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self-test message printer (probable).

undefined8 test_message_3(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  int iVar1;
  int in_A0;
  int unaff_A6;
  
  _CONTROL = 2;
  iVar1 = ((in_A0 - 2U >> 0xf) - 2) * 4;
  if (*(int *)(unaff_A6 + -8) == 0x8000) {
    iVar1 = iVar1 + -4;
  }
  print_message_impl(*(int *)(iVar1 + 0xc0a),0x2000);
  if ((char)in_D0 != -1) {
    print_message_impl(*(int *)(iVar1 + 0xc4a),0x2000);
  }
  if ((char)in_D1 != -1) {
    print_message_impl(*(int *)(iVar1 + 0xc8a),0x2000);
  }
  return CONCAT44(in_D0,in_D1);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Write the default test colours to palette RAM.

void default_palette(void)

{
  PALETTE = 0xdfff;
  DAT_00b00002 = 0xdf00;
  _DAT_00b00004 = 0xd0f0;
  _DAT_00b00006 = 0xd00f;
  _DAT_00b00008 = 0xbfff;
  _DAT_00b0000a = 0xbf00;
  _DAT_00b0000c = 0xb0f0;
  _DAT_00b0000e = 0xb00f;
  _DAT_00b00010 = 0x9fff;
  _DAT_00b00012 = 0x9f00;
  _DAT_00b00014 = 0x90f0;
  _DAT_00b00016 = 0x900f;
  _DAT_00b00018 = 0x7fff;
  _DAT_00b0001a = 0x7f00;
  _DAT_00b0001c = 0x70f0;
  _DAT_00b0001e = 0x700f;
  _DAT_00b00020 = 0x5fff;
  _DAT_00b00022 = 0x5f00;
  _DAT_00b00024 = 0x50f0;
  _DAT_00b00026 = 0x500f;
  _DAT_00b00028 = 0x3fff;
  _DAT_00b0002a = 0x3f00;
  _DAT_00b0002c = 0x30f0;
  _DAT_00b0002e = 0x300f;
  _DAT_00b00030 = 0x1fff;
  _DAT_00b00032 = 0x1f00;
  _DAT_00b00034 = 0x10f0;
  _DAT_00b00036 = 0x100f;
  _DAT_00b00038 = 0xfff;
  _DAT_00b0003a = 0xf00;
  _DAT_00b0003c = 0xf0;
  _DAT_00b0003e = 0xf;
  return;
}



// Clear the alphanumeric layer.

void clear_alpha_rows(void)

{
  short sVar1;
  undefined *puVar2;
  short sVar3;
  short sVar4;
  
  puVar2 = &ALPHA_RAM;
  sVar3 = 0;
  do {
    sVar4 = 0;
    do {
      sVar1 = 0;
      do {
        *(undefined2 *)(puVar2 + sVar1 * 2) =
             *(undefined2 *)
              ((int)&DAT_00006928 + (int)(short)(sVar1 * 2) + (int)(short)(sVar3 * 0x54));
        sVar1 = sVar1 + 1;
      } while (sVar1 < 0x2a);
      puVar2 = puVar2 + 0x80;
      sVar4 = sVar4 + 1;
    } while (sVar4 < 10);
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  sVar3 = 4;
  do {
    *(undefined2 *)(&ALPHA_RAM + sVar3 * 2) = 0x2000;
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x26);
  sVar3 = 4;
  do {
    *(undefined2 *)(sVar3 * 2 + 0xa03e80) = 0x2000;
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x26);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: wait for a switch change (probable).

int test_wait_input(void)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = _scroll_y_next & 3;
  uVar2 = uVar1 ^ marble_p2.orientation_x[7];
  marble_p2.orientation_x[7] = uVar1;
  return (int)(short)(uVar1 & uVar2 | _scroll_y_next & 0xf000);
}


/*
Unable to decompile 'power_up_tests'
Cause: Exception while decompiling 00000fa0: Decompiler process died

*/


// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Clear playfield and motion-object RAM.

void clear_video(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  for (puVar2 = (undefined2 *)&ALPHA_RAM; puVar2 < &DAT_00a03fff; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  for (puVar2 = &VIDEORAM; puVar2 < (undefined2 *)0xa01fff; puVar2 = puVar2 + 1) {
    if (_vblank_flag == 0) {
      uVar1 = DAT_00010060;
    }
    else {
      uVar1 = 0;
    }
    *puVar2 = uVar1;
  }
  _DAT_00a02000 = 0;
  _DAT_00a02180 = 0;
  _CONTROL = 0;
  _DAT_00b00400 = 0;
  return;
}



// Fill palette RAM with colour ramps for the colour tests (probable).

void palette_ramp(void)

{
  undefined2 uVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    uVar1 = *(undefined2 *)((int)&DAT_00006a36 + (int)(short)(sVar2 << 2));
    *(undefined2 *)(sVar2 * 2 + 0xb00600) = uVar1;
    *(undefined2 *)(&DAT_00b00400 + sVar2 * 2) = uVar1;
    *(undefined2 *)(sVar2 * 2 + 0xb00200) = uVar1;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x100);
  sVar2 = 0;
  do {
    (&PALETTE)[sVar2] = *(undefined2 *)((int)&DAT_00006e34 + (int)(short)(sVar2 * 2));
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x10);
  return;
}



// Self-test helper (probable).

void test_helper(int arg1,int arg2)

{
  char cVar1;
  
  do {
    cVar1 = *(char *)arg2;
    *(char *)arg1 = cVar1;
    arg2 = (int)(arg2 + 1);
    arg1 = (int)(arg1 + 1);
  } while (cVar1 != '\0');
  return;
}



// Clear the motion-object list.

void clear_sprites(int arg1,int arg2,int arg3,int arg4)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar2 = (ushort *)(&DAT_00a02000 + (arg1 & 0xffffU) * 2 + (arg2 & 0xffffU) * 0x200);
  puVar3 = (ushort *)(&DAT_00a02100 + (arg1 & 0xffffU) * 2 + (arg2 & 0xffffU) * 0x200);
  uVar1 = *puVar3;
  *puVar2 = (arg3._2_2_ + ((short)*puVar2 >> 5 & 0x1ffU)) * 0x20 & 0x3fff | *puVar2 & 0xf;
  *puVar3 = (arg4._2_2_ + ((short)uVar1 >> 5 & 0x1ffU)) * 0x20 & 0x3fff | *puVar3 & 0xf;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: wait for the switches to be released (probable).

void test_wait_release(void)

{
  ushort uVar2;
  int iVar1;
  
  do {
    uVar2 = test_wait_input();
    do {
      iVar1 = test_delay();
    } while (iVar1 == 0);
    _CONTROL = 0;
    do {
      iVar1 = test_delay();
    } while (iVar1 == 0);
    _CONTROL = 0x80;
  } while ((uVar2 & 1) == 0);
  return;
}



// Write n consecutive character codes from a starting code to the alphanumeric layer (colour and
// character test pages).

void alpha_fill_sequence(short *param_1,short param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_1 = param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// Self test: show a value (probable).

void test_print_hex(int arg1,int arg2,int arg3)

{
  for (; 0 < arg3._2_2_; arg3._2_2_ = arg3._2_2_ + -1) {
    bcd_convert_impl(arg1,(int)arg2._2_2_,0);
    if ((arg2._2_2_ < 0x26) || (0x2d < arg2._2_2_)) {
      arg1 = arg1 + 4;
    }
    else {
      arg1 = arg1 + 2;
    }
    arg2._2_2_ = arg2._2_2_ + 1;
  }
  return;
}



// Self test: show a value (probable).

void test_print_dec(int arg1,int arg2,int arg3)

{
  for (; 0 < arg3; arg3 = arg3 + -1) {
    bcd_format(arg1,(int)arg2._2_2_,0);
    arg1 = arg1 + 4;
    arg2._2_2_ = arg2._2_2_ + 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: the colour test screens.

void colour_test(void)

{
  uint uVar1;
  
  clear_video();
  print_message_impl(0x656a,0x400);
  print_message_impl(0x6576,0x400);
  print_message_impl(0x6582,0x2000);
  if ((hdr_text_orientation == '\0') || (_vblank_flag != 0)) {
    print_message_impl(0x6458,0x2000);
  }
  else {
    print_message_impl(0x64a0,0x2000);
  }
  PALETTE = 0;
  DAT_00b00002 = 0x1fff;
  _DAT_00b00004 = 0x7fff;
  _DAT_00b00006 = 0xbfff;
  _DAT_00b00008 = 0;
  _DAT_00b0000a = 0;
  _DAT_00b00400 = 0xa7bb;
  alpha_fill_sequence(0xa0310a,0,0x20);
  alpha_fill_sequence(0xa0318a,0x80,0x20);
  alpha_fill_sequence(0xa0328a,0x20,0x20);
  alpha_fill_sequence(0xa0330a,0x40,0x20);
  alpha_fill_sequence(0xa0338a,0x60,0x20);
  alpha_fill_sequence(0xa0348a,0xa0,0x20);
  alpha_fill_sequence(0xa0350a,0xc0,0x20);
  alpha_fill_sequence(0xa0358a,0xe0,0x20);
  test_print_hex(0xa0368a,10,0x10);
  test_print_hex(0xa0378a,0x1a,0x11);
  test_print_hex(0xa0390a,0,10);
  alpha_fill_sequence(0xa03936,0x173,7);
  alpha_fill_sequence(0xa039b6,0x17a,6);
  test_print_dec(0xa03a8c,10,0x10);
  test_print_dec(0xa03b8c,0x1a,0x11);
  test_print_dec(0xa03d0c,0,10);
  alpha_fill_sequence(0xa03d36,499,7);
  alpha_fill_sequence(0xa03db6,0x1fa,6);
  do {
    uVar1 = test_wait_input();
  } while ((uVar1 & 1) == 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self-test menu: picks the test pages, options and bookkeeping screens.

void self_test_menu(void)

{
  clear_video();
  PALETTE = 0;
  DAT_00b00002 = 0x1fff;
  _DAT_00b00004 = 0x7fff;
  _DAT_00b00006 = 0xbfff;
  _DAT_00b00008 = 0;
  _DAT_00b0000a = 0;
  switch_test();
  if (_vblank_flag == 0) {
    options_screen();
    if (SUB_00010048 == 0x4ef9) {
      (*(code *)&SUB_00010048)();
    }
    else {
      self_test_main(0);
    }
    if (SUB_0001004e == 0x4ef9) {
      (*(code *)&SUB_0001004e)();
    }
    else {
      bookkeeping();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: show the switch inputs (probable).

void switch_test(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  if (hdr_text_orientation == '\0') {
    sVar5 = 0x31;
    sVar4 = 0x30;
  }
  else {
    sVar5 = 0xb1;
    sVar4 = 0xb0;
  }
  print_message_impl(0x6516,0);
  if ((hdr_text_orientation == '\0') || (_vblank_flag != 0)) {
    print_message_impl(0x6458,0);
  }
  else {
    print_message_impl(0x64a0,0);
  }
  while( true ) {
    uVar2 = test_wait_input();
    if ((uVar2 & 1) != 0) break;
    do {
      iVar3 = test_delay();
    } while (iVar3 == 0);
    uVar1 = ~_SWITCHES;
    if ((uVar1 & 2) == 0) {
      alpha_put_xy_impl(3,10,(int)sVar4,0);
    }
    else {
      alpha_put_xy_impl(3,10,(int)sVar5,0);
    }
    if ((uVar1 & 4) == 0) {
      alpha_put_xy_impl(6,10,(int)sVar4,0);
    }
    else {
      alpha_put_xy_impl(6,10,(int)sVar5,0);
    }
    if ((uVar1 & 8) == 0) {
      alpha_put_xy_impl(9,10,(int)sVar4,0);
    }
    else {
      alpha_put_xy_impl(9,10,(int)sVar5,0);
    }
    if ((uVar1 & 0x20) == 0) {
      alpha_put_xy_impl(0xc,10,(int)sVar4,0);
    }
    else {
      alpha_put_xy_impl(0xc,10,(int)sVar5,0);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: playfield and sprite test pattern (probable).

void playfield_test(int arg1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  _CONTROL = (undefined2)(arg1 << 3);
  sVar2 = 0x37;
  sVar1 = 1;
  psVar3 = (short *)(&DAT_00a02000 + arg1 * 0x200);
  do {
    psVar3[0x40] = PTR_DAT_0001006a._0_2_ + (short)arg1;
    psVar3[0xc0] = sVar1;
    sVar1 = sVar1 + 1;
    psVar3[0x80] = (*(short *)((int)&PTR_PTR_000024d8 + (int)(short)(sVar2 << 1)) + 0x10) * 0x20;
    *psVar3 = *(short *)(&DAT_00002468 + (short)(sVar2 << 1)) << 5;
    sVar2 = sVar2 + -1;
    psVar3 = psVar3 + 1;
  } while (sVar2 != -1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: short delay (probable).

undefined4 test_delay(void)

{
  ushort uVar1;
  
  uVar1 = _playfield_redraw & 1;
  _playfield_redraw = _playfield_redraw >> 1;
  if (uVar1 == 0) {
    return 0;
  }
  return 1;
}



// Fill in a text record: x, y, clear its attributes.

void text_record_init_impl(int arg1,int arg2,int arg3)

{
  *(undefined1 *)arg1 = (undefined1)arg2;
  *(undefined1 *)(arg1 + 1) = (undefined1)arg3;
  *(undefined1 *)(arg1 + 6) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Print a text record to the alphanumeric layer at its x, y, allowing for the screen orientation
// flag (0x401F42).

undefined4 print_message_impl(int arg1,int arg2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  byte *pbVar7;
  
  while( true ) {
    sVar2 = *(char *)(arg1 + 1) - _text_row_offset;
    if (sVar2 <= *(short *)(&text_orientation_table + _text_orientation * 2)) {
      if (_text_orientation == 0) {
        iVar3 = (int)sVar2 << 6;
      }
      else {
        iVar3 = 0x29 - sVar2;
      }
      puVar6 = (ushort *)
               (&ALPHA_RAM +
               (iVar3 + ((int)(short)*(char *)arg1 <<
                        ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2);
      pbVar7 = *(byte **)(arg1 + 2);
      while( true ) {
        bVar1 = *pbVar7;
        uVar4 = (ushort)bVar1;
        if (bVar1 == 0) break;
        if (bVar1 == 0x20) {
          *puVar6 = arg2._2_2_;
        }
        else {
          if (((((int)(short)arg2._2_2_ & 0xc000U) != 0) && (0x40 < bVar1)) &&
             (uVar5 = (ushort)bVar1, uVar5 < 0x5b)) {
            if (((int)(short)arg2._2_2_ & 0x8000U) == 0) {
              uVar4 = uVar5 + 0x40;
            }
            else {
              uVar4 = uVar5 - 0x40;
            }
          }
          *puVar6 = (uVar4 | arg2._2_2_) ^ *(ushort *)(&DAT_000072a8 + _text_orientation * 2);
        }
        puVar6 = puVar6 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2);
        pbVar7 = pbVar7 + 1;
      }
    }
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return 1;
}



// Cancel any timed message slot that shows this record, then erase it from the screen.

undefined4 erase_message_impl(int arg1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (arg1 == *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2))) {
      (&msg_slot_timers)[sVar1] = 0;
      *(undefined4 *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  erase_text(arg1);
  return 1;
}



// Print a text record at a given position (probable).

undefined4 print_message_at(int param_1,short param_2,short param_3)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  
  print_message_impl(param_1,(int)param_2);
  sVar3 = 0;
  do {
    if ((&msg_slot_timers)[sVar3] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar3 << 2)) = param_1;
      if (param_3 < 0) {
        sVar1 = -param_3;
      }
      else {
        sVar1 = param_3;
      }
      *(short *)(&msg_slot_flags + (short)(sVar3 * 2)) = sVar1;
      if (param_3 < 0) {
        uVar2 = 6;
      }
      else {
        uVar2 = 5;
      }
      (&msg_slot_timers)[sVar3] = uVar2;
      *(short *)(&msg_slot_state + (short)(sVar3 * 2)) = param_2;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar3 * 2)) = 0;
      return 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 4);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Timed message drawing helper (probable).

void msg_draw_1(int arg1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  undefined2 *puVar4;
  
  sVar3 = 0;
  while( true ) {
    if (_text_orientation == 0) {
      iVar2 = (int)(short)*(char *)(arg1 + 1) << 6;
    }
    else {
      iVar2 = 0x29 - (short)*(char *)(arg1 + 1);
    }
    puVar4 = (undefined2 *)(&ALPHA_RAM + iVar2 * 2);
    uVar1 = *puVar4;
    while (iVar2 = (int)sVar3, sVar3 = sVar3 + 1,
          iVar2 < *(short *)(&DAT_00007298 + _text_orientation * 2) + -1) {
      *puVar4 = puVar4[*(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2)];
      puVar4 = puVar4 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2);
    }
    *puVar4 = uVar1;
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Timed message drawing helper (probable).

void msg_draw_2(int arg1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined2 *puVar5;
  
  sVar3 = *(short *)(&DAT_00007298 + _text_orientation * 2) + -1;
  while( true ) {
    if (_text_orientation == 0) {
      iVar2 = (int)(short)*(char *)(arg1 + 1) << 6;
    }
    else {
      iVar2 = 0x29 - (short)*(char *)(arg1 + 1);
    }
    puVar5 = (undefined2 *)
             (&ALPHA_RAM +
             (iVar2 + ((int)*(short *)(&DAT_00007298 + _text_orientation * 2) <<
                      ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2);
    uVar1 = *puVar5;
    sVar4 = sVar3;
    while (sVar3 = sVar4 + -1, sVar4 != 0) {
      *puVar5 = puVar5[-(int)*(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2)];
      puVar5 = puVar5 + -(int)*(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2);
      sVar4 = sVar3;
    }
    *puVar5 = uVar1;
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Set the text attribute, then print a record (probable).

void print_with_attribute(int param_1,short param_2,undefined2 param_3)

{
  short sVar1;
  
  _text_colour = param_3;
  print_message_impl(param_1,(int)param_2);
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = param_1;
      (&msg_slot_timers)[sVar1] = 7;
      *(short *)(&msg_slot_state + (short)(sVar1 * 2)) = param_2;
      return;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Timed message drawing helper (probable).

void msg_draw_3(void)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  if (_text_orientation == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0x2a;
  }
  puVar6 = &ALPHA_RAM + iVar3 * 2;
  puVar7 = puVar6 + *(short *)(&DAT_0000729c + _text_orientation * 2) * 2;
  sVar1 = *(short *)(&DAT_00007298 + _text_orientation * 2);
  bVar2 = (&text_shift_table)[_text_orientation * 2];
  for (sVar5 = 0; sVar5 < *(short *)(&text_orientation_table + _text_orientation * 2);
      sVar5 = sVar5 + 1) {
    puVar6 = puVar6 + *(short *)(&DAT_0000729c + _text_orientation * 2) * 2;
    puVar7 = puVar7 + *(short *)(&DAT_0000729c + _text_orientation * 2) * 2;
    for (sVar4 = 0; sVar4 < (short)(sVar1 << (bVar2 & 0x3f));
        sVar4 = *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) + sVar4) {
      *(undefined2 *)(puVar6 + sVar4 * 2) = *(undefined2 *)(puVar7 + sVar4 * 2);
    }
  }
  return;
}



// Print a text record centred on its row (probable).

undefined4 print_centered_impl(int arg1,int arg2,int arg3)

{
  short sVar1;
  
  print_message_impl(arg1,(int)arg2._2_2_);
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = arg1;
      (&msg_slot_timers)[sVar1] = 2;
      *(undefined2 *)(&msg_slot_flags + (short)(sVar1 * 2)) = arg3._2_2_;
      *(short *)(&msg_slot_state + (short)(sVar1 * 2)) = arg2._2_2_;
      (&msg_slot_colours)[sVar1] = 1;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar1 * 2)) = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Blank the characters a text record covers.

void erase_text(int arg1)

{
  int iVar1;
  undefined2 *puVar2;
  char *pcVar3;
  
  while( true ) {
    if (_text_orientation == 0) {
      iVar1 = (int)(short)*(char *)(arg1 + 1) << 6;
    }
    else {
      iVar1 = 0x29 - (short)*(char *)(arg1 + 1);
    }
    puVar2 = (undefined2 *)
             (&ALPHA_RAM +
             (iVar1 + ((int)(short)*(char *)arg1 <<
                      ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2);
    pcVar3 = *(char **)(arg1 + 2);
    while (*pcVar3 != '\0') {
      *puVar2 = 0;
      puVar2 = puVar2 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2);
      pcVar3 = pcVar3 + 1;
    }
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return;
}



// Print a text record at a given position (probable).

undefined4 print_at_impl(int arg1,int arg2,int arg3)

{
  short sVar1;
  
  print_message_impl(arg1,(int)arg2._2_2_);
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = arg1;
      (&msg_slot_timers)[sVar1] = 1;
      *(undefined2 *)(&msg_slot_flags + (short)(sVar1 * 2)) = arg3._2_2_;
      *(short *)(&msg_slot_state + (short)(sVar1 * 2)) = arg2._2_2_;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar1 * 2)) = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return 0;
}



// Timed message step (probable).

undefined4 msg_step_1(int arg1,int arg2,int arg3)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = arg1;
      (&msg_slot_timers)[sVar1] = 3;
      *(undefined2 *)(&msg_slot_flags + (short)(sVar1 * 2)) = arg3._2_2_;
      *(undefined2 *)(&msg_slot_state + (short)(sVar1 * 2)) = arg2._2_2_;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar1 * 2)) = 0;
      (&msg_slot_steps)[sVar1] = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return 0;
}



// Timed message step (probable).

undefined4 msg_step_2(int arg1,int arg2)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&msg_slot_timers)[sVar1] == '\0') {
      *(int *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = arg1;
      (&msg_slot_timers)[sVar1] = 4;
      *(undefined2 *)(&msg_slot_flags + (short)(sVar1 * 2)) = arg2._2_2_;
      *(undefined2 *)(&msg_slot_positions + (short)(sVar1 * 2)) = 0;
      (&msg_slot_steps)[sVar1] = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Timed message effect (probable).

undefined4 msg_scroll(int arg1,int arg2,int arg3)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  
  if (_text_orientation == 0) {
    iVar3 = (int)(short)*(char *)(arg1 + 1) << 6;
  }
  else {
    iVar3 = 0x29 - (short)*(char *)(arg1 + 1);
  }
  bVar2 = *(byte *)(*(int *)(arg1 + 2) + (arg3 & 0xffU));
  if (bVar2 == 0) {
    uVar1 = 0;
  }
  else {
    if (bVar2 == 0x20) {
      *(ushort *)
       (&ALPHA_RAM +
       (iVar3 + ((arg3 & 0xffU) + (int)(short)*(char *)arg1 <<
                ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2) = arg2._2_2_;
    }
    else {
      if (((((int)(short)arg2._2_2_ & 0xc000U) != 0) && (0x40 < bVar2)) && (bVar2 < 0x5b)) {
        if (((int)(short)arg2._2_2_ & 0x8000U) == 0) {
          bVar2 = bVar2 + 0x40;
        }
        else {
          bVar2 = bVar2 - 0x40;
        }
      }
      *(ushort *)
       (&ALPHA_RAM +
       (iVar3 + ((arg3 & 0xffU) + (int)(short)*(char *)arg1 <<
                ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2) =
           (arg2._2_2_ | bVar2) ^ *(ushort *)(&DAT_000072a8 + _text_orientation * 2);
    }
    uVar1 = 3;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Timed message effect (probable).

undefined4 msg_flash(int arg1,int arg2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (_text_orientation == 0) {
    iVar2 = (int)(short)*(char *)(arg1 + 1) << 6;
  }
  else {
    iVar2 = 0x29 - (short)*(char *)(arg1 + 1);
  }
  if (*(char *)(*(int *)(arg1 + 2) + (arg2 & 0xffU)) == '\0') {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)
     (&ALPHA_RAM +
     (iVar2 + ((arg2 & 0xffU) + (int)(short)*(char *)arg1 <<
              ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2) = 0;
    uVar1 = 4;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Run the four timed message slots each frame: show, flash, move and remove them.

void messages_update_impl(void)

{
  short sVar1;
  byte bVar2;
  undefined1 uVar3;
  int arg1;
  short sVar4;
  bool bVar5;
  
  _DAT_00401f38 = _DAT_00401f38 + 1;
  if (_text_cursor_y == 0) {
    sVar4 = 0;
    do {
      if (((&msg_slot_timers)[sVar4] != '\0') &&
         (sVar1 = *(short *)(&msg_slot_flags + (short)(sVar4 * 2)),
         *(short *)(&msg_slot_positions + (short)(sVar4 * 2)) =
              *(short *)(&msg_slot_positions + (short)(sVar4 * 2)) + 1,
         sVar1 == *(short *)(&msg_slot_positions + (short)(sVar4 * 2)))) {
        *(undefined2 *)(&msg_slot_positions + (short)(sVar4 * 2)) = 0;
        if ((&msg_slot_timers)[sVar4] == '\x02') {
          if ((&msg_slot_colours)[sVar4] == '\0') {
            print_message_impl(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)),
                               (int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)));
            (&msg_slot_colours)[sVar4] = 1;
          }
          else {
            erase_text(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
            (&msg_slot_colours)[sVar4] = 0;
          }
        }
        else if ((&msg_slot_timers)[sVar4] == '\x01') {
          erase_message_impl(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
        }
        else if ((&msg_slot_timers)[sVar4] == '\x03') {
          bVar2 = (&msg_slot_steps)[sVar4];
          (&msg_slot_steps)[sVar4] = (&msg_slot_steps)[sVar4] + '\x01';
          uVar3 = msg_scroll(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)),
                             (int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)),(uint)bVar2);
          (&msg_slot_timers)[sVar4] = uVar3;
          if (((&msg_slot_timers)[sVar4] == '\0') &&
             (*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8) != 0)) {
            msg_step_1(*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8),
                       (int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)),
                       (int)*(short *)(&msg_slot_flags + (short)(sVar4 * 2)));
          }
        }
        else if ((&msg_slot_timers)[sVar4] == '\x04') {
          bVar2 = (&msg_slot_steps)[sVar4];
          (&msg_slot_steps)[sVar4] = (&msg_slot_steps)[sVar4] + '\x01';
          uVar3 = msg_flash(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)),(uint)bVar2)
          ;
          (&msg_slot_timers)[sVar4] = uVar3;
          if (((&msg_slot_timers)[sVar4] == '\0') &&
             (*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8) != 0)) {
            msg_step_2(*(int *)(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) + 8),
                       (int)*(short *)(&msg_slot_flags + (short)(sVar4 * 2)));
          }
        }
        else if ((&msg_slot_timers)[sVar4] == '\x05') {
          msg_draw_1(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
        }
        else if ((&msg_slot_timers)[sVar4] == '\x06') {
          msg_draw_2(*(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)));
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 4);
  }
  else {
    sVar4 = _text_attribute + 1;
    bVar5 = _text_attribute == _text_colour;
    _text_attribute = sVar4;
    if (bVar5) {
      msg_draw_3();
      _text_attribute = 0;
      _text_row_offset = _text_row_offset + 1;
      sVar4 = 0;
      do {
        if ((&msg_slot_timers)[sVar4] == '\a') {
          arg1 = *(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2));
          while ((int)(short)*(char *)(arg1 + 1) - (int)_text_row_offset <
                 *(short *)(&text_orientation_table + _text_orientation * 2) + -1) {
            if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) {
              (&msg_slot_timers)[sVar4] = 0;
            }
            else {
              arg1 = *(int *)(arg1 + 8);
            }
          }
          if (*(short *)(&text_orientation_table + _text_orientation * 2) + -1 ==
              (int)(short)*(char *)(arg1 + 1) - (int)_text_row_offset) {
            print_message_impl(arg1,(int)*(short *)(&msg_slot_state + (short)(sVar4 * 2)));
            *(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) = arg1;
            if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) {
              (&msg_slot_timers)[sVar4] = 0;
            }
            else {
              *(int *)((int)&msg_slot_records + (int)(short)(sVar4 << 2)) = arg1;
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < 4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Reset the text system: screen orientation from the game header, cursor, and the four message
// slots.

void text_system_init_impl(void)

{
  short sVar1;
  undefined2 *puVar2;
  
  _text_orientation = (ushort)(hdr_text_orientation != '\0');
  if (DAT_00010000 != 0x4ef9) {
    _text_orientation = 0;
  }
  _text_cursor_x = 0;
  _text_row_offset = 0;
  _text_cursor_y = 0;
  _text_attribute = 0;
  _text_colour = 0;
  sVar1 = 0;
  do {
    (&msg_slot_timers)[sVar1] = 0;
    *(undefined4 *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = 0;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  for (puVar2 = (undefined2 *)&ALPHA_RAM; puVar2 < (undefined2 *)0xa03f00; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Text system helper (probable).

void text_helper(void)

{
  short sVar1;
  
  _text_orientation = (ushort)(hdr_text_orientation != '\0');
  if (DAT_00010000 != 0x4ef9) {
    _text_orientation = 0;
  }
  _text_cursor_x = 0;
  _text_row_offset = 0;
  _text_cursor_y = 0;
  _text_attribute = 0;
  _text_colour = 0;
  sVar1 = 0;
  do {
    (&msg_slot_timers)[sVar1] = 0;
    *(undefined4 *)((int)&msg_slot_records + (int)(short)(sVar1 << 2)) = 0;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return;
}



// Convert a number to BCD digits (probable).

undefined4 bcd_convert_impl(int arg1,int arg2,int arg3)

{
  short *psVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  if ((arg2._2_2_ < 0x27) || (0x2e < arg2._2_2_)) {
    if (arg2._2_2_ == 0x32) {
      *(ushort *)arg1 = arg3._2_2_ | 0x1c;
      *(ushort *)(arg1 + 2) = arg3._2_2_ | 0xdb;
      *(ushort *)(arg1 + 0x80) = arg3._2_2_ | 0x1e;
      *(ushort *)(arg1 + 0x82) = arg3._2_2_ | 0xdd;
      uVar3 = 0;
    }
    else {
      *(ushort *)arg1 = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xccc) + 0x100U;
      *(ushort *)(arg1 + 2) = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcce) + 0x100U;
      *(ushort *)(arg1 + 0x80) = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcd0) + 0x100U;
      psVar1 = (short *)(arg2._2_2_ * 8 + 0xcd2);
      uVar2 = arg3._2_2_ | *psVar1 + 0x100U;
      uVar3 = CONCAT22((short)((uint)psVar1 >> 0x10),uVar2);
      *(ushort *)(arg1 + 0x82) = uVar2;
    }
  }
  else {
    *(ushort *)arg1 = arg3._2_2_ | *(short *)((arg2._2_2_ + -0x27) * 4 + 0xe04) + 0x100U;
    *(ushort *)(arg1 + 0x80) =
         arg3._2_2_ | *(short *)(((arg2._2_2_ + -0x27) * 2 + 1) * 2 + 0xe04) + 0x100U;
    uVar3 = 0;
  }
  return uVar3;
}



// Format BCD digits as text (probable).

undefined4 bcd_format(int arg1,int arg2,int arg3)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if ((arg2._2_2_ < 0x27) || (0x2e < arg2._2_2_)) {
    if (arg2._2_2_ == 0x32) {
      *(ushort *)arg1 = arg3._2_2_ | 0x1c;
      *(ushort *)(arg1 + 0x80) = arg3._2_2_ | 0x1d;
      *(ushort *)(arg1 + -2) = arg3._2_2_ | 0x5d;
      *(ushort *)(arg1 + 0x7e) = arg3._2_2_ | 0x5b;
      uVar2 = 0;
    }
    else {
      *(ushort *)arg1 = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xccc) + 0x180U;
      *(ushort *)(arg1 + 0x80) = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcce) + 0x180U;
      *(ushort *)(arg1 + -2) = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcd0) + 0x180U;
      uVar1 = arg3._2_2_ | *(short *)(arg2._2_2_ * 8 + 0xcd2) + 0x180U;
      uVar2 = CONCAT22((short)((uint)(arg2._2_2_ * 8 + 0xccc) >> 0x10),uVar1);
      *(ushort *)(arg1 + 0x7e) = uVar1;
    }
  }
  else {
    *(ushort *)arg1 = arg3._2_2_ | *(short *)((arg2._2_2_ + -0x27) * 4 + 0xe04) + 0x180U;
    *(ushort *)(arg1 + -2) =
         arg3._2_2_ | *(short *)(((arg2._2_2_ + -0x27) * 2 + 1) * 2 + 0xe04) + 0x180U;
    uVar2 = 0;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Format and print a number into a text record.

undefined4 print_number_fmt_impl(int arg1,int arg2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined *arg1_00;
  byte *pbVar4;
  
  while( true ) {
    sVar2 = *(char *)(arg1 + 1) - _text_row_offset;
    if (sVar2 <= *(short *)(&text_orientation_table + _text_orientation * 2)) {
      if (_text_orientation == 0) {
        iVar3 = (int)sVar2 << 6;
      }
      else {
        iVar3 = 0x29 - sVar2;
      }
      arg1_00 = &ALPHA_RAM +
                (iVar3 + ((int)(short)*(char *)arg1 <<
                         ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2;
      pbVar4 = *(byte **)(arg1 + 2);
      while( true ) {
        bVar1 = *pbVar4;
        if (bVar1 == 0) break;
        if (_text_orientation == 0) {
          bcd_convert_impl((int)arg1_00,*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)),
                           (int)arg2._2_2_);
        }
        else {
          bcd_format((int)arg1_00,*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)),
                     (int)arg2._2_2_);
        }
        if ((*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)) < 0x26) ||
           (0x2e < *(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)))) {
          arg1_00 = arg1_00 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) * 4;
          pbVar4 = pbVar4 + 1;
        }
        else {
          arg1_00 = arg1_00 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) * 2;
          pbVar4 = pbVar4 + 1;
        }
      }
    }
    if ((int)_text_cursor_x + (int)(short)*(char *)(arg1 + 6) < 2) break;
    arg1 = *(int *)(arg1 + 8);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Print a text record, variant (probable).

undefined4 print_message_2(char *param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined *arg1;
  byte *pbVar4;
  
  while( true ) {
    sVar2 = param_1[1] - _text_row_offset;
    if (sVar2 <= *(short *)(&text_orientation_table + _text_orientation * 2)) {
      if (_text_orientation == 0) {
        iVar3 = (int)sVar2 << 6;
      }
      else {
        iVar3 = 0x29 - sVar2;
      }
      arg1 = &ALPHA_RAM +
             (iVar3 + ((int)(short)*param_1 << ((&text_shift_table)[_text_orientation * 2] & 0x3f)))
             * 2;
      pbVar4 = *(byte **)(param_1 + 2);
      while( true ) {
        bVar1 = *pbVar4;
        if (bVar1 == 0) break;
        if (_text_orientation == 0) {
          bcd_convert_impl((int)arg1,0x3c,0);
        }
        else {
          bcd_format((int)arg1,0x3c,0);
        }
        if ((*(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)) < 0x26) ||
           (0x2e < *(int *)(&DAT_000072ac + (short)((ushort)bVar1 << 2)))) {
          arg1 = arg1 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) * 4;
          pbVar4 = pbVar4 + 1;
        }
        else {
          arg1 = arg1 + *(short *)((int)&PTR_DAT_000072a0 + _text_orientation * 2) * 2;
          pbVar4 = pbVar4 + 1;
        }
      }
    }
    if ((int)_text_cursor_x + (int)(short)param_1[6] < 2) break;
    param_1 = *(char **)(param_1 + 8);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Write a character with colour at x, y on the alphanumeric layer.

void alpha_put_xy_impl(int arg1,int arg2,int arg3,int arg4)

{
  int iVar1;
  
  if (_text_orientation == 0) {
    iVar1 = (int)(short)(char)arg2 << 6;
  }
  else {
    iVar1 = 0x29 - (short)(char)arg2;
  }
  *(ushort *)
   (&ALPHA_RAM +
   (iVar1 + ((int)(short)(char)arg1 << ((&text_shift_table)[_text_orientation * 2] & 0x3f))) * 2) =
       arg3._2_2_ | arg4._2_2_;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Address of x, y on the alphanumeric layer.

undefined * alpha_address_impl(int arg1,int arg2)

{
  int iVar1;
  
  if (_text_orientation == 0) {
    iVar1 = (int)(short)(char)arg2 << 6;
  }
  else {
    iVar1 = 0x29 - (short)(char)arg2;
  }
  return &ALPHA_RAM +
         (iVar1 + ((int)(short)(char)arg1 << ((&text_shift_table)[_text_orientation * 2] & 0x3f))) *
         2;
}



// Write one word to alphanumeric RAM at an index.

void alpha_put_impl(int arg1,int arg2)

{
  *(undefined2 *)(&ALPHA_RAM + arg1 * 2) = arg2._2_2_;
  return;
}



// Turn a number into decimal text.

void number_to_text_impl(int arg1,int arg2,int arg3,int arg4,int arg5)

{
  ushort uVar2;
  uint uVar1;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int extraout_D1;
  int extraout_D1_00;
  uint uVar9;
  char cVar10;
  byte *pbVar11;
  char *pcVar12;
  char *extraout_A0;
  char *pcVar13;
  char *extraout_A0_00;
  int *in_A1;
  int *extraout_A1;
  int *extraout_A1_00;
  bool bVar14;
  
  uVar7 = arg4 & 0xff;
  uVar9 = arg5 & 0xff;
  if ((char)arg3 == 'd') {
LAB_0000389e:
    in_A1 = (int *)(&DAT_00003850 + (10 - (arg5 & 0xffU)) * 4);
    if ((char)arg4 != '\x01') {
      uVar9 = (uint)(ushort)((byte)((char)arg5 - 1) / 3 + (short)uVar9);
      goto LAB_000038ba;
    }
  }
  else {
    if ((char)arg3 == 's') {
      uVar9 = (uint)(byte)((char)arg5 + 1);
      goto LAB_0000389e;
    }
LAB_000038ba:
    cVar10 = '\0';
    if ((char)arg4 != '\x01') goto LAB_000038c6;
  }
  cVar10 = '\x10';
LAB_000038c6:
  cVar10 = cVar10 + ' ';
  uVar1 = uVar9 & 0xff;
  *(undefined1 *)(arg2 + (short)uVar1) = 0;
  while( true ) {
    uVar2 = (short)uVar1 - 1;
    uVar1 = (uint)uVar2;
    if (uVar2 == 0xffff) break;
    *(char *)(arg2 + (short)uVar2) = cVar10;
  }
  if ((char)arg3 == 'b') {
    iVar8 = arg1 << (0x20 - uVar9 & 0x3f);
    do {
      bVar14 = iVar8 < 0;
      iVar8 = iVar8 << 1;
      *(char *)arg2 = bVar14 + '0';
      bVar3 = (char)uVar9 - 1;
      uVar9 = (uint)bVar3;
      arg2 = (int)(arg2 + 1);
    } while (bVar3 != 0);
  }
  else {
    if ((char)arg3 == 's') {
      if ((arg1 & 0x80000000U) == 0) {
        cVar5 = '+';
      }
      else {
        cVar5 = '-';
        arg1 = -arg1;
      }
      cVar6 = cVar5;
      if ((char)arg4 == '\0') {
        cVar6 = ' ';
        cVar10 = cVar5;
      }
      pcVar12 = (char *)(arg2 + 1);
      *(char *)arg2 = cVar6;
    }
    else {
      pcVar12 = (char *)arg2;
      if ((char)arg3 != 'd') {
        iVar8 = arg1 << ((8 - uVar9) * 4 & 0x3f);
        if ((char)arg3 != 'o') goto LAB_00003928;
        uVar7 = iVar8 << ((0xb - uVar9 & 0xffff) * 3 & 0x3f);
        bVar14 = false;
        pbVar11 = (byte *)arg2;
        while( true ) {
          iVar8 = uVar7 << 2;
          bVar3 = (bVar14 << 1 | (int)uVar7 < 0) << 1 | (uVar7 & 0x7fffffff) >> 0x1e != 0;
          if ((char)arg3 != 'o') {
            iVar8 = uVar7 << 3;
            bVar3 = bVar3 << 1 | (uVar7 & 0x3fffffff) >> 0x1d != 0;
          }
          bVar4 = bVar3 + 0x30;
          if ((0x39 < bVar4) && (bVar4 = bVar3 + 0x37, (char)arg3 != 'X')) {
            bVar4 = bVar3 + 0x57;
          }
          arg2 = (int)(pbVar11 + 1);
          *pbVar11 = bVar4;
          bVar3 = (char)uVar9 - 1;
          uVar9 = (uint)bVar3;
          if (bVar3 == 0) break;
LAB_00003928:
          bVar14 = iVar8 < 0;
          uVar7 = iVar8 << 1;
          pbVar11 = (byte *)arg2;
        }
        return;
      }
    }
    do {
      cVar5 = '\0';
      for (; *in_A1 <= arg1; arg1 = arg1 - *in_A1) {
        cVar5 = cVar5 + '\x01';
      }
      cVar6 = (char)uVar7;
      if (cVar5 == '\0') {
        uVar9 = uVar7;
        pcVar13 = pcVar12;
        if (cVar6 != '\x02') {
          bVar14 = cVar6 == '\0';
          if (!bVar14) goto LAB_000039b2;
          divide_helper();
          arg1 = extraout_D1;
          pcVar13 = extraout_A0;
          in_A1 = extraout_A1;
          if (bVar14) {
            pcVar13 = extraout_A0 + 1;
          }
        }
      }
      else {
        if ((cVar6 == '\0') && ((char)arg3 == 's')) {
          pcVar12[-1] = cVar10;
        }
LAB_000039b2:
        uVar9 = uVar7 | 4;
        pcVar13 = pcVar12 + 1;
        *pcVar12 = cVar5 + '0';
        bVar14 = (uVar7 & 1) == 0;
        if ((bVar14) &&
           (divide_helper(), arg1 = extraout_D1_00, pcVar13 = extraout_A0_00, in_A1 = extraout_A1_00
           , bVar14)) {
          pcVar13 = extraout_A0_00 + 1;
          *extraout_A0_00 = ',';
        }
      }
      in_A1 = in_A1 + 1;
      uVar7 = uVar9;
      pcVar12 = pcVar13;
    } while ((int)in_A1 < 0x3874);
    if (((char)uVar9 == '\0') && ((char)arg3 == 's')) {
      pcVar13[-1] = cVar10;
    }
    *pcVar13 = (char)arg1 + '0';
  }
  return;
}



// Division helper for number_to_text (probable).

void divide_helper(void)

{
  return;
}



// Turn a value into hexadecimal text, optionally without leading zeros.

void hex_to_text_impl(int arg1,int arg2,int arg3,int arg4)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(arg3 + arg2);
  *pcVar4 = '\0';
  if (arg1 == 0) {
    pcVar4 = pcVar4 + -1;
    *pcVar4 = '0';
    arg3 = (int)(ushort)((short)arg3 - 1);
  }
  sVar2 = (short)arg3 + -1;
  if (-1 < sVar2) {
    do {
      uVar1 = (ushort)arg1 & 0xf;
      cVar3 = (char)uVar1;
      if (9 < uVar1) {
        cVar3 = cVar3 + '\a';
      }
      if ((arg1 == 0) && (arg4._2_2_ == 1)) {
        cVar3 = -0x10;
      }
      pcVar4 = pcVar4 + -1;
      *pcVar4 = cVar3 + '0';
      arg1 = (uint)arg1 >> 4;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}



// Print a value in hexadecimal.

void hex_print(int arg1)

{
  int arg1_00;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  arg1_00 = hex_print_helper(arg1);
  hex_to_text_impl(arg1_00,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return;
}



// Helper for hex_print (probable).

undefined4 hex_print_helper(int arg1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  byte in_XF;
  bool bVar6;
  bool bVar7;
  
  sVar5 = 0x1f;
  bVar2 = 0;
  bVar3 = 0;
  bVar4 = 0;
  bVar1 = 0;
  do {
    bVar7 = (arg1 & 0x80000000U) != 0;
    arg1 = arg1 << 1 | (uint)in_XF;
    bVar6 = CARRY1(bVar2,CARRY1(bVar2,bVar7));
    bVar2 = bVar2 * '\x02' + bVar7;
    bcdAdjust(bVar2);
    bVar7 = CARRY1(bVar3,CARRY1(bVar3,bVar6));
    bVar3 = bVar3 * '\x02' + bVar6;
    bcdAdjust(bVar3);
    bVar6 = CARRY1(bVar4,CARRY1(bVar4,bVar7));
    bVar4 = bVar4 * '\x02' + bVar7;
    bcdAdjust(bVar4);
    in_XF = CARRY1(bVar1,CARRY1(bVar1,bVar6));
    bVar1 = bVar1 * '\x02' + bVar6;
    bcdAdjust(bVar1);
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return CONCAT22(CONCAT11(bVar1,bVar4),CONCAT11(bVar3,bVar2));
}



// Self test: the coin and game option pages.

void options_screen(void)

{
  ushort *puVar1;
  ushort uVar3;
  int iVar2;
  short sVar4;
  int arg1;
  ushort uVar5;
  
  PALETTE = 0xff00;
  do {
    arg1 = DAT_00007922;
    uVar5 = 0;
    marble_p2.orientation_z[0] = eeprom_read_record_impl(0xb);
    marble_p2.orientation_y[4] = marble_p2.orientation_z[0] & 3;
    marble_p2.orientation_y[5] = marble_p2.orientation_z[0] >> 2 & 3;
    marble_p2.orientation_y[6] = marble_p2.orientation_z[0] >> 4 & 1;
    marble_p2.orientation_y[7] = marble_p2.orientation_z[0] >> 5 & 7;
    clear_video();
    print_message_impl(0x75b6,0x2000);
    print_message_impl(0x75a2,0);
    print_message_impl(0x7562,0);
    print_message_impl(0x75d0,0);
    print_message_impl(0x767e,0);
    print_message_impl(0x7756,0);
    print_message_impl(0x77e2,0);
    print_message_impl(*(int *)(s_4_Coins_1_Credit_0000764c +
                               (short)(marble_p2.orientation_y[4] << 2) + 0x12),0);
    print_message_impl(*(int *)(s_1_Coin_Counts_as_6_Coins_0000771c +
                               (short)(marble_p2.orientation_y[5] << 2) + 0x1a),0);
    print_message_impl(*(int *)(s_1_Coin_Counts_as_2_Coins_000077a8 +
                               (short)(marble_p2.orientation_y[6] << 2) + 0x1a),0);
    print_message_impl(*(int *)(s_Free_Play_000078f8 + (short)(marble_p2.orientation_y[7] << 2) + 10
                               ),0);
    print_message_impl(arg1,0x2000);
    sVar4 = 0x14;
    do {
      uVar3 = test_wait_input();
      if ((uVar3 & 1) != 0) {
        marble_p2.orientation_z[0] =
             marble_p2.orientation_y[4] & 3U | (marble_p2.orientation_y[5] & 3U) << 2 |
             (marble_p2.orientation_y[6] & 1U) << 4 | (marble_p2.orientation_y[7] & 7U) << 5;
        histogram_init_impl(0xb,(int)marble_p2.orientation_z[0]);
        erase_message_impl(0x75b6);
        erase_message_impl(arg1);
        return;
      }
      do {
        iVar2 = test_delay();
      } while (iVar2 == 0);
      if (((int)(short)uVar3 & 0xf000U) != 0) {
        sVar4 = sVar4 + -1;
      }
      if (sVar4 == 0) {
        sVar4 = 0x14;
        erase_message_impl(arg1);
        print_message_impl(arg1,0);
        if ((uVar3 & 0x4000) != 0) {
          uVar5 = uVar5 + 1;
        }
        if (((int)(short)uVar3 & 0x8000U) != 0) {
          uVar5 = uVar5 - 1;
        }
        uVar5 = uVar5 & 3;
        arg1 = *(int *)((int)&DAT_00007922 + (int)(short)(uVar5 << 2));
        print_message_impl(arg1,0x2000);
        iVar2 = *(int *)((int)&DAT_00007932 + (int)(short)(uVar5 << 2));
        puVar1 = *(ushort **)((int)&DAT_00007942 + (int)(short)(uVar5 << 2));
        if ((uVar3 & 0x3000) != 0) {
          erase_message_impl(*(int *)(iVar2 + (short)*puVar1 * 4));
          if ((uVar3 & 0x2000) != 0) {
            *puVar1 = *puVar1 - 1 & 7;
          }
          if ((uVar3 & 0x1000) != 0) {
            *puVar1 = *puVar1 + 1 & 7;
          }
          print_message_impl(*(int *)(iVar2 + (short)*puVar1 * 4),0);
        }
      }
    } while ((uVar3 & 2) == 0);
  } while( true );
}



// Show a hardware error message (probable).

void show_error(int arg1,int arg2,int arg3)

{
  hex_to_text_impl(arg1,0x40017e,6,0);
  print_message_impl(0x74d6,0x2000);
  hex_to_text_impl((int)arg2._2_2_,0x40017e,4,0);
  print_message_impl(0x74fe,0x2000);
  hex_to_text_impl((int)arg3._2_2_,0x40017e,4,0);
  print_message_impl(0x751e,0x2000);
  return;
}



// Check that a game ROM is present ("NO CARTRIDGE" otherwise) (probable).

bool cartridge_check(void)

{
  int in_D0;
  
  if (SUB_00010054 == 0x4ef9) {
    in_D0 = (*(code *)&SUB_00010054)();
  }
  if (in_D0 == 0) {
    print_message_impl(0x74ac,0x2000);
  }
  return in_D0 != 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Turn coin switch edges into coin counts and credits.

void coin_count(int arg1)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  
  iVar2 = _settings_ptr;
  bVar6 = *(byte *)(_settings_ptr + 10);
  if (bVar6 != (byte)~*(byte *)(_settings_ptr + 0xb)) {
    bVar6 = 0;
  }
  if (bVar6 < 0xe0) {
    uVar7 = 0;
    do {
      uVar5 = (ushort)(byte)((byte)((uint)arg1 >> 8) >> (uVar7 & 0x3f)) -
              (ushort)(byte)((byte)arg1 >> (uVar7 & 0x3f)) & 3;
      if (1 < uVar5) {
        uVar5 = 0;
      }
      sVar8 = (short)uVar7;
      if ((sVar8 == 0) && (sVar3 = (short)((int)(bVar6 & 0xc) >> 2), sVar3 != 0)) {
        uVar5 = uVar5 * (sVar3 + 3);
      }
      if ((sVar8 == 2) && ((bVar6 >> 4 & 1) != 0)) {
        uVar5 = uVar5 * 2;
      }
      if ((uVar5 != 0) &&
         (pcVar9 = (char *)(iVar2 + (0x16 - (uVar7 >> 1))), cVar4 = *pcVar9 + '\x01',
         *pcVar9 = cVar4, cVar4 == '\0')) {
        pcVar9 = (char *)(iVar2 + (2 - (uVar7 >> 1)));
        *pcVar9 = *pcVar9 + '\x01';
      }
      coins_banked = (char)uVar5 + coins_banked;
      DAT_00401ff6 = (char)uVar5 + DAT_00401ff6;
      uVar7 = (uint)(ushort)(sVar8 + 2U);
    } while ((ushort)(sVar8 + 2U) < 6);
    bVar1 = *(byte *)((int)&PTR_DAT_00007952 + (int)(short)(ushort)(bVar6 >> 5));
    if (bVar1 != 0) {
      while (bVar1 <= DAT_00401ff6) {
        DAT_00401ff6 = DAT_00401ff6 - bVar1;
        if (bVar6 >> 5 == 3) {
          cVar4 = '\x02';
        }
        else {
          cVar4 = '\x01';
        }
        coins_pending = cVar4 + coins_pending;
      }
    }
  }
  else {
    coins_banked = '\0';
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Read the coin-mode option (with its complement check) as coins per credit; 0 means free play.

char coin_mode_impl(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(_settings_ptr + 10);
  if (bVar2 != (byte)~*(byte *)(_settings_ptr + 0xb)) {
    bVar2 = 0;
  }
  if (bVar2 < 0xe0) {
    cVar1 = (bVar2 & 3) + 1;
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}



// Credits available: converts banked coins to credits by the coin mode (24 means free play).

uint credits_impl(void)

{
  ushort uVar2;
  uint uVar1;
  
  uVar2 = coin_mode_impl();
  if (uVar2 == 0) {
    uVar1 = 0x18;
  }
  else {
    for (; uVar2 <= coins_pending; coins_pending = coins_pending - (char)uVar2) {
      coins_banked = (char)uVar2 + coins_banked;
    }
    if (0x19 < coins_banked) {
      coins_banked = 0x19;
    }
    uVar1 = ((short)(ushort)coins_banked * 0xc) / (int)(short)uVar2 & 0xffff;
  }
  return uVar1;
}



// Take credits for starting a game (probable).

undefined4 credit_use(int arg1)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;
  
  sVar3 = coin_mode_impl();
  if ((short)(arg1._2_2_ * sVar3) == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = credits_impl();
    if (iVar2 < arg1._2_2_ * 0xc) {
      uVar1 = 0;
    }
    else {
      coins_banked = coins_banked - (char)(arg1._2_2_ * sVar3);
      uVar1 = 1;
    }
  }
  return uVar1;
}



// Read the bonus-adder coin option (probable).

undefined4 bonus_adder_impl(int arg1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = coin_mode_impl();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((uint)coins_banked + (uint)coins_pending < (uint)arg1) {
    uVar2 = 0;
  }
  else {
    for (; (0 < arg1 && (coins_pending != 0)); coins_pending = coins_pending - 1) {
      arg1 = arg1 + -1;
    }
    coins_banked = coins_banked - (char)arg1;
    uVar2 = 1;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Read bookkeeping counters (probable).

uint stats_read(int arg1,int arg2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = _settings_ptr + 0x50;
  if ((0x12U < (uint)arg2) || (((int)(short)hdr_option_byte & 7U) <= (uint)arg1)) {
    if (0x12U < (uint)arg2) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  else {
    iVar1 = arg2 + arg1 * 0x14;
    if (arg2 == 0x12) {
      uVar2 = (uint)CONCAT11(*(undefined1 *)(iVar3 + iVar1),*(undefined1 *)(iVar3 + iVar1 + 1));
    }
    else {
      uVar2 = (uint)*(byte *)(iVar3 + iVar1);
    }
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Read a record from the settings memory (probable).

uint eeprom_read_record_impl(int arg1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (arg1 == 0xd) {
    uVar3 = (uint)(short)hdr_option_byte;
  }
  else if ((uint)arg1 < 0xe) {
    bVar1 = (&DAT_0000795a)[(short)((short)arg1 * 2)];
    iVar2 = (uint)bVar1 - (bVar1 & 0xe0);
    uVar3 = (uint)*(byte *)(_settings_ptr + iVar2);
    if ((bVar1 & 0x80) == 0) {
      if ((bVar1 & 0x40) == 0) {
        if ((bVar1 & 0x20) != 0) {
          uVar3 = (uVar3 & 0xf) * 0x100 + (uint)*(byte *)(_settings_ptr + iVar2 + 1);
        }
      }
      else {
        uVar3 = uVar3 * 0x10 + (uint)(*(byte *)(_settings_ptr + iVar2 + 1) >> 4);
      }
    }
    else {
      uVar3 = (uint)CONCAT11(*(byte *)(_settings_ptr + iVar2),
                             *(undefined1 *)(_settings_ptr + iVar2 + 1));
    }
    if ((byte)(&DAT_0000795a)[(short)((short)arg1 * 2 + 1)] < 0x40) {
      uVar3 = uVar3 * 0x100 +
              (uint)*(byte *)(_settings_ptr + 0x14 +
                             (uint)(byte)(&DAT_0000795a)[(short)((short)arg1 * 2 + 1)]);
    }
    if (arg1 == 0xb) {
      uVar3 = uVar3 >> 8;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Read one high score table entry.

undefined * high_score_read_impl(int arg1)

{
  int iVar1;
  undefined *puVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  
  iVar7 = _settings_ptr + 0x1e;
  if ((uint)arg1 < 10) {
    iVar1 = arg1 * 5;
    _DAT_00401f7a =
         (uint)*(byte *)(iVar7 + iVar1) * 0x10000 + (uint)*(byte *)(iVar7 + iVar1 + 1) * 0x100 +
         (uint)*(byte *)(iVar7 + iVar1 + 2);
    uVar4 = CONCAT11(*(undefined1 *)(iVar7 + iVar1 + 3),*(undefined1 *)(iVar7 + iVar1 + 4));
    sVar6 = 2;
    do {
      uVar3 = uVar4 % 0x28;
      if (uVar3 == 0) {
        cVar5 = ' ';
      }
      else if (uVar3 < 0x1b) {
        cVar5 = (char)uVar3 + '@';
      }
      else {
        cVar5 = (char)uVar3 + '\x15';
      }
      *(char *)(sVar6 + 0x401f7e) = cVar5;
      uVar4 = uVar4 / 0x28;
      sVar6 = sVar6 + -1;
    } while (-1 < sVar6);
    puVar2 = &DAT_00401f7a;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Insert a new high score into the table and flag it for saving.

undefined4 high_score_insert_impl(int arg1,int arg2)

{
  short sVar1;
  undefined4 uVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_a [3];
  short local_7;
  
  iVar6 = _settings_ptr + 0x1e;
  if (arg1 < 10) {
    uVar5 = *(uint *)arg2;
    if (0xffffff < uVar5) {
      uVar5 = 0x1ffffff;
    }
    sVar4 = 2;
    do {
      local_a[sVar4] = (char)uVar5;
      uVar5 = uVar5 >> 8;
      sVar4 = sVar4 + -1;
    } while (-1 < sVar4);
    local_7 = 0;
    sVar4 = 0;
    do {
      bVar3 = *(byte *)(arg2 + 4 + (int)sVar4);
      if (0x60 < bVar3) {
        bVar3 = bVar3 - 0x20;
      }
      if ((bVar3 < 0x41) || (0x5a < bVar3)) {
        if (bVar3 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = bVar3 - 0x15;
        }
      }
      else {
        bVar3 = bVar3 - 0x40;
      }
      if (0x27 < bVar3) {
        bVar3 = 0;
      }
      local_7 = (ushort)bVar3 + local_7 * 0x28;
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    sVar1 = (short)arg1 * 5;
    for (sVar4 = 0x2c; sVar1 <= sVar4; sVar4 = sVar4 + -1) {
      *(undefined1 *)(iVar6 + sVar4 + 5) = *(undefined1 *)(iVar6 + sVar4);
    }
    sVar4 = 0;
    do {
      *(undefined1 *)(iVar6 + (int)sVar1 + (int)sVar4) = local_a[sVar4];
      sVar4 = sVar4 + 1;
    } while (sVar4 < 5);
    if (arg1 < 4) {
      set_error_flag(5);
    }
    if (arg1 < 2) {
      set_error_flag(4);
    }
    if (uVar5 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Add the frames since last time to the play-time counters (one-player, two-player, total).

undefined * play_time_add_impl(int arg1)

{
  int iVar1;
  
  iVar1 = _DAT_00401f82;
  _DAT_00401f82 = _frame_counter_long;
  iVar1 = _frame_counter_long - iVar1;
  if ((DAT_00401f81 & 1) != 0) {
    _DAT_00401f86 = iVar1 + _DAT_00401f86;
  }
  if ((DAT_00401f81 & 2) != 0) {
    _DAT_00401f8a = iVar1 + _DAT_00401f8a;
  }
  _DAT_00401f8e = iVar1 + _DAT_00401f8e;
  DAT_00401f81 = (char)arg1;
  return &DAT_00401f86;
}



// Set up the game-time histogram (probable).

void histogram_init_impl(int arg1,int arg2)

{
  if ((uint)arg1 < 0xb) {
    arg2 = 0;
  }
  histogram_update(arg1,arg2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Update the game-time histogram (probable).

int histogram_update(int arg1,int arg2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  undefined1 uVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  
  iVar3 = _settings_ptr;
  iVar12 = _settings_ptr + 0x14;
  iVar13 = _settings_ptr + 0x50;
  if (arg1 == 0xb) {
    arg2 = arg2 << 8 | ~arg2 & 0xffU;
  }
  uVar11 = (ushort)hdr_option_byte;
  if ((uint)arg1 < 0xe) {
    if (arg1 == 0xd) {
      for (sVar10 = 0; iVar4 = (int)sVar10, iVar4 < (short)(uVar11 & 7) * 0x14; sVar10 = sVar10 + 10
          ) {
        sVar7 = 0;
        do {
          *(undefined1 *)(iVar13 + (int)sVar10 + (int)sVar7) = 0;
          sVar7 = sVar7 + 1;
        } while (sVar7 < 10);
        set_error_flag(sVar10 / 10 + 6);
      }
    }
    else {
      uVar5 = eeprom_read_record_impl(arg1);
      uVar1 = (byte)(&DAT_0000795a)[(short)((short)arg1 * 2)] & 0x1f;
      uVar2 = (byte)(&DAT_0000795a)[(short)((short)arg1 * 2)] - uVar1;
      iVar4 = 0x40;
      if ((byte)(&DAT_0000795a)[(short)((short)arg1 * 2 + 1)] < 0x40) {
        *(char *)(iVar12 + (short)(ushort)(byte)(&DAT_0000795a)[(short)((short)arg1 * 2 + 1)]) =
             (char)arg2;
        arg2 = (uint)arg2 >> 8;
        uVar5 = uVar5 >> 8;
        iVar4 = set_error_flag((uint)*(byte *)(iVar3 + 9));
      }
      if (arg2 != uVar5) {
        if (arg1 == 6) {
          uVar8 = *(byte *)(iVar3 + 9) + 1;
          if (0x1f < uVar8) {
            uVar8 = (uVar11 & 7) * 2 + 6;
          }
          *(char *)(iVar3 + 9) = (char)uVar8;
          set_error_flag((int)(short)uVar8);
        }
        uVar9 = (undefined1)arg2;
        bVar6 = (byte)((uint)arg2 >> 8);
        if ((uVar2 & 0x80) == 0) {
          if ((uVar2 & 0x40) == 0) {
            if ((uVar2 & 0x20) == 0) {
              if (uVar2 == 0) {
                *(undefined1 *)(iVar3 + (short)uVar1) = uVar9;
              }
            }
            else {
              *(byte *)(iVar3 + (short)uVar1) = *(byte *)(iVar3 + (short)uVar1) & 0xf0 | bVar6 & 0xf
              ;
              *(undefined1 *)(iVar3 + (short)uVar1 + 1) = uVar9;
            }
          }
          else {
            *(char *)(iVar3 + (short)uVar1) = (char)((uint)arg2 >> 4);
            *(byte *)(iVar3 + (short)uVar1 + 1) =
                 *(byte *)(iVar3 + (short)uVar1 + 1) & 0xf | (byte)(arg2 << 4);
          }
        }
        else {
          *(byte *)(iVar3 + (short)uVar1) = bVar6;
          *(undefined1 *)(iVar3 + (short)uVar1 + 1) = uVar9;
        }
        iVar4 = set_error_flag((uint)(9 < uVar1));
      }
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Record a finished game in the bookkeeping (probable).

int game_stats_record_impl(int arg1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  byte local_8 [4];
  
  sVar3 = 2;
  do {
    local_8[sVar3] = (byte)arg1;
    arg1 = (uint)arg1 >> 8;
    sVar3 = sVar3 + -1;
  } while (-1 < sVar3);
  if (arg1 == 0) {
    sVar3 = 0;
    do {
      sVar2 = 0;
      do {
        if (local_8[sVar2] < *(byte *)(_settings_ptr + 0x1e + (int)sVar3 + (int)sVar2)) break;
        if (*(byte *)(_settings_ptr + 0x1e + (int)sVar3 + (int)sVar2) < local_8[sVar2]) {
          return (int)(sVar3 / 5);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 3);
      sVar3 = sVar3 + 5;
    } while (sVar3 < 0x32);
    iVar1 = 10;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Per-frame credit and play-time bookkeeping.

undefined4 coin_stats_update_impl(int arg1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (arg1 == 0) {
    uVar1 = credits_impl();
  }
  else if ((uint)arg1 < 3) {
    iVar2 = credit_use(arg1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (arg1 == 2) {
        iVar2 = 3;
      }
      else {
        iVar2 = 1;
      }
      puVar3 = (undefined4 *)play_time_add_impl(iVar2);
      puVar3[-1] = _frame_counter_long;
      puVar3[1] = 0;
      *puVar3 = 0;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Check the start buttons against the credits and start a one- or two-player game (probable).

void start_button_check_impl(int arg1,int arg2,int arg3,int arg4,int arg5,int arg6,int arg7)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  bool bVar13;
  uint local_14;
  char local_5;
  
  local_5 = '\0';
  bVar13 = false;
  iVar8 = _settings_ptr + 0x50;
  uVar5 = (short)hdr_option_byte & 7;
  cVar1 = (&DAT_00007974)[(short)((short)hdr_option_byte >> 3 & 3)];
  uVar6 = (short)hdr_option_byte >> 5 & 7;
  puVar7 = (uint *)play_time_add_impl(0);
  local_14 = *puVar7;
  if (local_14 != 0) {
    local_5 = '\x01';
    *puVar7 = 0;
    if (uVar5 != 0) {
      uVar9 = (ushort)(local_14 / (ushort)(cVar1 * 0x3c));
      if (uVar9 < uVar6) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 - uVar6;
      }
      if (0x11 < uVar9) {
        uVar9 = 0x11;
      }
      if ((uint)uVar5 <= (uint)arg2) {
        arg2 = uVar5 - 1;
      }
      uVar2 = uVar9 + (short)arg2 * 0x14;
      *(char *)(iVar8 + (uint)uVar2) = *(char *)(iVar8 + (uint)uVar2) + '\x01';
      bVar13 = *(char *)(iVar8 + (uint)uVar2) == '\0';
      if (bVar13) {
        *(undefined1 *)(iVar8 + (uint)uVar2) = 0xff;
      }
      uVar3 = (uVar2 - uVar9) + 0x12;
      uVar10 = arg1 + 0x80;
      if ((uint)CONCAT11(*(undefined1 *)(iVar8 + (uint)uVar3),*(undefined1 *)(iVar8 + uVar3 + 1)) <
          (uVar10 >> 8 & 0xffff)) {
        *(char *)(iVar8 + (uint)uVar3) = (char)(uVar10 >> 0x10);
        *(char *)(iVar8 + uVar3 + 1) = (char)(uVar10 >> 8);
      }
      uVar10 = (int)(short)(uVar2 - uVar9) / 10;
      set_error_flag((uVar10 & 0xffff) + 6);
      set_error_flag((uVar10 & 0xffff) + 7);
    }
  }
  puVar12 = puVar7 + 1;
  if (*puVar12 != 0) {
    local_5 = local_5 + '\x01';
    local_14 = *puVar12 + local_14;
    uVar9 = (ushort)(*puVar12 / (uint)(ushort)(cVar1 * 0x3c));
    if (uVar9 < uVar6) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar9 - uVar6;
    }
    *puVar12 = 0;
    if (uVar5 != 0) {
      if (0x11 < uVar9) {
        uVar9 = 0x11;
      }
      if ((uint)uVar5 <= (uint)arg4) {
        arg4 = uVar5 - 1;
      }
      uVar6 = uVar9 + arg4._2_2_ * 0x14;
      *(char *)(iVar8 + (uint)uVar6) = *(char *)(iVar8 + (uint)uVar6) + '\x01';
      if (*(char *)(iVar8 + (uint)uVar6) == '\0') {
        *(undefined1 *)(iVar8 + (uint)uVar6) = 0xff;
        bVar13 = true;
      }
      uVar2 = (uVar6 - uVar9) + 0x12;
      uVar10 = arg3 + 0x80;
      if ((uint)CONCAT11(*(undefined1 *)(iVar8 + (uint)uVar2),*(undefined1 *)(iVar8 + uVar2 + 1)) <
          (uVar10 >> 8 & 0xffff)) {
        *(char *)(iVar8 + (uint)uVar2) = (char)(uVar10 >> 0x10);
        *(char *)(iVar8 + uVar2 + 1) = (char)(uVar10 >> 8);
      }
      uVar10 = (int)(short)(uVar6 - uVar9) / 10;
      set_error_flag((uVar10 & 0xffff) + 6);
      set_error_flag((uVar10 & 0xffff) + 7);
    }
  }
  if (bVar13) {
    for (uVar10 = 0; uVar10 < (uint)((short)uVar5 * 0x14);
        uVar10 = (uint)(ushort)((short)uVar10 + 0x14)) {
      uVar11 = 0;
      do {
        pbVar4 = (byte *)(iVar8 + uVar10 + uVar11);
        *pbVar4 = *pbVar4 >> 1;
        uVar6 = (short)uVar11 + 1;
        uVar11 = (uint)uVar6;
      } while (uVar6 < 0x12);
    }
    set_error_flag(uVar10 / 0x14 + 6);
    set_error_flag(uVar10 / 0x14 + 7);
  }
  if (local_5 != '\0') {
    iVar8 = eeprom_read_record_impl((uint)(ushort)((short)local_5 + 2U));
    histogram_update((uint)(ushort)((short)local_5 + 2U),iVar8 + 1);
  }
  _stats_block = local_14 + _stats_block;
  if (0xe10 < _stats_block) {
    uVar10 = _stats_block / 0xe10;
    iVar8 = eeprom_read_record_impl(5);
    histogram_update(5,(uVar10 & 0xffff) + iVar8);
    _stats_block = _stats_block + (uVar10 & 0xffff) * -0xe10;
  }
  puVar7 = puVar7 + 2;
  if (0xe10 < *puVar7) {
    uVar10 = *puVar7;
    iVar8 = eeprom_read_record_impl(6);
    histogram_update(6,(uVar10 / 0xe10 & 0xffff) + iVar8);
    *puVar7 = *puVar7 + (uVar10 / 0xe10 & 0xffff) * -0xe10;
  }
  if (arg5 != 0) {
    iVar8 = eeprom_read_record_impl(7);
    histogram_update(7,arg5 + iVar8);
  }
  if (arg6 != 0) {
    iVar8 = eeprom_read_record_impl(8);
    histogram_update(8,arg6 + iVar8);
  }
  if (arg7 != 0) {
    iVar8 = eeprom_read_record_impl(9);
    histogram_update(9,arg7 + iVar8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Write to the sound latch when it is free.

undefined4 sound_latch_write(void)

{
  undefined4 in_D0;
  undefined4 uVar1;
  undefined4 in_A0;
  int in_A1;
  
  if (((DAT_00f60001 & 0x80) == 0) && (*(int *)(in_A1 + 0x16) == 0)) {
    _SOUNDCMD = (undefined2)in_D0;
    *(char *)(in_A1 + 0x14) = (char)((uint)in_D0 >> 0x10);
    *(undefined4 *)(in_A1 + 0x16) = in_A0;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Send a sound command: wait for the latch (bit 7 of 0xF60001) to be free, then write 0xFE0000.

undefined1 sound_command_impl(int arg1)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    if ((DAT_00f60001 & 0x80) == 0) {
      _SOUNDCMD = arg1._2_2_;
      return 1;
    }
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0;
}



// Per-frame coin service: coin switches, settings-memory writes, sound status.

void coin_service_impl(void)

{
  char cVar1;
  undefined4 in_D0;
  bool bVar2;
  
  if (sound_io < 0x40) {
    settings_write_busy = '\0';
    if ((char)DAT_00401f45 < '\0') {
      if (sound_io == (DAT_00401f45 & 0x7f)) goto LAB_00004ce4;
      coin_count(CONCAT31((int3)CONCAT31((int3)((uint)in_D0 >> 8),sound_io),DAT_00401f45) &
                 0xffffff7f);
    }
    DAT_00401f45 = sound_io | 0x80;
  }
LAB_00004ce4:
  sound_io = sound_io | 0x80;
  eeprom_write();
  bVar2 = false;
  sound_latch_write();
  cVar1 = settings_write_busy;
  if ((bVar2) &&
     (cVar1 = settings_write_busy + '\x01', (char)(settings_write_busy + '\x01') == '\0')) {
    cVar1 = settings_write_busy;
  }
  settings_write_busy = cVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Interrupt from the sound board: read its reply from 0xFC0001 into a 16-byte queue.

undefined4 sound_reply_irq_impl(void)

{
  undefined4 in_D0;
  undefined1 *puVar1;
  bool bVar2;
  
  puVar1 = _bios_sound_reply_wait;
  if (_bios_sound_reply_wait == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)((short)(char)DAT_00401f57 + 0x401f46);
    bVar2 = 0xe < DAT_00401f57;
    DAT_00401f57 = DAT_00401f57 + 1;
    if (bVar2) {
      DAT_00401f57 = 0;
    }
  }
  else {
    _bios_sound_reply_wait = _bios_sound_reply_wait + 1;
    DAT_00401f58 = DAT_00401f58 + -1;
    if (DAT_00401f58 == '\0') {
      _bios_sound_reply_wait = (undefined1 *)0x0;
    }
  }
  *puVar1 = DAT_00fc0001;
  return in_D0;
}



// Take one byte from the sound-reply queue (-1 when empty).

undefined4 sound_reply_read_impl(void)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = DAT_00401f56;
  if (DAT_00401f56 == DAT_00401f57) {
    return 0xffffffff;
  }
  bVar2 = 0xe < DAT_00401f56;
  DAT_00401f56 = DAT_00401f56 + 1;
  if (bVar2) {
    DAT_00401f56 = '\0';
  }
  return CONCAT31((int3)((char)bVar1 >> 7),*(undefined1 *)((short)(char)bVar1 + 0x401f46));
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Reset the sound board (bit 7 of 0x860000) with a command waiting in the latch.

void sound_board_reset_impl(int arg1,int arg2)

{
  _SOUNDCMD = arg2._2_2_;
  _CONTROL = arg1._2_2_ & 0xff7f | 0x80;
  sound_io = (char)_CONTROL;
  DAT_00401f45 = 0;
  _bios_sound_reply_wait = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Write pending changes to the settings memory (0xF00000, unlocked through 0x8C0000).

void eeprom_write(void)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  byte bVar6;
  uint uVar5;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  char *in_A1;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  
  _frame_counter_long = _frame_counter_long + 1;
  cVar3 = DAT_00401f64;
  if (DAT_00401f76 == (char *)0x0) {
LAB_00004e3c:
    DAT_00401f64 = cVar3;
    pcVar8 = (char *)0x0;
    if (_bios_error_flags == 0) goto LAB_00004f20;
    uVar4 = 0x1f;
    uVar5 = _bios_error_flags;
    do {
      bVar13 = (int)uVar5 < 0;
      uVar5 = uVar5 << 1;
      if (bVar13) break;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0xffff);
    _bios_error_flags = ~(1 << (uVar4 & 0x3f)) & _bios_error_flags;
    if (1 < (byte)uVar4) {
      uVar4 = uVar4 + 2;
    }
    in_A1 = &DAT_00f00001 + (short)(uVar4 * 0x1e);
    bVar6 = (byte)uVar4;
    if (bVar6 < 4) {
      uVar4 = uVar4 & 0xff01;
    }
    else if (bVar6 < 6) {
      uVar4 = uVar4 - 1;
    }
    else {
      if ((byte)((hdr_option_byte & 7) * '\x02' + 6) <= bVar6) {
        uVar4 = 0;
      }
      uVar4 = uVar4 + 2;
    }
    DAT_00401f66 = 0;
    DAT_00401f67 = 0;
    DAT_00401f69 = 0;
    DAT_00401f6d = 0;
    bVar6 = 0;
    uVar5 = (uint)DAT_00004f2c;
    pbVar9 = (byte *)(_settings_ptr + (short)(uVar4 * 10));
    pcVar8 = &DAT_00004f2e;
    do {
      bVar2 = *pbVar9;
      (&DAT_00401f65)[(short)uVar5] = bVar2;
      bVar7 = (byte)uVar5;
      if ((uVar5 & 1) != 0) {
        DAT_00401f66 = bVar2 ^ DAT_00401f66;
      }
      if ((bVar7 >> 1 & 1) != 0) {
        DAT_00401f67 = bVar2 ^ DAT_00401f67;
      }
      if ((bVar7 >> 2 & 1) != 0) {
        DAT_00401f69 = bVar2 ^ DAT_00401f69;
      }
      bVar13 = (bVar7 >> 3 & 1) != 0;
      if (bVar13) {
        DAT_00401f6d = bVar2 ^ DAT_00401f6d;
      }
      bVar6 = bVar2 ^ bVar6;
      cVar3 = *pcVar8;
      uVar5 = CONCAT31((int3)(uVar5 >> 8),cVar3);
      pbVar9 = pbVar9 + 1;
      pcVar8 = pcVar8 + 1;
    } while (-1 < cVar3);
    DAT_00401f65 = ~(DAT_00401f66 ^ DAT_00401f67 ^ DAT_00401f69 ^ DAT_00401f6d ^ bVar6);
    pcVar8 = (char *)&DAT_00401f65;
LAB_00004f04:
    DAT_00401f62 = 0xf;
    DAT_00401f63 = 4;
    bVar10 = false;
    bVar11 = false;
    bVar12 = false;
    bVar14 = false;
  }
  else {
    _DAT_00401f74 = _DAT_00401f74 & 0xffe;
    iVar1 = (int)(short)_DAT_00401f74;
    pcVar8 = DAT_00401f76 + 1;
    in_A1 = (char *)(iVar1 + 0xf00002);
    if ((&DAT_00f00001)[iVar1] == *DAT_00401f76) {
      bVar13 = DAT_00401f62 == 0;
      bVar12 = SBORROW1(DAT_00401f62,'\x01');
      DAT_00401f62 = DAT_00401f62 - 1;
      bVar10 = (short)((ushort)DAT_00401f62 << 8) < 0;
      if (DAT_00401f62 == 0) {
        bVar13 = _DAT_00401f74 < 0x1c;
        if ((_DAT_00401f74 != 0x1c) && (bVar13 = _DAT_00401f74 < 0x3a, _DAT_00401f74 != 0x3a))
        goto LAB_00004e3c;
        pcVar8 = DAT_00401f76 + -0xe;
        in_A1 = (char *)(iVar1 + 0xf00021);
        goto LAB_00004f04;
      }
      in_A1 = (char *)(iVar1 + 0xf00003);
      bVar11 = false;
      bVar14 = bVar13;
    }
    else {
      bVar13 = DAT_00401f63 == 0;
      bVar12 = SBORROW1(DAT_00401f63,'\x01');
      DAT_00401f63 = DAT_00401f63 - 1;
      bVar10 = (short)((ushort)DAT_00401f63 << 8) < 0;
      bVar11 = DAT_00401f63 == 0;
      if (bVar13) {
        cVar3 = DAT_00401f64 + '\x01';
        if (DAT_00401f64 == -1) {
          cVar3 = DAT_00401f64;
        }
        goto LAB_00004e3c;
      }
      in_A1 = &DAT_00f00001 + iVar1;
      bVar13 = false;
      pcVar8 = DAT_00401f76;
      bVar14 = false;
    }
  }
  _EEPROM_UNLOCK = (ushort)(byte)(bVar13 << 4 | bVar10 << 3 | bVar11 << 2 | bVar12 << 1 | bVar14);
  *in_A1 = *pcVar8;
LAB_00004f20:
  _DAT_00401f74 = (short)in_A1;
  DAT_00401f76 = pcVar8;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// End of the settings-memory check: report failure if a write is pending or the memory was bad.

undefined4 eeprom_check_result(void)

{
  byte bVar1;
  int iVar2;
  short sVar6;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar7;
  byte bVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int unaff_A2;
  undefined1 uVar12;
  bool bVar13;
  bool bVar14;
  undefined1 uVar15;
  
  if ((DAT_00401ffa != '\0') || (DAT_00401f64 < '\0')) {
    return 0xffffffff;
  }
  uVar7 = 0;
  iVar9 = 0;
  bVar13 = true;
  do {
    iVar2 = eeprom_check_1();
    if (!bVar13) {
      if (-1 < iVar2) {
        sVar6 = 9;
        puVar10 = (undefined1 *)(unaff_A2 + -10 + (int)(short)((short)iVar9 * 10));
        puVar11 = (undefined1 *)(unaff_A2 + 0x14);
        do {
          *puVar11 = *puVar10;
          sVar6 = sVar6 + -1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (sVar6 != -1);
      }
      iVar9 = iVar9 + -1;
      bVar13 = iVar9 < 0;
      eeprom_check_1();
      if (bVar13) {
        if (iVar2 < 0) {
          *(undefined2 *)(unaff_A2 + 0xc) = hdr_flags;
          *(undefined2 *)(unaff_A2 + 10) = 0xff;
          *(char *)(unaff_A2 + 0x13) = DAT_0001006e;
          *(byte *)(unaff_A2 + 9) = (hdr_option_byte & 7) * '\x02' + '\x06';
          eeprom_check_2();
          eeprom_check_4();
          eeprom_check_3();
          goto LAB_00005284;
        }
        sVar6 = 9;
        puVar10 = (undefined1 *)(unaff_A2 + 0x14);
        puVar11 = (undefined1 *)(unaff_A2 + -10 + (int)(short)((short)iVar9 * 10));
        do {
          *puVar11 = *puVar10;
          sVar6 = sVar6 + -1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (sVar6 != -1);
      }
      error_bit_index();
      uVar7 = uVar7 - 1;
    }
    bVar13 = uVar7 == 2;
  } while (uVar7 < 2);
  bVar8 = *(byte *)(unaff_A2 + 9);
  if ((byte)(0x22U - (char)PTR_DAT_0001006a) <= bVar8) {
    bVar8 = 0;
  }
  bVar1 = (hdr_option_byte & 7) * '\x02' + 6;
  bVar13 = (char)(bVar8 - bVar1) < '\0';
  bVar14 = bVar8 == bVar1;
  if (bVar8 < bVar1) {
    *(byte *)(unaff_A2 + 9) = bVar1;
  }
  else {
    eeprom_check_1();
    if (bVar14) goto LAB_00005048;
    if (!bVar13) {
      error_bit_index();
      goto LAB_00005048;
    }
  }
  eeprom_check_3();
LAB_00005048:
  if ((byte)~*(byte *)(unaff_A2 + 10) != *(byte *)(unaff_A2 + 0xb)) {
    *(undefined1 *)(unaff_A2 + 10) = 0;
    *(undefined1 *)(unaff_A2 + 0xb) = 0xff;
  }
  if (DAT_0001006e != *(char *)(unaff_A2 + 0x13)) {
    *(char *)(unaff_A2 + 0x13) = DAT_0001006e;
    *(undefined2 *)(unaff_A2 + 0xc) = hdr_flags;
    eeprom_check_3();
  }
  sVar6 = 0x1d;
  do {
    *(undefined1 *)(unaff_A2 + 0x32 + (int)sVar6) = 0;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  uVar3 = eeprom_check_1();
  uVar4 = eeprom_check_1();
  if ((uVar4 | uVar3) != 0) {
    if ((int)(uVar4 | uVar3) < 0) {
      eeprom_check_2();
    }
    error_bit_set();
  }
  uVar15 = (hdr_option_byte & 7) == 0;
  if (!(bool)uVar15) {
    sVar6 = (ushort)(hdr_option_byte & 7) * 2 + -1;
    uVar12 = 0;
    uVar15 = 1;
    do {
      eeprom_check_1();
      if (!(bool)uVar15) {
        if ((bool)uVar12) {
          eeprom_check_4();
          break;
        }
        uVar12 = 0;
        uVar15 = 0;
        error_bit_index();
      }
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
  }
  any_errors();
  if ((bool)uVar15) {
    return 0;
  }
  error_bit_index();
LAB_00005284:
  do {
    eeprom_write();
    iVar9 = 0x1a0a;
    do {
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    _WATCHDOG = 0;
    bVar13 = true;
    any_errors();
  } while (!bVar13);
  uVar5 = eeprom_check_result();
  return uVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Check the settings memory and restore defaults where it is bad (probable).

undefined4
eeprom_check(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  short sVar7;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_D2;
  ushort uVar8;
  byte bVar9;
  undefined4 unaff_D3;
  int iVar10;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 unaff_A2;
  undefined4 unaff_A3;
  undefined1 uVar13;
  bool bVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined4 in_stack_00000000;
  undefined1 uStack0000000d;
  undefined1 uStack0000000e;
  undefined1 uStack00000036;
  undefined4 auStack_1c [5];
  undefined1 auStack_6 [2];
  undefined4 uStack_4;
  
  if ((((DAT_00010000 != 0x4ef9) || ((_LAB_00010002 & 1) != 0)) || (_LAB_00010002 >> 1 < 0x8000)) ||
     (0x47fff < _LAB_00010002 >> 1)) {
    return 1;
  }
  iVar2 = -(uint)(ushort)((ushort)(hdr_option_byte & 7) * 0x14 + 0x50);
  _settings_ptr = (undefined1 *)((int)&param_1 + iVar2);
  *(undefined4 *)((int)register0x0000003c + iVar2) = in_stack_00000000;
  *(undefined4 *)(auStack_6 + iVar2 + 2) = unaff_A3;
  *(undefined4 *)((int)auStack_1c + iVar2 + 0x14) = unaff_A2;
  *(undefined4 *)((int)auStack_1c + iVar2 + 0x10) = unaff_D5;
  *(undefined4 *)((int)auStack_1c + iVar2 + 0xc) = unaff_D4;
  *(undefined4 *)((int)auStack_1c + iVar2 + 8) = unaff_D3;
  *(undefined4 *)((int)auStack_1c + iVar2 + 4) = unaff_D2;
  uVar8 = 0;
  iVar10 = 0;
  bVar14 = true;
  do {
    *(undefined4 *)((int)auStack_1c + iVar2) = 0x4fb2;
    iVar3 = eeprom_check_1();
    if (!bVar14) {
      if (-1 < iVar3) {
        sVar7 = 9;
        puVar11 = auStack_6 + (short)((short)iVar10 * 10) + iVar2;
        puVar12 = (undefined1 *)((int)&param_6 + iVar2);
        do {
          *puVar12 = *puVar11;
          sVar7 = sVar7 + -1;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        } while (sVar7 != -1);
      }
      iVar10 = iVar10 + -1;
      bVar14 = iVar10 < 0;
      *(undefined4 *)((int)auStack_1c + iVar2) = 0x4fda;
      eeprom_check_1();
      if (bVar14) {
        if (iVar3 < 0) {
          *(undefined2 *)((int)&param_4 + iVar2) = hdr_flags;
          *(undefined2 *)(&uStack0000000e + iVar2) = 0xff;
          (&param_5)[iVar2] = DAT_0001006e;
          (&uStack0000000d)[iVar2] = (hdr_option_byte & 7) * '\x02' + '\x06';
          *(undefined4 *)((int)auStack_1c + iVar2) = 0x51f8;
          eeprom_check_2();
          *(undefined4 *)((int)auStack_1c + iVar2) = 0x51fa;
          eeprom_check_4();
          *(undefined4 *)((int)auStack_1c + iVar2) = 0x51fc;
          eeprom_check_3();
          goto LAB_00005284;
        }
        sVar7 = 9;
        puVar11 = (undefined1 *)((int)&param_6 + iVar2);
        puVar12 = auStack_6 + (short)((short)iVar10 * 10) + iVar2;
        do {
          *puVar12 = *puVar11;
          sVar7 = sVar7 + -1;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        } while (sVar7 != -1);
      }
      *(undefined4 *)((int)auStack_1c + iVar2) = 0x5002;
      error_bit_index();
      uVar8 = uVar8 - 1;
    }
    bVar14 = uVar8 == 2;
  } while (uVar8 < 2);
  bVar9 = (&uStack0000000d)[iVar2];
  if ((byte)(0x22U - (char)PTR_DAT_0001006a) <= bVar9) {
    bVar9 = 0;
  }
  bVar1 = (hdr_option_byte & 7) * '\x02' + 6;
  bVar14 = (char)(bVar9 - bVar1) < '\0';
  bVar15 = bVar9 == bVar1;
  if (bVar9 < bVar1) {
    (&uStack0000000d)[iVar2] = bVar1;
  }
  else {
    *(undefined4 *)((int)auStack_1c + iVar2) = 0x503c;
    eeprom_check_1();
    if (bVar15) goto LAB_00005048;
    if (!bVar14) {
      *(undefined4 *)((int)auStack_1c + iVar2) = 0x5048;
      error_bit_index();
      goto LAB_00005048;
    }
  }
  *(undefined4 *)((int)auStack_1c + iVar2) = 0x5036;
  eeprom_check_3();
LAB_00005048:
  if ((undefined1)~(&uStack0000000e)[iVar2] != (&param_3)[iVar2]) {
    (&uStack0000000e)[iVar2] = 0;
    (&param_3)[iVar2] = 0xff;
  }
  if (DAT_0001006e != (&param_5)[iVar2]) {
    (&param_5)[iVar2] = DAT_0001006e;
    *(undefined2 *)((int)&param_4 + iVar2) = hdr_flags;
    *(undefined4 *)((int)auStack_1c + iVar2) = 0x507c;
    eeprom_check_3();
  }
  sVar7 = 0x1d;
  do {
    (&uStack00000036)[sVar7 + iVar2] = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  *(undefined4 *)((int)auStack_1c + iVar2) = 0x508e;
  uVar4 = eeprom_check_1();
  *(undefined4 *)((int)auStack_1c + iVar2) = 0x5094;
  uVar5 = eeprom_check_1();
  if ((uVar5 | uVar4) != 0) {
    if ((int)(uVar5 | uVar4) < 0) {
      *(undefined4 *)((int)auStack_1c + iVar2) = 0x50a0;
      eeprom_check_2();
    }
    *(undefined4 *)((int)auStack_1c + iVar2) = 0x50a6;
    error_bit_set();
  }
  uVar16 = (hdr_option_byte & 7) == 0;
  if (!(bool)uVar16) {
    sVar7 = (ushort)(hdr_option_byte & 7) * 2 + -1;
    uVar13 = 0;
    uVar16 = 1;
    do {
      *(undefined4 *)((int)auStack_1c + iVar2) = 0x50be;
      eeprom_check_1();
      if (!(bool)uVar16) {
        if ((bool)uVar13) {
          *(undefined4 *)((int)auStack_1c + iVar2) = 0x50ca;
          eeprom_check_4();
          break;
        }
        uVar13 = 0;
        uVar16 = 0;
        *(undefined4 *)((int)auStack_1c + iVar2) = 0x50d6;
        error_bit_index();
      }
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
  }
  *(undefined4 *)((int)auStack_1c + iVar2) = 0x50de;
  any_errors();
  if ((bool)uVar16) {
    return 0;
  }
  *(undefined4 *)((int)auStack_1c + iVar2) = 0x50e8;
  error_bit_index();
LAB_00005284:
  do {
    *(undefined4 *)((int)auStack_1c + iVar2) = 0x528a;
    eeprom_write();
    iVar10 = 0x1a0a;
    do {
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    _WATCHDOG = 0;
    bVar14 = true;
    *(undefined4 *)((int)auStack_1c + iVar2) = 0x529c;
    any_errors();
  } while (!bVar14);
  uVar6 = eeprom_check_result();
  return uVar6;
}



// Settings memory check helper (probable).

undefined4 eeprom_check_1(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  byte *pbVar8;
  undefined3 uVar9;
  byte bVar12;
  undefined4 uVar10;
  uint uVar11;
  byte bVar13;
  short unaff_D2w;
  byte bVar14;
  short unaff_D3w;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte *pbVar19;
  int unaff_A2;
  int unaff_A3;
  char *pcVar20;
  
  pbVar1 = (byte *)(unaff_A3 + (short)(unaff_D2w * 0x1e));
  bVar17 = pbVar1[0x10];
  bVar16 = pbVar1[8];
  bVar15 = pbVar1[4];
  bVar14 = pbVar1[2];
  bVar18 = bVar14 ^ bVar15 ^ bVar16 ^ bVar17 ^ ~*pbVar1;
  pbVar8 = (byte *)(unaff_A2 + (short)(unaff_D3w * 10));
  pcVar20 = &DAT_00004f2e;
  sVar7 = DAT_00004f2c;
  do {
    pbVar19 = pbVar8;
    sVar7 = sVar7 * 2;
    bVar13 = pbVar1[sVar7];
    *pbVar19 = bVar13;
    bVar12 = (byte)sVar7;
    if ((bVar12 >> 1 & 1) != 0) {
      bVar14 = bVar13 ^ bVar14;
    }
    if ((bVar12 >> 2 & 1) != 0) {
      bVar15 = bVar13 ^ bVar15;
    }
    if ((bVar12 >> 3 & 1) != 0) {
      bVar16 = bVar13 ^ bVar16;
    }
    if ((bVar12 >> 4 & 1) != 0) {
      bVar17 = bVar13 ^ bVar17;
    }
    bVar18 = bVar13 ^ bVar18;
    cVar2 = *pcVar20;
    sVar7 = CONCAT11((char)((ushort)sVar7 >> 8),cVar2);
    pbVar8 = pbVar19 + 1;
    pcVar20 = pcVar20 + 1;
  } while (-1 < cVar2);
  uVar10 = 0;
  if (bVar17 != 0 || (bVar16 != 0 || (bVar15 != 0 || (bVar14 != 0 || bVar18 != 0)))) {
    uVar11 = 1;
    do {
      bVar13 = bVar18 & 1;
      bVar18 = bVar18 >> 1;
      uVar5 = (ushort)(bVar13 != 0);
      bVar13 = bVar17 & 1;
      bVar17 = bVar17 >> 1;
      bVar12 = bVar16 & 1;
      bVar16 = bVar16 >> 1;
      bVar3 = bVar15 & 1;
      bVar15 = bVar15 >> 1;
      bVar4 = bVar14 & 1;
      bVar14 = bVar14 >> 1;
      uVar6 = (((uVar5 << 1 | (ushort)(bVar13 != 0)) << 1 | (ushort)(bVar12 != 0)) << 1 |
              (ushort)(bVar3 != 0)) << 1 | (ushort)(bVar4 != 0);
      if (uVar6 != 0) {
        cVar2 = *(char *)(unaff_A2 + 0x12);
        *(char *)(unaff_A2 + 0x12) = cVar2 + '\x01';
        if ((cVar2 == -1) &&
           (cVar2 = *(char *)(unaff_A2 + 0x11), *(char *)(unaff_A2 + 0x11) = cVar2 + '\x01',
           cVar2 == -1)) {
          *(char *)(unaff_A2 + 0x12) = *(char *)(unaff_A2 + 0x12) + -1;
          *(char *)(unaff_A2 + 0x11) = *(char *)(unaff_A2 + 0x11) + -1;
        }
        if (uVar5 == 0) {
          uVar11 = uVar11 | 0x80000000;
        }
        else {
          bVar13 = *(byte *)((short)uVar6 + 0x51b0);
          if (-1 < (char)bVar13) {
            pbVar19[(short)(ushort)bVar13 + -9] = (byte)uVar11 ^ pbVar19[(short)(ushort)bVar13 + -9]
            ;
          }
        }
      }
      bVar13 = (byte)uVar11;
      uVar9 = (undefined3)(uVar11 >> 8);
      uVar11 = CONCAT31(uVar9,bVar13 * '\x02');
    } while (!CARRY1(bVar13,bVar13));
    uVar10 = CONCAT31(uVar9,1);
  }
  return uVar10;
}



// Settings memory check helper (probable).

void eeprom_check_2(void)

{
  short sVar1;
  int unaff_A2;
  
  sVar1 = 0x13;
  do {
    *(undefined1 *)(unaff_A2 + 0x1e + (int)sVar1) = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  error_bit_set();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Settings memory check helper (probable).

void eeprom_check_3(uint param_1)

{
  short sVar1;
  int unaff_A2;
  
  sVar1 = 8;
  do {
    *(undefined1 *)(unaff_A2 + sVar1) = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 4;
  do {
    *(undefined1 *)(unaff_A2 + 0xe + (int)sVar1) = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  error_bit_set();
  sVar1 = 9;
  do {
    *(undefined1 *)(unaff_A2 + 0x14 + (int)sVar1) = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  error_bit_index();
  if (1 < param_1) {
    param_1 = param_1 - 2;
  }
  _bios_error_flags = 1 << (param_1 & 0x3f) | _bios_error_flags;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Set an error bit in the BIOS error flags (0x401F5E).

void set_error_flag(int arg1)

{
  if (1 < (uint)arg1) {
    arg1 = arg1 - 2;
  }
  _bios_error_flags = 1 << (arg1 & 0x3fU) | _bios_error_flags;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Part of set_error_flag: fold the error number into a bit position.

void error_bit_index(void)

{
  uint in_D0;
  
  if (1 < in_D0) {
    in_D0 = in_D0 - 2;
  }
  _bios_error_flags = 1 << (in_D0 & 0x3f) | _bios_error_flags;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Part of set_error_flag: OR the bit into the BIOS error flags.

void error_bit_set(void)

{
  uint in_D1;
  
  _bios_error_flags = in_D1 | _bios_error_flags;
  return;
}



// Settings memory check helper (probable).

void eeprom_check_4(void)

{
  byte bVar1;
  short sVar3;
  int iVar2;
  int unaff_A2;
  
  bVar1 = hdr_option_byte & 7;
  if (bVar1 == 0) {
    return;
  }
  sVar3 = (ushort)bVar1 * 0x14 + -1;
  do {
    *(undefined1 *)(unaff_A2 + 0x50 + (int)sVar3) = 0;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar3 = (ushort)bVar1 * 2 + -1;
  iVar2 = 6;
  do {
    error_bit_index(iVar2);
    iVar2 = iVar2 + 1;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}



// Clear n 20-byte entries of a settings table (probable).

void clear_entries(void)

{
  short in_D0w;
  short sVar2;
  int iVar1;
  int unaff_A2;
  
  sVar2 = in_D0w * 0x14 + -1;
  do {
    *(undefined1 *)(unaff_A2 + 0x50 + (int)sVar2) = 0;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  sVar2 = in_D0w * 2 + -1;
  iVar1 = 6;
  do {
    error_bit_index(iVar1);
    iVar1 = iVar1 + 1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Return 1 if any BIOS error flag is set.

bool any_errors(void)

{
  return _bios_error_flags != 0 || DAT_00401f76 != 0;
}



// WARNING: Removing unreachable block (ram,0x000052d0)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Self test: switch edge detection (probable).

void test_input_edge(int arg1)

{
  if (arg1._2_2_ < 1) {
    return;
  }
  do {
  } while( true );
}



// Self test: print a line of a bookkeeping page (probable).

void test_print_line(int arg1,int arg2,int arg3)

{
  char local_10;
  undefined1 local_f;
  int local_e;
  undefined1 local_a;
  
  local_10 = (char)arg1;
  local_f = (undefined1)arg2;
  DAT_00401f99 = (undefined1)arg2;
  DAT_00401f98 = '\0';
  while (*(char *)(arg3 + (short)DAT_00401f98) != '\0') {
    DAT_00401f98 = DAT_00401f98 + '\x01';
  }
  DAT_00401f98 = (char)arg1 + DAT_00401f98;
  local_e = arg3;
  local_a = 0;
  print_message_impl((int)&local_10,0);
  return;
}



// Bookkeeping: "Press ... for next screen" prompt.

void test_print_press(int arg1)

{
  test_print_line((int)(short)DAT_00401f98,(int)(short)DAT_00401f99,arg1);
  return;
}



// Bookkeeping: print a labelled value (probable).

void test_print_value(int arg1)

{
  test_print_hex_value((int)(short)DAT_00401f98,(int)(short)DAT_00401f99,arg1);
  return;
}



// Bookkeeping: print a value in hexadecimal (probable).

void test_print_hex_value(int arg1,int arg2,int arg3)

{
  char *arg3_00;
  char local_e [10];
  
  hex_print(arg3);
  for (arg3_00 = local_e; *arg3_00 == '0'; arg3_00 = arg3_00 + 1) {
  }
  if (*arg3_00 == '\0') {
    arg3_00 = arg3_00 + -1;
  }
  test_print_line((int)(short)(char)arg1,(int)(short)(char)arg2,(int)arg3_00);
  return;
}



// Game options: read one option bit (probable).

byte options_bit(int arg1)

{
  return *(byte *)(arg1 + 1) | *(byte *)arg1 | *(byte *)arg1;
}



// Game options: show the option switches (probable).

int options_bits_show(int arg1,int arg2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  while ((arg2._2_2_ != 0 && (iVar3 = options_bit(arg1), iVar3 != 0))) {
    pbVar4 = (byte *)(arg1 + 1);
    uVar2 = 1 << (((*(byte *)arg1 >> 4) + 1) - (*(byte *)arg1 & 0xf) & 0x3f) & 0xffff;
    while( true ) {
      pbVar5 = pbVar4;
      if ((short)uVar2 < 0) break;
      do {
        pbVar4 = pbVar5 + 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar4;
      } while (bVar1 != 0);
      uVar2 = (uint)(ushort)((short)uVar2 - 1);
    }
    arg2._2_2_ = arg2._2_2_ + -1;
    arg1 = (int)pbVar4;
  }
  iVar3 = options_bit(arg1);
  if (iVar3 == 0) {
    arg1 = 0;
  }
  return arg1;
}



// Game options: change an option (probable).

char * options_edit(int arg1,int arg2,int arg3,int arg4,int arg5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  char cVar8;
  char *pcVar9;
  undefined1 local_10;
  char local_f;
  char *local_e;
  undefined1 local_a;
  
  bVar2 = *(byte *)arg1 & 0xf;
  uVar7 = (ushort)(1 << (((*(byte *)arg1 >> 4) + 1) - bVar2 & 0x3f));
  uVar6 = uVar7 - 1 & arg2._2_2_ >> (uint)bVar2;
  iVar3 = options_bit(arg1);
  if (iVar3 == 0) {
    pcVar4 = (char *)0x0;
  }
  else {
    local_10 = 0;
    cVar8 = (char)arg3;
    pcVar4 = (char *)(arg1 + 1);
    local_a = 0;
    local_f = cVar8;
    local_e = pcVar4;
    if ((arg4 & 1U) == 0) {
      print_message_impl((int)&local_10,arg4 & 0x3c00);
    }
    else {
      erase_message_impl((int)&local_10);
    }
    for (uVar5 = 0; pcVar9 = pcVar4, uVar5 <= uVar6; uVar5 = uVar5 + 1) {
      do {
        pcVar4 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar4;
      } while (cVar1 != '\0');
    }
    local_10 = 0;
    local_f = cVar8 + '\x01';
    local_a = 0;
    if (uVar6 == (ushort)(uVar7 - 1 & arg5._2_2_ >> (uint)bVar2)) {
      arg4 = arg4 | 0x400;
    }
    local_e = pcVar4;
    if ((arg4 & 1U) == 0) {
      print_message_impl((int)&local_10,arg4 & 0x3c00);
    }
    else {
      erase_message_impl((int)&local_10);
    }
    for (; pcVar9 = pcVar4, uVar6 < uVar7; uVar6 = uVar6 + 1) {
      do {
        pcVar4 = pcVar9 + 1;
        cVar8 = *pcVar9;
        pcVar9 = pcVar4;
      } while (cVar8 != '\0');
    }
  }
  return pcVar4;
}



// Game options page (probable).

void options_page(int arg1,int arg2,int arg3,int arg4,int arg5)

{
  ushort uVar1;
  int arg1_00;
  int iVar2;
  int iVar3;
  uint arg3_00;
  
  arg1_00 = options_bits_show(arg1,arg3 & 0xffff);
  iVar2 = options_bit(arg1_00);
  if (iVar2 != 0) {
    arg3_00 = 3;
    iVar2 = arg1_00;
    do {
      iVar2 = options_edit(iVar2,arg2 & 0xffff,arg3_00,arg4 & 0xffff,arg5 & 0xffff);
      iVar3 = options_bit(iVar2);
      if (iVar3 == 0) {
        iVar2 = arg1;
      }
    } while ((iVar2 != arg1_00) && (uVar1 = (short)arg3_00 + 3, arg3_00 = (uint)uVar1, uVar1 < 0x12)
            );
  }
  return;
}



// Bookkeeping: wait for the button to go to the next screen.

void press_for_next(void)

{
  int iVar1;
  
  if (hdr_text_orientation == '\0') {
    iVar1 = 8;
  }
  else {
    iVar1 = 4;
  }
  test_print_line(iVar1 + 3,0x1b,0x7978);
  test_print_press((int)PTR_s_PLAYER_1_START_00010074);
  test_print_line(iVar1 + 4,0x1c,0x7980);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Bookkeeping pages: set their colours (probable).

void bookkeeping_colours(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  _DAT_00b00400 = 0;
  sVar1 = 0;
  puVar2 = &PALETTE;
  puVar3 = &DAT_00007b18;
  do {
    *puVar2 = *puVar3;
    sVar1 = sVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 < 8);
  return;
}



// Bookkeeping: per-level high scores and histograms.

void high_score_histogram_pages(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  short sVar5;
  uint uVar4;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short local_6;
  
  uVar1 = (short)hdr_option_byte & 7;
  if (uVar1 != 0) {
    for (iVar9 = 0; iVar9 < (short)uVar1; iVar9 = iVar9 + 1) {
      text_system_init_impl();
      if (hdr_text_orientation == '\0') {
        iVar3 = 10;
      }
      else {
        iVar3 = 4;
      }
      test_print_line(iVar3,1,0x7992);
      sVar2 = (short)iVar9;
      test_print_value(sVar2 + 1);
      local_6 = 0;
      sVar6 = (((short)((short)hdr_option_byte & 0xe0U) >> 5) + 1) *
              (short)(char)(&DAT_00007b28)[(short)((short)hdr_option_byte & 0x18U) >> 3] + -1;
      sVar8 = 4;
      sVar7 = 0;
      do {
        if (local_6 < 10) {
          sVar5 = 3;
        }
        else if (local_6 < 100) {
          sVar5 = 2;
        }
        else {
          sVar5 = 1;
        }
        test_print_hex_value((int)sVar5,sVar7 + 3,(int)local_6);
        test_print_line(4,sVar7 + 3,0x79a8);
        if (sVar7 == 0x11) {
          test_print_line(4,0x14,0x79aa);
        }
        else {
          test_print_hex_value(5,sVar7 + 3,(int)sVar6);
        }
        local_6 = sVar6 + 1;
        sVar6 = (char)(&DAT_00007b28)[(short)((short)hdr_option_byte & 0x18U) >> 3] + sVar6;
        sVar5 = stats_read((int)sVar2,(int)sVar7);
        test_print_hex_value(9,sVar7 + 3,(int)sVar5);
        if (sVar8 < sVar5) {
          sVar8 = sVar5;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 0x12);
      if (hdr_text_orientation == '\0') {
        sVar6 = 0x3c;
      }
      else {
        sVar6 = 0x24;
      }
      sVar7 = 0;
      do {
        sVar5 = stats_read((int)sVar2,(int)sVar7);
        uVar4 = (int)(short)((sVar8 >> 1) + sVar5 * sVar6) / (int)sVar8;
        sVar5 = (short)uVar4;
        if ((uVar4 & 1) != 0) {
          if (hdr_text_orientation == '\0') {
            iVar3 = 0x5d;
          }
          else {
            iVar3 = 0xdd;
          }
          alpha_put_xy_impl(((int)sVar5 >> 1) + 0xc,sVar7 + 3,iVar3,0);
        }
        for (sVar5 = sVar5 >> 1; 0 < sVar5; sVar5 = sVar5 + -1) {
          alpha_put_xy_impl(sVar5 + 0xb,sVar7 + 3,0x80,0);
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 0x12);
      if (hdr_text_orientation == '\0') {
        sVar6 = 4;
      }
      else {
        sVar6 = 0;
      }
      test_print_line((int)sVar6,0x16,0x79b0);
      iVar3 = stats_read((int)sVar2,0x12);
      test_print_value(iVar3 << 8);
      if ((int)sVar2 == (short)uVar1 + -1) {
        test_print_line(sVar6 + 3,0x18,0x79c8);
        test_print_press((int)PTR_s_PLAYER_2_START_00010078);
        test_print_line(sVar6 + 4,0x19,0x79d0);
        press_for_next();
      }
      else {
        test_print_line(sVar6 + 3,0x18,0x79ea);
        test_print_press((int)PTR_s_PLAYER_1_START_00010074);
        test_print_line(sVar6 + 4,0x19,0x79f2);
      }
      do {
        uVar4 = test_wait_input();
        if ((uVar4 & 1) != 0) goto LAB_000059c2;
      } while (((int)sVar2 != (short)uVar1 + -1) || ((uVar4 & 2) == 0));
      histogram_init_impl(0xd,0);
      iVar9 = iVar9 + -1;
LAB_000059c2:
    }
  }
  return;
}



// Bookkeeping: draw a histogram (probable).

uint histogram_draw(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = eeprom_read_record_impl(4);
  iVar2 = eeprom_read_record_impl(3);
  uVar3 = iVar2 + iVar1 * 2;
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar4 = eeprom_read_record_impl(5);
    if ((0xffff < uVar3) || (0xffff < uVar4)) {
      for (; (0x1fffe < uVar3 || (0x1fffe < uVar4)); uVar4 = uVar4 >> 1) {
        uVar3 = uVar3 >> 1;
      }
      uVar3 = uVar3 + 1 >> 1;
      uVar4 = uVar4 + 1 >> 1;
    }
    uVar3 = ((uVar4 & 0xffff) * 0x3c) / (uVar3 & 0xffff) & 0xffff;
  }
  return uVar3;
}



// Bookkeeping: histograms and average game time.

void game_time_page(void)

{
  bool bVar1;
  uint uVar2;
  int arg3;
  int iVar3;
  int arg1;
  
  bVar1 = true;
  while( true ) {
    uVar2 = test_wait_input();
    if ((uVar2 & 1) != 0) break;
    if ((uVar2 & 2) != 0) {
      iVar3 = 0;
      do {
        histogram_init_impl(iVar3,0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0xb);
      bVar1 = true;
    }
    if (bVar1) {
      text_system_init_impl();
      if (hdr_text_orientation == '\0') {
        iVar3 = 4;
      }
      else {
        iVar3 = 0;
      }
      arg1 = 0;
      do {
        test_print_line(iVar3 + 4,arg1 + 5,
                        *(int *)((int)&DAT_00007a02 + (int)(short)((short)arg1 << 2)));
        arg3 = eeprom_read_record_impl(arg1);
        test_print_hex_value(iVar3 + 0x11,arg1 + 5,arg3);
        arg1 = arg1 + 1;
      } while (arg1 < 0xb);
      test_print_line(iVar3 + 6,0x18,0x7ac8);
      test_print_press((int)PTR_s_PLAYER_2_START_00010078);
      test_print_line(iVar3 + 7,0x19,0x7ad0);
      if ((hdr_option_byte & 7) == 0) {
        press_for_next();
      }
      else {
        test_print_line(iVar3 + 7,0x1b,0x7ae4);
        test_print_press((int)PTR_s_PLAYER_1_START_00010074);
        test_print_line(iVar3 + 8,0x1c,0x7aec);
      }
      test_print_line(iVar3,0x11,0x7afc);
      iVar3 = histogram_draw();
      test_print_value(iVar3);
      test_print_press(0x7b0e);
      bVar1 = false;
    }
  }
  return;
}



// Bookkeeping statistics page (probable).

void stats_page(void)

{
  ushort uVar3;
  undefined *puVar1;
  uint uVar2;
  ushort uVar4;
  int arg2;
  
  uVar4 = 0xf;
  uVar3 = eeprom_read_record_impl(0xc);
  text_system_init_impl();
  if (hdr_text_orientation == '\0') {
    puVar1 = &DAT_00007bec;
  }
  else {
    puVar1 = &DAT_00007c60;
  }
  print_message_impl((int)puVar1,0);
  if (hdr_text_orientation == '\0') {
    puVar1 = &DAT_00007c0a;
  }
  else {
    puVar1 = &DAT_00007c7e;
  }
  print_message_impl((int)puVar1,0);
  test_print_line(0,0x15,(int)PTR_s_PLAYER_2_START_00010078);
  test_print_line(0,0x18,(int)PTR_s_PLAYER_1_START_00010074);
  stats_page_line((int)(short)uVar3,0xf);
  while( true ) {
    uVar2 = test_wait_input();
    if ((uVar2 & 1) != 0) break;
    if ((uVar2 & 0x8000) == 0) {
      if ((uVar2 & 0x4000) != 0) {
        uVar3 = ~(ushort)(1 << uVar4) & uVar3;
      }
    }
    else {
      uVar3 = (ushort)(1 << uVar4) | uVar3;
    }
    if ((uVar2 & 0x2000) == 0) {
      if ((uVar2 & 0x1000) != 0) {
        uVar4 = uVar4 - 1;
      }
    }
    else {
      uVar4 = uVar4 + 1;
    }
    uVar4 = uVar4 & 0xf;
    if ((uVar2 & 0xf000) != 0) {
      stats_page_line((int)(short)uVar3,(int)(short)uVar4);
    }
    if ((uVar2 & 2) != 0) {
      uVar4 = 0xf;
      arg2 = 0xf;
      uVar3 = eeprom_read_record_impl(0xc);
      stats_page_line((int)(short)uVar3,arg2);
    }
    if ((uVar2 & 0x3000) != 0) {
      test_input_edge(10);
    }
  }
  histogram_init_impl(0xc,(int)(short)uVar3);
  return;
}



// Bookkeeping statistics line (probable).

void stats_page_line(int arg1,int arg2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int arg3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  
  uVar4 = 0x8000;
  sVar2 = 5;
  sVar6 = 0;
  sVar5 = 0xf;
  do {
    if (sVar5 == 7) {
      if (hdr_text_orientation == '\0') {
        sVar2 = 5;
        sVar6 = 0;
      }
      else {
        sVar2 = -0xb;
        sVar6 = 4;
      }
    }
    if ((arg1._2_2_ & uVar4) == 0) {
      sVar3 = 8;
    }
    else {
      sVar3 = 7;
    }
    sVar1 = sVar2 + (0xf - sVar5) * 2;
    if (sVar5 == arg2._2_2_) {
      arg3 = 0xa0;
    }
    else {
      arg3 = 0x20;
    }
    alpha_put_xy_impl((int)sVar1,(int)sVar3 + (int)sVar6,arg3,0);
    alpha_put_xy_impl((int)sVar1,(int)sVar6 + (0xf - sVar3),0,0);
    uVar4 = uVar4 >> 1;
    sVar5 = sVar5 + -1;
  } while (-1 < sVar5);
  return;
}



// Bookkeeping screens in turn.

void bookkeeping(void)

{
  bookkeeping_colours();
  game_time_page();
  high_score_histogram_pages();
  return;
}



// Self test entry: options, bookkeeping and test pages.

void self_test_main(int arg1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined *arg1_00;
  ushort uVar8;
  int iVar6;
  uint uVar7;
  byte *arg1_01;
  ushort uVar9;
  short sVar10;
  uint arg2;
  uint arg2_00;
  ushort uVar11;
  ushort uVar12;
  byte *pbVar14;
  byte *pbVar13;
  short sVar15;
  short local_8;
  
  text_system_init_impl();
  bookkeeping_colours();
  if (hdr_text_orientation == '\0') {
    arg1_00 = &DAT_00007c0a;
  }
  else {
    arg1_00 = &DAT_00007c7e;
  }
  print_message_impl((int)arg1_00,0);
  print_message_impl(0x7b56,0);
  test_print_line(0,0x15,(int)PTR_s_PLAYER_2_START_00010078);
  test_print_line(0,0x18,(int)PTR_s_PLAYER_1_START_00010074);
  if (arg1 == 0) {
    stats_page();
  }
  else {
    uVar8 = eeprom_read_record_impl(0xc);
    uVar11 = 0;
    while( true ) {
      iVar6 = options_bits_show(arg1,(uint)uVar11);
      if (iVar6 == 0) break;
      uVar11 = uVar11 + 1;
    }
    uVar3 = uVar11 - 1;
    uVar12 = 0;
    uVar9 = uVar3 >> 1;
    if (2 < uVar9) {
      uVar9 = 2;
    }
    local_8 = -uVar9;
    if (uVar9 != 0) {
      local_8 = uVar11 + local_8;
    }
    options_page(arg1,(uint)uVar8,(int)local_8,0,(int)hdr_flags);
    options_edit(arg1,(uint)uVar8,(short)uVar9 * 3 + 3,0x2000,(int)hdr_flags);
    sVar10 = 0x14;
    arg2 = (uint)uVar8;
    arg1_01 = (byte *)arg1;
    while( true ) {
      uVar7 = test_wait_input();
      if ((uVar7 & 1) != 0) break;
      test_input_edge(1);
      if ((uVar7 & 0xf002) != 0) {
        sVar10 = sVar10 + -1;
      }
      if ((sVar10 == 0) || ((uVar7 & 2) != 0)) {
        sVar10 = 0x14;
        arg2_00 = arg2;
        if ((uVar7 & 2) != 0) {
          uVar8 = eeprom_read_record_impl(0xc);
          arg2_00 = (uint)uVar8;
          uVar12 = 0;
        }
        if ((uVar7 & 0x8000) == 0) {
          if ((uVar7 & 0x4000) != 0) {
            if (uVar12 == 0) {
              uVar12 = uVar3;
            }
            else {
              uVar12 = uVar12 - 1;
            }
          }
        }
        else {
          uVar12 = uVar12 + 1;
          if (uVar3 < uVar12) {
            uVar12 = 0;
          }
        }
        if ((uVar7 & 0xc002) != 0) {
          options_page(arg1,arg2,(int)local_8,1,(int)hdr_flags);
          local_8 = uVar12 - uVar9;
          if (uVar12 < uVar9) {
            local_8 = uVar11 + local_8;
          }
          options_page(arg1,arg2_00,(int)local_8,0,(int)hdr_flags);
          arg1_01 = (byte *)options_bits_show(arg1,(uint)uVar12);
        }
        bVar2 = *arg1_01 & 0xf;
        uVar4 = 1 << (((*arg1_01 >> 4) + 1) - bVar2 & 0x3f);
        uVar5 = (uVar4 & 0xffff) - 1 << (uint)bVar2;
        do {
          if ((uVar7 & 0x3000) == 0) break;
          uVar8 = (ushort)arg2_00;
          if ((uVar7 & 0x2000) == 0) {
            if ((uVar7 & 0x1000) != 0) {
              uVar8 = (short)(1 << (uint)bVar2) + uVar8;
              arg2_00 = (uint)uVar8;
              if ((uVar8 & (ushort)uVar5) == 0) {
                arg2_00 = (uint)(ushort)(uVar8 - ((short)uVar4 << (uint)bVar2));
              }
            }
          }
          else if ((arg2_00 & uVar5 & 0xffff) == 0) {
            arg2_00 = (uint)(ushort)((ushort)uVar5 | uVar8);
          }
          else {
            arg2_00 = (uint)(ushort)(uVar8 - (short)(1 << (uint)bVar2));
          }
          pbVar13 = arg1_01 + 1;
          for (sVar15 = (short)((arg2_00 & uVar5 & 0xffff) >> (uint)bVar2) + 1; pbVar14 = pbVar13,
              sVar15 != 0; sVar15 = sVar15 + -1) {
            do {
              pbVar13 = pbVar14 + 1;
              bVar1 = *pbVar14;
              pbVar14 = pbVar13;
            } while (bVar1 != 0);
          }
        } while (*pbVar13 == 0);
        uVar8 = (uVar9 + 1) * 3;
        options_edit((int)arg1_01,arg2,(uint)uVar8,1,(int)hdr_flags);
        options_edit((int)arg1_01,arg2_00,(uint)uVar8,0x2000,(int)hdr_flags);
        arg2 = arg2_00;
      }
    }
    histogram_init_impl(0xc,arg2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Thunk called by the BIOS: per-frame trackball read (read_trackballs).

int read_trackballs_hook(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  
  if (0x40 < _slope_pull_x) {
    _slope_pull_x = 0x40;
  }
  if (0x40 < _slope_pull_y) {
    _slope_pull_y = 0x40;
  }
  if (_slope_pull_x < -0x40) {
    _slope_pull_x = -0x40;
  }
  if (_slope_pull_y < -0x40) {
    _slope_pull_y = -0x40;
  }
  uVar5 = 0xf003;
  read_switches();
  if ((switches_pressed & 1) == 0) {
    uVar5 = 0xf002;
  }
  if ((switches_pressed & 2) == 0) {
    uVar5 = uVar5 & 0xfffd;
  }
  read_trackball();
  pick_trackball();
  bVar3 = -move_y - move_x;
  bVar4 = move_x - move_y;
  if ((char)bVar3 < '\0') {
    bVar1 = -bVar3;
  }
  else {
    bVar1 = bVar3;
  }
  if ((char)bVar4 < '\0') {
    bVar2 = -bVar4;
  }
  else {
    bVar2 = bVar4;
  }
  if (((byte)(bVar2 * '\x02') < bVar1) || ((byte)(bVar1 * '\x02') < bVar2)) {
    if (bVar1 < bVar2) {
      bVar3 = 0;
    }
    else {
      bVar4 = 0;
    }
  }
  _slope_pull_x = (char)bVar3 + _slope_pull_x;
  _slope_pull_y = (char)bVar4 + _slope_pull_y;
  if (0x18 < _slope_pull_y) {
    _slope_pull_y = _slope_pull_y + -0x18;
    uVar5 = uVar5 & 0x7fff;
  }
  if (_slope_pull_y < -0x18) {
    _slope_pull_y = _slope_pull_y + 0x18;
    uVar5 = uVar5 & 0xbfff;
  }
  if (0x18 < _slope_pull_x) {
    _slope_pull_x = _slope_pull_x + -0x18;
    uVar5 = uVar5 & 0xefff;
  }
  if (_slope_pull_x < -0x18) {
    _slope_pull_x = _slope_pull_x + 0x18;
    uVar5 = uVar5 & 0xdfff;
  }
  return (int)(short)uVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Game entry point, reached through the jump at the head of the game ROM (0x10000).

void game_start(void)

{
  DAT_0040000e = 0xff;
  _DAT_00840000 = 0;
  _DAT_004003b6 = 0xffff;
  _control_latch = 0x80;
  _DAT_00400440 = (undefined1 *)register0x0000003c;
  sound_board_reset();
  game_main();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Game cold start from the BIOS: control latch, stack mark, sound board reset, then game_main.

void game_cold_start(void)

{
  undefined1 in_D0b;
  
  _DAT_00840000 = 0;
  _DAT_004003b6 = 0xffff;
  _control_latch = 0x80;
  DAT_0040000e = in_D0b;
  _DAT_00400440 = (undefined1 *)register0x0000003c;
  sound_board_reset();
  game_main();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Reset the sound board through the BIOS, count the reset, and mute sound commands for 300 frames
// while it restarts.

void sound_board_reset(void)

{
  bios_sound_board_reset_cmd((uint)_control_latch,0);
  _DAT_004003b6 = _DAT_004003b6 + 1;
  sound_ping_timer = 0;
  _sounds_off = 300;
  return;
}



// Set the status register to allow interrupts (SR = 0x2000).

void enable_interrupts(void)

{
  return;
}



// Mask all interrupts (SR = 0x2700).

void disable_interrupts(void)

{
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Vertical-blank interrupt: acknowledge it (write 0x8A0000), bump the frame flags, do the per-frame
// hardware work (vblank_work), and keep a low-water mark of the stack pointer.

undefined8 vblank_irq(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  _VBLANK_ACK = 0;
  vblank_flag = vblank_flag + '\x01';
  vblank_flag_a = vblank_flag_a + '\x01';
  local_10 = in_D0;
  uStack_c = in_D1;
  vblank_work();
  if ((int)&local_10 - (int)_DAT_00400440 < 0) {
    _DAT_00400440 = &local_10;
  }
  return CONCAT44(local_10,uStack_c);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Every 8 frames send the ping command 0x07 and count unanswered replies; after 9 failures reset
// the sound board.

uint sound_ping(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = bios_sound_reply_read();
  if (uVar2 != 0xffffffff) {
    if ((_sounds_off == 0) || ((short)uVar2 != 0xff)) {
      if ((sound_ping_timer == '\0') || (uVar1 = uVar2 & 7, uVar2 = uVar2 & 0xffff0007, uVar1 != 0))
      {
        sound_ping_failures = sound_ping_failures + '\x01';
      }
      else {
        sound_ping_timer = '\0';
        sound_ping_failures = '\0';
      }
    }
    else {
      _sounds_off = 0;
    }
  }
  return uVar2;
}



// Clear the slot tables (level objects, hazards, slinkies and the rest) and number each slot.

void clear_object_slots(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  MM_SlinkyRecord *pMVar5;
  MM_HazardRecord *pMVar6;
  MM_EnemyRecord *pMVar7;
  MM_LevelObjectRecord *pMVar8;
  
  cVar1 = '\0';
  iVar3 = 0x4019f8;
  do {
    *(undefined1 *)(iVar3 + 0x18) = 0;
    *(char *)(iVar3 + 0x19) = cVar1;
    cVar1 = cVar1 + '\x01';
    iVar3 = iVar3 + 0x38;
  } while (cVar1 != '\n');
  cVar1 = '\0';
  puVar4 = &DAT_00401890;
  do {
    puVar4[0x18] = 0;
    puVar4[0x19] = cVar1;
    cVar1 = cVar1 + '\x01';
    puVar4 = puVar4 + 0x28;
  } while (cVar1 != '\t');
  bVar2 = 0;
  pMVar5 = slinky_slots;
  do {
    pMVar5->status = 0;
    pMVar5->slot_index = bVar2;
    bVar2 = bVar2 + 1;
    pMVar5 = pMVar5 + 1;
  } while (bVar2 != 7);
  bVar2 = 0;
  pMVar6 = hazard_slots;
  do {
    pMVar6->status = 0;
    pMVar6->slot_index = bVar2;
    bVar2 = bVar2 + 1;
    pMVar6 = pMVar6 + 1;
  } while (bVar2 != 4);
  bVar2 = 0;
  pMVar7 = &enemy_slots;
  do {
    pMVar7->status = 0;
    pMVar7->slot_index = bVar2;
    bVar2 = bVar2 + 1;
    pMVar7 = pMVar7 + 1;
  } while (bVar2 != 2);
  bVar2 = 0;
  pMVar8 = &level_object_slots;
  do {
    pMVar8->status = 0;
    pMVar8->world_y = 0;
    pMVar8->world_x = 0;
    pMVar8->object_kind = 0;
    pMVar8->slot_index = bVar2;
    bVar2 = bVar2 + 1;
    pMVar8 = pMVar8 + 1;
  } while (bVar2 != 0x19);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Set up the marble records for a new game: score, deaths, player number, and racing / not-playing
// state by player count.

void init_players(void)

{
  byte bVar1;
  MM_MarbleRecord *pMVar2;
  
  pMVar2 = &marble_p1;
  bVar1 = 0;
  do {
    pMVar2->score = 0;
    pMVar2->times_broken = 0;
    pMVar2->colour_flags = bVar1;
    if ((char)bVar1 < _player_count) {
      pMVar2->status = 3;
      pMVar2->mode = 6;
    }
    else {
      pMVar2->status = 0;
    }
    pMVar2 = pMVar2 + 1;
    (&DAT_00400996)[(short)(char)bVar1 * 0xc] = 0xff;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 2);
  first_over_line = 0xff;
  bonus_zone = 0;
  DAT_004003e0 = 0;
  _tick_count = 0;
  DAT_004003e8 = 1;
  DAT_00400398 = operator_options & 0x30;
  DAT_00400658 = 0;
  DAT_00400656 = 0;
  DAT_00400654 = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Get a race ready to start: palette, animated cells, the course rows on screen, enemies and level
// objects for the first screen, the marble at its start, the sprites, and the score panel.

void race_prepare(void)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  short sVar4;
  char cVar6;
  ushort uVar5;
  undefined *puVar7;
  char cVar8;
  short sVar9;
  short sVar10;
  MM_MarbleRecord *pMVar11;
  undefined *local_1e;
  undefined *local_1a;
  undefined *local_16;
  undefined *local_12;
  short local_e;
  short local_a;
  undefined *local_8;
  
  clear_palette();
  frame();
  clear_object_slots();
  DAT_0040075c = 0;
  clock_flags = 0;
  _scroll_y_next = 0;
  _scroll_y_hw = 0;
  scroll_running = 0;
  playfield_redraw = 0;
  scroll_speed = 0;
  _DAT_00400978 = 0;
  pending_level_anim_object = 0;
  pending_level_anim_frame = 0;
  _msg_list = 0x40040c;
  DAT_0040075e = 1;
  DAT_00400762 = 0;
  _DAT_0040045c = 0;
  popup_zone_active = 0;
  ultimate_cycle_step = 0;
  ultimate_cycle_timer = 0xff;
  _time_up_countdown = 0xffff;
  zone_flags = 0;
  if (_race_number == 2) {
    init_dynamic_cells();
  }
  if (_race_number == 4) {
    scroll_rows(_scroll + 0x19,_scroll);
  }
  else {
    scroll_rows(_scroll + -0x19,_scroll);
  }
  level_objects_update();
  vblank_new_tick = 1;
  wait_vblank();
  playfield_animation();
  if ((_race_number == 0) && (_race_state != 1)) {
    _scroll_y_next = -0xf0;
    _scroll_y_hw = 0xff10;
  }
  draw_course_rows();
  spawn_marble();
  build_sprites();
  build_sprites();
  vblank_new_tick = 1;
  wait_vblank();
  if ((_race_number == 0) && (_race_state != 1)) {
    sprite_ram_init((int)_scroll_y_next);
  }
  vblank_new_tick = 1;
  wait_vblank();
  bios_print_message(0x22b16,0x1c00);
  bios_print_message(0x22b22,0x2000);
  if (_player_count == 2) {
    bios_print_message(0x22b2e,0x1c00);
    bios_print_message(0x22b3a,0x2400);
  }
  clock_flags = DAT_00400397 | DAT_00400397 - 1;
  score();
  pMVar11 = &marble_p1;
  for (sVar9 = 0; sVar9 != _player_count; sVar9 = sVar9 + 1) {
    timer((int)&pMVar11->timer_seconds,(int)sVar9 + (int)_player_count + -1);
    pMVar11 = pMVar11 + 1;
  }
  wait_vblank();
  load_race_palette((int)_race_number);
  if (_race_number == 0) {
    send_sound(DAT_0001ef7a);
  }
  if ((_race_number == 0) && (_race_state != 1)) {
    while (_scroll_y_next != 0) {
      if (_scroll_y_next < -0x20) {
        cVar6 = '\x04';
      }
      else {
        cVar6 = '\x02';
      }
      _scroll_y_next = cVar6 + _scroll_y_next;
      sprite_ram_init((int)(short)cVar6);
      vblank_new_tick = 1;
      wait_vblank();
    }
  }
  if (_race_state == 1) {
    marble_p1.timer_seconds = 0x3c;
  }
  else {
    if (((_player_count == 2) && (DAT_004003e0 == '\x02')) && (first_over_line != -1)) {
      if (first_over_line == '\0') {
        sVar9 = 0x2800;
        puVar7 = &DAT_00022b46;
      }
      else {
        sVar9 = 0x2c00;
        puVar7 = &DAT_00022b5e;
      }
      bios_print_message((int)puVar7,(int)sVar9);
      cVar6 = '\x05';
      print_number_2(5,2,(int)(short)(char)(&DAT_0001d362)[(short)first_over_line],3,1,(int)sVar9);
      wait_frames(0x3c);
      while ('\0' < cVar6) {
        cVar6 = cVar6 + -1;
        *(short *)((&object_table)[(short)first_over_line] + 0x6a) =
             *(short *)((&object_table)[(short)first_over_line] + 0x6a) + 1;
        print_number_2((int)(short)cVar6,2,(int)(short)(char)(&DAT_0001d362)[(short)first_over_line]
                       ,3,1,(int)sVar9);
        timer((&object_table)[(short)first_over_line] + 0x6a,
              (int)(short)first_over_line + (int)_player_count + -1);
        wait_frames(0x14);
      }
      wait_frames(0x1e);
      if (first_over_line == '\0') {
        puVar7 = &DAT_00022b46;
      }
      else {
        puVar7 = &DAT_00022b5e;
      }
      bios_erase_message((int)puVar7);
      frame();
    }
    if (_race_number < 2) {
      bios_print_message(0x2291e,0x3000);
    }
    else {
      bios_print_message(0x22942,0x3000);
    }
    bios_print_message(*(int *)(&DAT_0001f15e + _race_number * 4),0x3000);
    bios_print_message(*(int *)(&DAT_0001f176 + _race_number * 4),0x3400);
    cVar6 = (&PTR_DAT_0001f1b4)
            [(short)*(char *)((int)&PTR_DAT_0001f1ac + ((int)(short)_operator_options & 7U))]
            [_race_number];
    print_number_2((int)(short)cVar6,0,0x1d,9,2,0x3400);
    wait_frames(0x3c);
    cVar8 = cVar6;
    while ('\0' < cVar8) {
      cVar8 = cVar8 + -5;
      print_number_2((int)(short)cVar8,0,0x1d,9,2,0x3400);
      for (sVar9 = 0; sVar9 != _player_count; sVar9 = sVar9 + 1) {
        iVar1 = (&object_table)[sVar9];
        if (*(char *)(iVar1 + 0x18) == '\x01') {
          *(short *)(iVar1 + 0x6a) = *(short *)(iVar1 + 0x6a) + 5;
          timer(iVar1 + 0x6a,(int)sVar9 + (int)_player_count + -1);
        }
      }
      wait_frames(10);
    }
    wait_frames(0x3c - (short)cVar6);
    if (_race_number < 2) {
      bios_erase_message(0x2291e);
    }
    else {
      bios_erase_message(0x22942);
    }
    bios_erase_message(*(int *)(&DAT_0001f15e + _race_number * 4));
    bios_erase_message(*(int *)(&DAT_0001f176 + _race_number * 4));
  }
  if (((_player_count == 2) && (DAT_00400398 != '\0')) && (1 < _race_number)) {
    pMVar11 = &marble_p1;
    bVar3 = false;
    sVar9 = 0;
    do {
      if (pMVar11->status == 0) {
        bVar3 = true;
        break;
      }
      pMVar11 = pMVar11 + 1;
      sVar9 = sVar9 + 1;
    } while (sVar9 != 2);
    if (bVar3) {
      DAT_00400398 = '\0';
      sVar9 = *(short *)((&object_table)[1 - (short)(char)pMVar11->colour_flags] + 0x6a);
      if (99 < sVar9) {
        sVar9 = 99;
      }
      bios_print_message(0x22df2,0x3400);
      if (pMVar11->colour_flags == 0) {
        cVar6 = '\x06';
        local_8 = &DAT_00022e52;
        local_1e = &DAT_00022e16;
        local_1a = &DAT_00022e2e;
        local_12 = &DAT_00022e5e;
        local_16 = &DAT_00022e76;
      }
      else {
        cVar6 = '\x12';
        local_8 = &DAT_00022e46;
        local_1e = &DAT_00022e22;
        local_1a = &DAT_00022e3a;
        local_12 = &DAT_00022e6a;
        local_16 = &DAT_00022e82;
      }
      set_message(0x22eb2,(int)(short)cVar6,0xb,0x3400);
      bios_print_message((int)local_8,0x3400);
      set_message(0x22eb2,(int)(short)cVar6,0xd,0x3400);
      set_message(0x22eb6,(int)(short)cVar6,0xf,0x3400);
      set_message(0x22eba,(int)(short)cVar6,0x10,0x3400);
      set_message(0x22ebe,(int)(short)cVar6,0x11,0x3400);
      set_message(0x22eb2,(int)(short)cVar6,0x12,0x3400);
      set_message(0x22eb2,(int)(short)cVar6,0x13,0x3400);
      set_message(0x22ec2,(int)(short)cVar6,0x14,0x3400);
      print_number_2((int)sVar9,1,(short)cVar6 + 7,0x13,2,0x3000);
      set_message(0x22eb2,(int)(short)cVar6,0x15,0x3400);
      _race_clock = 0xf;
      DAT_004003a0 = 9;
      DAT_004003a2 = 5;
      cVar6 = '\0';
      local_a = _credits_shown;
      sVar10 = 0x27;
      sVar4 = bios_coin_mode_option();
      local_e = sVar4;
      if ((_operator_options & 0x3000) == 0x1000) {
        local_e = (short)(sVar4 + 1 >> 1);
      }
      switches_held = 0;
      if (((short)((short)(((int)_credits_shown * (int)sVar4) / 0xc) - local_e) < 0) &&
         (_credits_shown != -1)) {
        send_sound(0x65);
      }
      else {
        send_sound(0x67);
      }
      do {
        while( true ) {
          if ((_race_clock == -1) || (cVar6 != '\0')) goto LAB_00010e8e;
          wait_vblank();
          sVar2 = (short)(((int)_credits_shown * (int)sVar4) / 0xc) - local_e;
          if ((sVar2 < 0) && (_credits_shown != -1)) {
            if (sVar2 == -1) {
              local_8 = local_1a;
            }
            else {
              local_8 = local_16;
            }
          }
          else {
            local_8 = local_1e;
          }
          sVar10 = sVar10 + 1;
          if (sVar10 == 0x28) {
            bios_print_message((int)local_8,0x3000);
          }
          else if (sVar10 == 0x50) {
            bios_print_message((int)local_12,0x3000);
            sVar10 = 0;
          }
          if (((switches_held & 2) == 0) && (local_a == _credits_shown)) break;
          switches_held = switches_held & 0xfd;
          cVar6 = bios_bonus_adder_option((int)local_e);
          if (local_a != _credits_shown) {
            local_a = _credits_shown;
            sVar10 = 0x27;
            if ((sVar2 < 0) && (_credits_shown != -1)) {
              send_sound(0x65);
            }
            else {
              send_sound(0x67);
            }
          }
        }
      } while ((switches_held & 1) == 0);
      switches_held = switches_held & 0xfe;
LAB_00010e8e:
      bios_erase_message((int)local_8);
      tl_clear_rows(4);
      if (cVar6 == '\0') {
        send_sound(0x62);
      }
      else {
        send_sound(99);
        bios_play_time_add(3);
        pMVar11->timer_seconds = sVar9;
        pMVar11 = &marble_p1;
        sVar9 = 0;
        do {
          pMVar11->status = 3;
          pMVar11->mode = 6;
          pMVar11 = pMVar11 + 1;
          sVar9 = sVar9 + 1;
        } while (sVar9 != 2);
        spawn_marble();
      }
    }
  }
  main_loop_count = main_loop_count + '\x01';
  if (_race_number != 0) {
    send_sound((&DAT_0001ef7a)[_race_number]);
  }
  pMVar11 = &marble_p1;
  DAT_004003e0 = '\0';
  for (sVar9 = 0; sVar9 != _player_count; sVar9 = sVar9 + 1) {
    if (pMVar11->status != 0) {
      pMVar11->timer_frames = 5;
      pMVar11->mode = 0;
      pMVar11->velocity_y = 0;
      pMVar11->velocity_x = 0;
      DAT_004003e0 = DAT_004003e0 + '\x01';
    }
    timer((int)&pMVar11->timer_seconds,(int)sVar9 + (int)_player_count + -1);
    pMVar11 = pMVar11 + 1;
  }
  if (_race_number == 3) {
    send_sound(0x43);
  }
  if (_race_number == 5) {
    ultimate_cycle_timer = 0;
  }
  first_over_line = 0xff;
  DAT_0040076c = 1;
  uVar5 = random_number(0x100);
  DAT_00400444 = (char)uVar5;
  return;
}



// One update of a race: scroll, players, enemies, hazards, level objects, pits, drops, pop-ups,
// then the score.

void race_tick(void)

{
  scroll_update();
  players_update();
  practice_markers();
  enemies_update();
  hazards_update();
  main_loop_count = main_loop_count + '\x01';
  slinkies_update();
  pit_update();
  drops_update();
  popups_update();
  level_objects_update();
  main_loop_count = main_loop_count + '\x01';
  score();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// The game flow: attract mode, starting a game, each race in turn (prepare, play, time up, bonus),
// initials entry, and back to attract. Sends the cabinet lamp commands 0x62/0x63.

void main_loop(void)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  int arg2;
  int arg4;
  
  uVar1 = scroll_running;
  scroll_running = uVar1;
  switch(_race_state) {
  case 0:
    race_tick();
    break;
  case 1:
    if ((DAT_004003ee == '\x01') && (0x17 < _credits_shown)) {
      bios_erase_message(0x22a56);
      bios_erase_message(0x22a62);
      bios_erase_message(0x22a6e);
      _demo_finished = -1;
    }
    else if ((DAT_004003ee == '\0') && (0xb < _credits_shown)) {
      _demo_finished = -1;
    }
    if (_demo_finished == -1) {
      if (_attract_page == 2) {
        attract_pages();
      }
      else {
        marble_p1.timer_frames = 0xff;
        _attract_page = 2;
        attract_mode();
      }
      _demo_finished = 0;
    }
    credits();
    if ((0 < _demo_finished) && (_demo_finished = _demo_finished + -1, _demo_finished == 0)) {
      _attract_page = _attract_page + 1;
      if (2 < _attract_page) {
        _attract_page = 0;
      }
      attract_mode();
    }
    if ((_attract_page == 0) && (_race_state == 1)) {
      race_tick();
    }
    break;
  case 2:
    switches_held = 0;
    cVar2 = '\x01';
    if (first_over_line == '\x01') {
      cVar2 = '\x02';
    }
    if (_player_count == 1) {
      arg2 = 0;
      arg4 = 0;
    }
    else {
      arg2 = (int)(short)cVar2;
      arg4 = 3 - (short)cVar2;
    }
    bios_start_button_check
              (marble_p1.score,arg2,marble_p2.score,arg4,(int)(short)DAT_00400654,
               (int)(short)DAT_00400656,(int)(short)DAT_00400658);
    main_loop_count = main_loop_count + '\x01';
    clear_screen();
    load_race_palette(0);
    cVar2 = bios_game_stats_record(marble_p1.score);
    cVar3 = bios_game_stats_record(marble_p2.score);
    if ((cVar2 == cVar3) == true) {
      if (marble_p1.score < marble_p2.score) {
        marble_p1.score = 0;
      }
      else {
        marble_p2.score = 0;
      }
    }
    cVar2 = enter_initials(0x400018);
    cVar3 = enter_initials(0x4000fa);
    _race_number = 1;
    _race_state = 1;
    if (_credits_shown != -1) {
      _credits_shown = bios_credits();
    }
    start_lamps();
    DAT_004003e4 = 0;
    _attract_page = 2;
    _demo_finished = 0x96;
    if ((cVar2 == '\0') && (cVar3 == '\0')) {
      attract_mode();
    }
    break;
  case 3:
    stop_roll();
    _time_up_countdown = 0xffff;
    if (_race_number == 3) {
      send_sound(0x11);
    }
    scroll_running = 0;
    playfield_redraw = 0;
    scroll_speed = 0;
    vblank_new_tick = 1;
    main_loop_count = main_loop_count + '\x01';
    _race_number = _race_number + 1;
    race_bonus();
    ultimate_cycle_timer = 0xff;
    wait_vblank();
    clear_palette();
    clear_playfield_view();
    text_init();
    clear_text_rows(0);
    clear_sprite_list();
    if (_race_number < 6) {
      race_prepare();
      _race_state = 0;
    }
    else {
      _race_state = 6;
    }
    break;
  case 4:
    scroll_running = 0;
    vblank_new_tick = 1;
    wait_vblank();
    tl_time_up();
    if (_race_state == 0) {
      scroll_running = uVar1;
    }
    else {
      _race_state = 2;
      ultimate_cycle_timer = 0xff;
    }
    break;
  case 5:
    marble_p1.timer_frames = 0xff;
    send_sound(2);
    send_sound(0);
    ball_count = 0;
    clear_screen();
    if (_player_count == 1) {
      send_sound(0x62);
    }
    else {
      send_sound(99);
    }
    _race_number = (short)DAT_0001f1c8;
    init_players();
    race_start();
    race_prepare();
    _race_state = 0;
    break;
  case 6:
    scroll_running = 0;
    playfield_redraw = 0;
    scroll_speed = 0;
    clear_8k();
    load_race_palette(0);
    send_sound(0x1b);
    DAT_004003e8 = 0;
    tl_end_screen();
    wait_frames(0xb4);
    ball_count = 0;
    _race_state = 2;
  }
  return;
}



// Wait for vertical blank, black out the palette, clear video and alphanumeric RAM, reset the text
// system and the sprite list.

void clear_screen(void)

{
  wait_vblank();
  clear_palette();
  clear_8k();
  text_init();
  clear_text_rows(0);
  clear_sprite_list();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Attract mode cycle: title and logo colours (palette change 0x13), demo play, the high score
// table, then the instruction pages.

void attract_mode(void)

{
  undefined2 extraout_D0u;
  ushort uVar1;
  char cVar2;
  MM_MarbleRecord *pMVar3;
  
  bios_start_button_check(0,0,0,0,0,0,0);
  ultimate_cycle_timer = 0xff;
LAB_00011488:
  switch(_attract_page) {
  case 0:
    break;
  case 1:
    _demo_finished = 1;
  default:
switchD_000114b6_default:
    attract_pages();
    return;
  case 2:
    clear_screen();
    load_race_palette(0);
    queue_palette_change(0x13);
    _scroll_y_next = 0;
    _scroll_y_hw = 0;
    scroll_running = 0;
    playfield_redraw = 0;
    scroll_speed = 0;
    wait_vblank();
    balls_start(3,-2);
    tl_hs_table(-1);
    draw_title_block();
    _demo_finished = 300;
    if (DAT_004003e6 != '\0') {
      uVar1 = random_number(3);
      send_sound(*(int *)(&DAT_0001efaa + CONCAT22(extraout_D0u,uVar1) * 4));
      DAT_004003e6 = '\0';
    }
    goto switchD_000114b6_default;
  case 3:
    load_race_palette(0);
    bios_print_message(0x22d26,0x3000);
    bios_print_message(0x22d32,0x3400);
    _demo_finished = 200;
    if ((_operator_options & 0x4000) != 0) {
      DAT_004003e6 = '\x01';
    }
    goto switchD_000114b6_default;
  }
  send_sound(1);
  ball_count = 0;
  clear_screen();
  DAT_004003e4 = DAT_004003e4 + '\x01';
  if (DAT_004003e4 < '\b') {
    _demo_finished = 0;
    _race_number = _race_number ^ 1;
    _demo_waypoints = (&PTR_DAT_0001d364)[(short)_race_number];
    _player_count = 1;
    init_players();
    race_start();
    if (_race_state == 1) {
      race_prepare();
    }
    goto switchD_000114b6_default;
  }
  pMVar3 = &marble_p1;
  cVar2 = '\0';
  do {
    pMVar3->field_0xc2 = 0x41;
    pMVar3->field_0xc1 = 0x41;
    pMVar3->field_0xc0 = 0x41;
    pMVar3 = pMVar3 + 1;
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x02');
  _attract_page = 3;
  DAT_004003e4 = '\0';
  goto LAB_00011488;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Attract mode text pages, shown with timed pauses.

void attract_pages(void)

{
  short sVar1;
  
  if (_attract_page == 2) {
    sVar1 = 0x2000;
  }
  else {
    sVar1 = 0;
  }
  if (sVar1 == 0) {
    bios_print_message(0x22a26,0x1800);
  }
  bios_print_message(0x22a32,0x3000 - sVar1);
  if (_attract_page != 3) {
    if ((_credits_shown == -1) || (0x17 < _credits_shown)) {
      bios_print_centered(0x22a7a,0x3800 - sVar1,0x1e);
      wait_frames(10);
      bios_print_centered(0x22a86,0x3000 - sVar1,0x1e);
      wait_frames(10);
      bios_print_centered(0x22a92,0x3c00 - sVar1,0x1e);
      DAT_004003ee = 2;
    }
    else if ((0xb < _credits_shown) && (_credits_shown < 0x18)) {
      bios_print_centered(0x22a56,0x3800 - sVar1,0x1e);
      wait_frames(10);
      bios_print_centered(0x22a62,0x3000 - sVar1,0x1e);
      wait_frames(10);
      bios_print_centered(0x22a6e,0x3c00 - sVar1,0x1e);
      DAT_004003ee = 1;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Clear the main-loop watchdog counters, initialise the game (game_init), then enter main_loop.

void game_main(void)

{
  int iVar1;
  
  stall_frames = 0;
  DAT_004003f2 = 0;
  main_loop_count = '\0';
  game_init();
  _race_state = 1;
  DAT_004003e4 = 0;
  _race_number = 1;
  _attract_page = 0;
  attract_mode();
  do {
    main_loop_count = main_loop_count + '\x01';
    vblank_flag = '\0';
    vblank_flag_a = 0;
    main_loop();
    if (-1 < _time_up_countdown) {
      _time_up_countdown = _time_up_countdown + -1;
      if (_time_up_countdown < 0) {
        send_sound(0x13);
        zone_flags = zone_flags | 4;
      }
    }
    if (sound_ping_timer == '\0') {
      if ((_tick_count & 7) == 0) {
        iVar1 = send_sound(7);
        if (iVar1 == 0) {
          sound_ping_failures = sound_ping_failures + '\x01';
        }
        else {
          sound_ping_timer = '\x04';
        }
      }
    }
    else {
      sound_ping_timer = sound_ping_timer + -1;
      if (sound_ping_timer == '\0') {
        sound_ping_failures = sound_ping_failures + '\x01';
      }
    }
    if ('\b' < sound_ping_failures) {
      sound_board_reset();
      sound_ping_timer = '\0';
      sound_ping_failures = '\0';
    }
    if ((_sounds_off != 0) && (_sounds_off = _sounds_off + -1, _sounds_off == 0)) {
      sound_board_reset();
    }
    random_number(0x100);
    build_sprites();
    if (vblank_flag == '\0') {
      wait_vblank();
    }
    vblank_new_tick = 1;
    wait_vblank();
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// End of a race: count the time bonus into the score with its own colours, fade the race music, and
// start the next race.

void race_bonus(void)

{
  int arg6;
  char cVar1;
  short sVar2;
  MM_MarbleRecord *pMVar3;
  int local_c [2];
  
  PALETTE = 0;
  _DAT_00b00008 = 0;
  _DAT_00b0003a = 0;
  _DAT_00b00010 = 0;
  _DAT_00b00018 = 0;
  _DAT_00b00012 = 0xafff;
  _DAT_00b0001a = 0xafff;
  _DAT_00b00016 = 0xf00f;
  _DAT_00b0001e = 0xaf00;
  pMVar3 = &marble_p1;
  for (cVar1 = '\0'; cVar1 != _player_count; cVar1 = cVar1 + '\x01') {
    if (pMVar3->status == 3) {
      pMVar3->points_active = 0;
      pMVar3->field_0x71 = 0xff;
      pMVar3->score_sprite_age = 0;
      if (cVar1 == '\0') {
        bios_print_message(0x22b82,0x2000);
      }
      else {
        bios_print_message(0x22b9a,0x2400);
      }
      sVar2 = pMVar3->timer_seconds;
      if (99 < sVar2) {
        sVar2 = 99;
      }
      local_c[(short)cVar1] = sVar2 * 100;
      if (cVar1 == '\0') {
        arg6 = 0x2000;
      }
      else {
        arg6 = 0x2400;
      }
      print_number(local_c[(short)cVar1],0,(int)(short)(char)(&DAT_0001d36e)[(short)cVar1],4,5,arg6)
      ;
    }
    pMVar3 = pMVar3 + 1;
  }
  wait_frames(0x28);
  send_sound(*(int *)(&snd_race_fade + (_race_number + -1) * 4));
  if (_race_number < 6) {
    race_start();
  }
  pMVar3 = &marble_p1;
  for (cVar1 = '\0'; cVar1 != _player_count; cVar1 = cVar1 + '\x01') {
    if (pMVar3->status == 3) {
      pMVar3->score_sprite_age = 0xff;
      object_accum_flag((mm_marble *)pMVar3,local_c[(short)cVar1]);
    }
    pMVar3 = pMVar3 + 1;
  }
  PALETTE = 0xafff;
  _DAT_00b00008 = 0xafff;
  _DAT_00b0003a = 0xafff;
  _DAT_00b00006 = 0xf00f;
  _DAT_00b0000e = 0xaf00;
  _DAT_00b00010 = 0xafff;
  _DAT_00b00018 = 0xafff;
  _DAT_00b00012 = 0;
  _DAT_00b0001a = 0;
  return;
}



// Copy the 66 starting codes for animated cells (waves, moving floors) into 0x40076E.

void init_dynamic_cells(void)

{
  short sVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  sVar1 = 0x41;
  puVar2 = (undefined2 *)&dynamic_cells;
  puVar3 = &DAT_0001d370;
  do {
    *puVar2 = *puVar3;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}



// Seed a high score table from the default entries in ROM (probable).

void load_default_high_scores(int arg1)

{
  undefined4 *arg2;
  
  arg2 = &DAT_0001eea0 + (short)(char)arg1 * 2;
  for (; (char)arg1 != '\n'; arg1._3_1_ = (char)arg1 + '\x01') {
    bios_high_score_insert((int)(short)(char)arg1,(int)arg2);
    arg2 = arg2 + 2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// High score initials entry: plays 0x1A, shows the table, lets the trackball cycle letters A-Z,
// space and rub-out, and stores the entry.

undefined4 enter_initials(int arg1)

{
  char cVar4;
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  char cVar5;
  char cVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  int local_12;
  char local_e [8];
  char local_6;
  char local_5;
  
  cVar4 = bios_game_stats_record(*(int *)(arg1 + 0xbc));
  if (cVar4 == '\n') {
    uVar1 = 0;
  }
  else {
    balls_start(6,(int)(short)*(char *)(arg1 + 0x19));
    if (DAT_004003e8 != '\0') {
      send_sound(0x1a);
    }
    tl_hs_table((int)(short)cVar4);
    main_loop_count = main_loop_count + '\x01';
    if (_player_count == 2) {
      if (*(char *)(arg1 + 0x19) == '\0') {
        iVar2 = 0x2000;
      }
      else {
        iVar2 = 0x2400;
      }
      set_message((int)(&PTR_PTR_0001eef0)[(short)*(char *)(arg1 + 0x19)],0xc,4,iVar2);
    }
    puVar3 = (undefined2 *)bios_alpha_address(0xd,(short)cVar4 + 0xd);
    cVar5 = '\0';
    do {
      *puVar3 = 0;
      cVar5 = cVar5 + '\x01';
      puVar3 = puVar3 + 1;
    } while (cVar5 != '\x10');
    local_12 = *(int *)(arg1 + 0xbc);
    pcVar8 = (char *)(arg1 + 0xc0);
    pcVar9 = local_e;
    do {
      cVar5 = *pcVar8;
      *pcVar9 = cVar5;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (cVar5 != '\0');
    pcVar8 = _msg_slot_b;
    if (cVar4 != '\t') {
      pcVar8 = _msg_slot_b + 1;
      *_msg_slot_b = ' ';
    }
    *pcVar8 = '#';
    if (cVar4 == '\t') {
      pcVar8[1] = '1';
      pcVar9 = pcVar8 + 3;
      pcVar8[2] = '0';
    }
    else {
      pcVar9 = pcVar8 + 2;
      pcVar8[1] = cVar4 + '1';
    }
    *pcVar9 = ' ';
    pcVar8 = local_e;
    do {
      pcVar9 = pcVar9 + 1;
      cVar5 = *pcVar8;
      *pcVar9 = cVar5;
      pcVar8 = pcVar8 + 1;
    } while (cVar5 != '\0');
    show_message_b(6,6,0x1000);
    print_number_2(local_12,0,0x13,6,7,0x1000);
    bios_print_message(0x22b76,0x1400);
    bios_print_message(0x228ee,0x1400);
    cVar7 = '\0';
    _race_clock = 0x2d;
    DAT_004003a0 = 9;
    DAT_004003a2 = 5;
    cVar5 = '\0';
    local_5 = '\0';
    pcVar8 = _msg_slot_b + 1;
    *_msg_slot_b = local_e[0];
    *pcVar8 = '\0';
    show_message_b(0xd,6,0x1400);
    switches_held = 0;
    while ((cVar7 < '\x03' && (_race_clock != -1))) {
      wait_vblank();
      local_5 = local_5 + '\x01';
      if (_player_count == 1) {
        pick_trackball();
      }
      else {
        move_y = *(byte *)(arg1 + 199);
        move_x = *(byte *)(arg1 + 0xc6);
      }
      local_6 = cVar7;
      if (local_5 == '\n') {
        cVar5 = move_y * -2 + cVar5;
        local_5 = '\0';
        if (' ' < cVar5) {
          cVar5 = ' ';
        }
        if (cVar5 < -0x20) {
          cVar5 = -0x20;
        }
        iVar2 = abs_long((int)(short)cVar5);
        if (0xc < iVar2) {
          if (cVar5 < '\x01') {
            cVar5 = cVar5 + '\f';
            cVar6 = local_e[(short)cVar7] + -1;
          }
          else {
            cVar5 = cVar5 + -0xc;
            cVar6 = local_e[(short)cVar7] + '\x01';
          }
          if (cVar6 == '\t') {
            cVar6 = ' ';
          }
          else if (cVar6 == '!') {
            cVar6 = 'A';
          }
          else if (cVar6 == '[') {
            if (cVar7 == '\0') {
              cVar6 = ' ';
            }
            else {
              cVar6 = '\b';
            }
          }
          else if (cVar6 == '\a') {
            cVar6 = 'Z';
          }
          else if (cVar6 == '\x1f') {
            if (cVar7 == '\0') {
              cVar6 = 'Z';
            }
            else {
              cVar6 = '\b';
            }
          }
          else if (cVar6 == '@') {
            cVar6 = ' ';
          }
          local_e[(short)cVar7] = cVar6;
          pcVar8 = _msg_slot_b + 1;
          *_msg_slot_b = cVar6;
          *pcVar8 = '\0';
          show_message_b((short)cVar7 * 2 + 0xd,6,0x1400);
        }
      }
      if ((switches_held & 3) != 0) {
        switches_held = 0;
        if (local_e[(short)cVar7] == '\b') {
          local_e[(short)cVar7] = ' ';
          cVar7 = cVar7 + -1;
        }
        else {
          cVar7 = cVar7 + '\x01';
        }
      }
      if (local_6 != cVar7) {
        pcVar8 = _msg_slot_b + 1;
        *_msg_slot_b = local_e[(short)local_6];
        *pcVar8 = '\0';
        show_message_b((short)local_6 * 2 + 0xd,6,0x1000);
        if (cVar7 < '\x03') {
          pcVar8 = _msg_slot_b + 1;
          *_msg_slot_b = local_e[(short)cVar7];
          *pcVar8 = '\0';
          show_message_b((short)cVar7 * 2 + 0xd,6,0x1400);
        }
      }
    }
    DAT_004003a2 = 0xff;
    pcVar8 = local_e;
    cVar5 = '\0';
    do {
      if (*pcVar8 == '\b') {
        *pcVar8 = ' ';
      }
      pcVar8 = pcVar8 + 1;
      cVar5 = cVar5 + '\x01';
    } while (cVar5 != '\x03');
    bios_high_score_insert((int)(short)cVar4,(int)&local_12);
    pcVar8 = local_e;
    pcVar9 = (char *)(arg1 + 0xc0);
    do {
      cVar4 = *pcVar8;
      *pcVar9 = cVar4;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (cVar4 != '\0');
    puVar3 = (undefined2 *)bios_alpha_address(0,6);
    cVar4 = '\0';
    do {
      *puVar3 = 0;
      cVar4 = cVar4 + '\x01';
      puVar3 = puVar3 + 1;
    } while (cVar4 != '*');
    puVar3 = (undefined2 *)bios_alpha_address(0,7);
    cVar4 = '\0';
    do {
      *puVar3 = 0;
      cVar4 = cVar4 + '\x01';
      puVar3 = puVar3 + 1;
    } while (cVar4 != '*');
    bios_erase_message(0x22b76);
    bios_erase_message(0x228ee);
    puVar3 = (undefined2 *)bios_alpha_address(0x13,0);
    cVar4 = '\0';
    do {
      *puVar3 = 0;
      cVar4 = cVar4 + '\x01';
      puVar3 = puVar3 + 1;
    } while (cVar4 != '\x04');
    puVar3 = (undefined2 *)bios_alpha_address(0x13,1);
    cVar4 = '\0';
    do {
      *puVar3 = 0;
      cVar4 = cVar4 + '\x01';
      puVar3 = puVar3 + 1;
    } while (cVar4 != '\x04');
    if (_player_count == 2) {
      puVar3 = (undefined2 *)bios_alpha_address(0xc,4);
      cVar4 = '\0';
      do {
        *puVar3 = 0;
        cVar4 = cVar4 + '\x01';
        puVar3 = puVar3 + 1;
      } while (cVar4 != '\x10');
    }
    tl_hs_table(-1);
    uVar1 = 1;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the heading - TROUBLEMAKERS while the table is the factory one (not while entering), else HIGH
// ROLLERS at row 9 (3 while entering) - and the ten rows from row 11 (13 while entering); with a
// rank, the rows below it show the entry above (room made for the new one).

void tl_hs_table(int arg1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int arg3;
  char cVar4;
  char cVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int *piVar8;
  
  bVar2 = true;
  piVar8 = &DAT_0001eea0;
  cVar4 = '\0';
  do {
    piVar3 = (int *)bios_high_score_read((int)(short)cVar4);
    cVar5 = '\0';
    do {
      if (*(char *)((int)piVar3 + (short)cVar5 + 4) != *(char *)((int)piVar8 + (short)cVar5 + 4)) {
        bVar2 = false;
      }
      cVar5 = cVar5 + '\x01';
    } while (cVar5 != '\x03');
    if (*piVar3 != *piVar8) {
      bVar2 = false;
    }
    if (bVar2) break;
    piVar8 = piVar8 + 2;
    cVar4 = cVar4 + '\x01';
  } while (cVar4 != '\n');
  if ((bVar2) && (_race_state != 2)) {
    bios_print_message(0x228fa,0x1400);
  }
  else {
    if (_race_state == 2) {
      arg3 = 3;
    }
    else {
      arg3 = 9;
    }
    set_message(0x22ea2,0xf,arg3,0x1400);
  }
  if (_race_state == 2) {
    cVar4 = '\r';
  }
  else {
    cVar4 = '\v';
  }
  cVar5 = '\0';
  do {
    if (((char)arg1 < cVar5) && ((char)arg1 != -1)) {
      piVar8 = (int *)bios_high_score_read((short)cVar5 + -1);
    }
    else {
      piVar8 = (int *)bios_high_score_read((int)(short)cVar5);
    }
    puVar6 = _msg_slot_b;
    if (cVar5 != '\t') {
      puVar6 = _msg_slot_b + 1;
      *_msg_slot_b = 0x20;
    }
    *puVar6 = 0x23;
    if (cVar5 == '\t') {
      puVar6[1] = '1';
      pcVar7 = puVar6 + 3;
      puVar6[2] = 0x30;
    }
    else {
      pcVar7 = puVar6 + 2;
      puVar6[1] = cVar5 + '1';
    }
    *pcVar7 = ' ';
    piVar3 = piVar8 + 1;
    do {
      pcVar7 = pcVar7 + 1;
      cVar1 = *(char *)piVar3;
      *pcVar7 = cVar1;
      piVar3 = (int *)((int)piVar3 + 1);
    } while (cVar1 != '\0');
    show_message_a(0xd,(int)(short)cVar4,0x1000);
    print_number(*piVar8,0,0x14,(int)(short)cVar4,7,0x1000);
    cVar4 = cVar4 + '\x01';
    cVar5 = cVar5 + '\x01';
  } while (cVar5 != '\n');
  return;
}



// Absolute value of a 32-bit number.

int abs_long(int arg1)

{
  if (arg1 < 0) {
    arg1 = -arg1;
  }
  return arg1;
}



// Clear 8 KB of video RAM from a0.

void clear_8k(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = 0x7ff;
  puVar2 = (undefined4 *)&VIDEORAM;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}



// Clear the 36 visible columns (3-38) of every playfield row.

void clear_playfield_view(void)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)&DAT_00a00006;
  sVar2 = 0x3f;
  do {
    sVar1 = 0x11;
    do {
      puVar4 = puVar3;
      *puVar4 = 0;
      sVar1 = sVar1 + -1;
      puVar3 = puVar4 + 1;
    } while (sVar1 != -1);
    puVar3 = puVar4 + 0xf;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}



// Clear all of palette RAM (black screen).

void clear_palette(void)

{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = 0x1ff;
  puVar2 = (undefined4 *)&PALETTE;
  do {
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
  } while (sVar1 != -1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Returns False if the marble is embedded >16 px below the floor (the ROM's out-of-range exit).
// 
// COLLISION TOUR 03: save old 16.16 X/Y/Z; integrate candidate velocity; sample terrain; test
// walls, pipes and contacts; resolve grounded/airborne/landing; apply terrain resistance and slope
// forces. Certain branches terminate early.

void physics_prefix(MM_ObjectCore *obj)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  short *arg1;
  
  obj_x_prev = obj->world_x;
  physics_start_y = obj->world_y;
  physics_start_z = obj->world_z;
  current_tile_x = (word)((int)obj_x_prev >> 0x13);
  current_tile_y = (word)((int)physics_start_y >> 0x13);
  bVar2 = true;
  if (((MM_MarbleRecord *)obj != &marble_p1) && ((MM_MarbleRecord *)obj != &marble_p2)) {
    bVar2 = false;
  }
  obj_cell_y = 0xffff;
  obj_cell_x = 0xffff;
  sprite_pos_update(obj);
  iVar3 = floor_under_object(0);
  if (iVar3 - obj->world_z < 0x100001) {
    obj->world_x = obj->velocity_x + obj->world_x;
    obj->world_y = obj->velocity_y + obj->world_y;
    obj->world_z = obj->velocity_z + obj->world_z;
    sprite_pos_update(obj);
    edge_heights();
    iVar3 = obj->velocity_x;
    iVar4 = obj->velocity_y;
    sVar6 = (obj_y_whole - _obj_x_whole) + 0x88;
    if (((sVar6 < 4) && (iVar4 < iVar3)) || ((0x11c < sVar6 && (iVar3 < iVar4)))) {
      swap_long_pair(obj);
      obj->world_x = obj_x_prev;
      obj->world_y = physics_start_y;
      iVar3 = iVar3 + iVar4 >> 1;
      obj->world_x = iVar3 + obj->world_x;
      obj->world_y = iVar3 + obj->world_y;
      sprite_pos_update(obj);
    }
    restored_flag_y = '\0';
    restored_flag_x = '\0';
    wall_bounce(obj);
    if ((restored_flag_x != '\0') || (restored_flag_y != '\0')) {
      sprite_pos_update(obj);
    }
    restored_flag_y = '\0';
    restored_flag_x = '\0';
    pipe((MM_MarbleRecord *)obj);
    if ((*(char *)&obj[1].screen_xy.y != '\n') && (obj->mode != 4)) {
      if ((restored_flag_x != '\0') || (restored_flag_y != '\0')) {
        sprite_pos_update(obj);
      }
      restored_flag_y = '\0';
      restored_flag_x = '\0';
      iVar3 = contact((MM_MarbleRecord *)obj);
      if (iVar3 != 0) {
        sprite_pos_update(obj);
      }
      if (bVar2) {
        iVar3 = hazard_contact((mm_marble *)obj);
        if (iVar3 != 0) {
          sprite_pos_update(obj);
        }
        iVar3 = slinky_contact((MM_MarbleRecord *)obj);
        if (iVar3 != 0) {
          sprite_pos_update(obj);
        }
        iVar3 = popups_contact((mm_marble *)obj);
        if (iVar3 != 0) {
          sprite_pos_update(obj);
        }
        pit_contact((mm_marble *)obj);
        drops_contact((mm_marble *)obj);
        if (obj->mode == 0xb) {
          return;
        }
        zone_lines((mm_marble *)obj);
      }
      iVar4 = floor_under_object(0);
      edges((int)obj,iVar4);
      iVar3 = obj->world_z - physics_start_z;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (((0x80000 < iVar3) && (*(char *)&obj[1].screen_xy.y == '\0')) && (obj->velocity_z < 1)) {
        obj->airborne = 2;
        *(word *)&obj->field_0x2e = obj_cell_x;
        *(word *)&obj->field_0x30 = obj_cell_y;
        obj->velocity_z = -0x6000;
        send_sound(0x45);
      }
      if (obj->airborne == 2) {
        if (iVar4 < obj->world_z) {
          if (0x800000 < obj->previous_z - obj->world_z) {
            if (bVar2) {
              stop_roll();
              send_sound(0x46);
              *(undefined1 *)((int)&obj[1].screen_xy.x + 1) = 100;
              state_entry((MM_MarbleRecord *)obj,4);
              return;
            }
            remove_object((mm_marble *)obj,1,1);
            return;
          }
        }
        else {
          obj->airborne = 0;
          obj->velocity_z = 0;
          iVar3 = obj->previous_z - iVar4;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          obj->world_z = iVar4;
          landing(obj,(int)(short)(iVar3 >> 0xf));
          send_sound(0x46);
          send_sound(0x5d);
          if ((_race_number == 3) && (obj->zone == 4)) {
            send_sound(0x10);
          }
          if ((_race_number == 0) && (((obj->zone == 1 || (obj->zone == 2)) || (obj->zone == 3)))) {
            sVar6 = -1;
            bVar1 = obj->colour_flags + 1;
            iVar3 = (short)(char)obj->colour_flags * 0xc;
            arg1 = (short *)(iVar3 + 0x40098c);
            if ((obj->zone == 1) && ((bVar1 & bonus_zone) == 0)) {
              bonus_zone = bVar1 | bonus_zone;
              sVar6 = obj_y_whole - 0x1e8;
              *arg1 = _obj_x_whole;
              *(word *)(iVar3 + 0x40098e) = obj_y_whole;
              *(word *)(iVar3 + 0x400990) = obj_z_whole;
              (&DAT_00400996)[iVar3] = 0;
              object_screen_pos((int)arg1);
              sprite_list_add(0x2a,(int)(short)(char)obj->colour_flags);
            }
            else if ((obj->zone == 2) && ((bVar1 & bonus_zone) == 0)) {
              bonus_zone = bVar1 | bonus_zone;
              sVar6 = obj_y_whole - 0x238;
              *arg1 = _obj_x_whole;
              *(word *)(iVar3 + 0x40098e) = obj_y_whole;
              *(word *)(iVar3 + 0x400990) = obj_z_whole;
              (&DAT_00400996)[iVar3] = 0;
              object_screen_pos((int)arg1);
              sprite_list_add(0x2a,(int)(short)(char)obj->colour_flags);
            }
            else if ((obj->zone == 3) && ((bVar1 & bonus_zone) == 0)) {
              bonus_zone = bVar1 | bonus_zone;
              sVar6 = _obj_x_whole + -0x210;
              *arg1 = _obj_x_whole;
              *(word *)(iVar3 + 0x40098e) = obj_y_whole;
              *(word *)(iVar3 + 0x400990) = obj_z_whole;
              (&DAT_00400996)[iVar3] = 1;
              object_screen_pos((int)arg1);
              sprite_list_add(0x2a,(int)(short)(char)obj->colour_flags);
            }
            if (-1 < sVar6) {
              sVar6 = sVar6 >> 2;
            }
            sVar6 = sVar6 + 7;
            if (0xd < sVar6) {
              sVar6 = 0xd;
            }
            if (6 < sVar6) {
              points((mm_marble *)obj,(int)sVar6);
            }
          }
        }
      }
      else if (obj->airborne == 0) {
        obj->world_z = iVar4;
      }
      screen_pos(obj,0);
      if (((bVar2) && (obj->mode != 1)) && (obj->mode != 5)) {
        marble_stripe((MM_MarbleRecord *)obj);
      }
      sprite_list(obj);
      position_update(obj);
      if (obj->airborne == 0) {
        cVar5 = *(char *)&obj[1].screen_xy.y;
        if (((cVar5 == '-') || (cVar5 == '.')) || (cVar5 == ';')) {
          cVar5 = '\x02';
        }
        else if (((cVar5 == '8') || (cVar5 == '9')) || (cVar5 == ':')) {
          cVar5 = '\x04';
        }
        else if (((cVar5 == '/') || (cVar5 == '0')) || (cVar5 == '1')) {
          cVar5 = '\x03';
        }
        else if (((cVar5 == '\x10') || (cVar5 == '\x17')) ||
                ((((cVar5 == '\x18' || ((cVar5 == '2' || (cVar5 == '3')))) || (cVar5 == '4')) ||
                 (((cVar5 == '5' || (cVar5 == '6')) || (cVar5 == '7')))))) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\0';
        }
        if (cVar5 != -1) {
          vector_scale((int)obj,(int)(short)cVar5);
        }
        if ((bVar2) && (_race_state != 1)) {
          slope_pull(obj);
        }
      }
    }
  }
  else if (bVar2) {
    stop_roll();
    send_sound(0x46);
    *(undefined1 *)((int)&obj[1].screen_xy.x + 1) = 0x65;
    state_entry((MM_MarbleRecord *)obj,4);
  }
  else {
    remove_object((mm_marble *)obj,1,1);
  }
  return;
}



// visible if the screen Y is on screen; then the cover masks.

void sprite_list(MM_ObjectCore *obj)

{
  short sVar1;
  bool bVar2;
  
  obj->visible = 0;
  sVar1 = (obj->screen_xy).y;
  if ((-0x10 < sVar1) && (sVar1 < 0x100)) {
    obj->visible = 1;
    bVar2 = true;
    if (((MM_MarbleRecord *)obj != &marble_p1) && ((MM_MarbleRecord *)obj != &marble_p2)) {
      bVar2 = false;
    }
    wall_masks((mm_marble *)obj,(uint)!bVar2);
  }
  return;
}



// Swap an object's X and Y velocity and negate both (bounce off a screen edge).

void bounce_swap(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = -param_1[1];
  param_1[1] = -iVar1;
  return;
}



// swap vx/vy (screen-bounds bounce)

void swap_long_pair(MM_ObjectCore *obj)

{
  sdword sVar1;
  
  sVar1 = obj->velocity_x;
  obj->velocity_x = obj->velocity_y;
  obj->velocity_y = sVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// run the object's bytecode until an instruction that waits.

uint run_object_bytecode(MM_LevelObjectRecord *lobj)

{
  dword dVar1;
  short *psVar2;
  undefined2 *puVar3;
  sword *psVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  short sVar10;
  short sVar11;
  uint uVar9;
  char cVar12;
  MM_MarbleRecord *pMVar13;
  
  do {
    bVar7 = false;
    psVar2 = *(short **)&lobj->field_0x36;
    *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
    uVar8 = (uint)*psVar2;
    uVar9 = uVar8;
    if ((-1 < (int)uVar8) && ((int)uVar8 < 0x13)) {
      uVar9 = (uint)*(ushort *)
                     ((int)&switchD_000128d2::switchdataD_000128d6 + (int)(short)(uVar8 * 2));
      switch(uVar8) {
      case 0:
        psVar2 = *(short **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->world_x = (int)*psVar2 << 0x13;
        psVar2 = *(short **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->world_y = (int)*psVar2 << 0x13;
        psVar2 = *(short **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->world_z = (int)*psVar2 << 0x10;
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->draw_mode = *(byte *)(iVar6 + 1);
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->object_kind = *(byte *)(iVar6 + 1);
        lobj->pending_frame_ptr = (dword)&DAT_00020c14;
        if (lobj->draw_mode == 1) {
          puVar3 = *(undefined2 **)&lobj->field_0x36;
          *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
          *(undefined2 *)&lobj->field_0x26 = *puVar3;
          puVar3 = *(undefined2 **)&lobj->field_0x36;
          *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
          *(undefined2 *)&lobj->field_0x28 = *puVar3;
          lobj->animation_first_frame = **(dword **)&lobj->field_0x36;
          *(dword **)&lobj->field_0x36 = *(dword **)&lobj->field_0x36 + 1;
          lobj->animation_frame_ptr = lobj->animation_first_frame;
          uVar9 = level_object_render(lobj);
        }
        else {
          lobj->animation_frame_ptr = (dword)&DAT_00020c14;
          uVar9 = sprite_list_add((int)(short)(char)lobj->object_kind,
                                  (int)(short)(char)lobj->slot_index);
          if (lobj->object_kind == 6) {
            *(undefined2 *)&lobj->field_0x52 = 0;
            *(undefined2 *)&lobj->field_0x54 = 0x500;
            DAT_0040075e = 0;
            DAT_0040075c = DAT_0040075c + '\x01';
            lobj->special_step = 0;
          }
        }
        if (lobj->object_kind == 3) {
          (lobj->screen_xy).x = -1;
          (lobj->screen_xy).y = -0x200;
          _pit_parts = &DAT_000211fe;
          pit_part_timers = 2;
          _DAT_0040044e = 0x2126e;
          DAT_00400458 = 3;
          _DAT_00400452 = 0x212b2;
          DAT_0040045a = 3;
        }
        bVar7 = true;
        break;
      case 1:
        psVar4 = *(sword **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->wait_ticks = *psVar4;
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->animation_period = *(byte *)(iVar6 + 1);
        lobj->animation_frame_ptr = *(dword *)&lobj->field_0x4a;
        lobj->animation_tick = 0;
        lobj->mode = 1;
        bVar7 = false;
        break;
      case 2:
        if (lobj->object_kind == 10) {
          uVar9 = send_sound(0x60);
        }
        psVar4 = *(sword **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->wait_ticks = *psVar4;
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->effect_period = *(byte *)(iVar6 + 1);
        lobj->animation_frame_ptr = lobj->animation_first_frame;
        lobj->effect_tick = 0;
        lobj->mode = 2;
        bVar7 = false;
        break;
      case 3:
        psVar4 = *(sword **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->wait_ticks = *psVar4;
        lobj->mode = 0;
        bVar7 = false;
        break;
      case 4:
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->field_0x24 = *(undefined1 *)(iVar6 + 1);
        *(undefined4 *)&lobj->field_0x2a = *(undefined4 *)&lobj->field_0x36;
        bVar7 = true;
        break;
      case 5:
        if (lobj->field_0x24 == '\0') {
          *(undefined4 *)&lobj->field_0x36 = *(undefined4 *)&lobj->field_0x2a;
        }
        else {
          lobj->field_0x24 = lobj->field_0x24 + -1;
          if (lobj->field_0x24 != '\0') {
            *(undefined4 *)&lobj->field_0x36 = *(undefined4 *)&lobj->field_0x2a;
          }
        }
        bVar7 = true;
        break;
      case 6:
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->special_step = *(byte *)(iVar6 + 1);
        *(undefined4 *)&lobj->field_0x2e = *(undefined4 *)&lobj->field_0x36;
        bVar7 = true;
        break;
      case 7:
        if (lobj->special_step == 0) {
          *(undefined4 *)&lobj->field_0x36 = *(undefined4 *)&lobj->field_0x2e;
        }
        else {
          lobj->special_step = lobj->special_step - 1;
          if (lobj->special_step != 0) {
            *(undefined4 *)&lobj->field_0x36 = *(undefined4 *)&lobj->field_0x2e;
          }
        }
        bVar7 = true;
        break;
      case 8:
        bVar7 = false;
        psVar2 = *(short **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        uVar9 = (uint)*psVar2;
        if (uVar9 == 0) {
          pMVar13 = &marble_p1;
          for (cVar12 = '\0'; uVar9 = (uint)(ushort)(short)cVar12, (short)cVar12 != _player_count;
              cVar12 = cVar12 + '\x01') {
            if (pMVar13->status == 1) {
              sVar10 = (short)(pMVar13->world_x - lobj->world_x >> 0x13);
              sVar11 = (short)(pMVar13->world_y - lobj->world_y >> 0x13);
              if ((((-1 < sVar10) && (sVar10 < 3)) && (-1 < sVar11)) && (sVar11 < 3)) {
                bVar7 = true;
                send_sound(0x31);
              }
              pMVar13 = pMVar13 + 1;
            }
          }
        }
        if (bVar7) {
          *(undefined4 *)&lobj->field_0x36 = **(undefined4 **)&lobj->field_0x36;
        }
        else {
          *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        }
        bVar7 = true;
        break;
      case 9:
        *(undefined4 *)&lobj->field_0x36 = **(undefined4 **)&lobj->field_0x36;
        bVar7 = true;
        break;
      case 10:
        puVar5 = *(undefined4 **)&lobj->field_0x36;
        *(undefined4 *)&lobj->field_0x36 = *puVar5;
        *(undefined4 **)&lobj->field_0x32 = puVar5 + 1;
        bVar7 = true;
        break;
      case 0xb:
        *(undefined4 *)&lobj->field_0x36 = *(undefined4 *)&lobj->field_0x32;
        bVar7 = true;
        break;
      case 0xc:
        dVar1 = **(dword **)&lobj->field_0x36;
        lobj->animation_first_frame = dVar1;
        lobj->animation_frame_ptr = dVar1;
        *(dword **)&lobj->field_0x36 = *(dword **)&lobj->field_0x36 + 1;
        bVar7 = true;
        break;
      case 0xd:
        dVar1 = **(dword **)&lobj->field_0x36;
        *(dword *)&lobj->field_0x4a = dVar1;
        lobj->animation_frame_ptr = dVar1;
        *(dword **)&lobj->field_0x36 = *(dword **)&lobj->field_0x36 + 1;
        bVar7 = true;
        break;
      case 0xe:
        psVar2 = *(short **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->velocity_x = (int)*psVar2 << 8;
        psVar2 = *(short **)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        uVar9 = (int)*psVar2 << 8;
        lobj->velocity_y = uVar9;
        bVar7 = true;
        break;
      case 0xf:
        uVar9 = level_object_init(lobj,1,0);
        bVar7 = false;
        break;
      case 0x10:
        lobj->world_x = lobj->velocity_x + lobj->world_x;
        uVar9 = lobj->velocity_y;
        lobj->world_y = uVar9 + lobj->world_y;
        bVar7 = true;
        break;
      case 0x11:
        *(int *)&lobj->field_0x32 = *(int *)&lobj->field_0x36 + -2;
        lobj->mode = 4;
        iVar6 = *(int *)&lobj->field_0x36;
        *(int *)&lobj->field_0x36 = *(int *)&lobj->field_0x36 + 2;
        lobj->zone = *(byte *)(iVar6 + 1);
        bVar7 = false;
        break;
      case 0x12:
        pMVar13 = &marble_p1;
        bVar7 = true;
        for (cVar12 = '\0'; uVar9 = (uint)(ushort)(short)cVar12, (short)cVar12 != _player_count;
            cVar12 = cVar12 + '\x01') {
          if ((pMVar13->status == 1) &&
             ((lobj->zone == pMVar13->zone ||
              (((int)(short)(char)pMVar13->zone == (short)(char)lobj->zone + 1 &&
               ('\x1d' < (char)pMVar13->zone)))))) {
            bVar7 = false;
          }
          pMVar13 = pMVar13 + 1;
        }
        if (bVar7) {
          *(undefined4 *)&lobj->field_0x36 = **(undefined4 **)&lobj->field_0x36;
          uVar9 = send_sound(*(int *)(&snd_vacuum_off + ((short)(char)lobj->zone + -0x1e) * 4));
        }
        else {
          *(undefined4 **)&lobj->field_0x36 = *(undefined4 **)&lobj->field_0x36 + 1;
        }
        bVar7 = true;
      }
    }
  } while (bVar7);
  return uVar9;
}



// Start a level object in the first free slot.

void level_object_start_free(int arg1)

{
  MM_LevelObjectRecord *lobj;
  
  lobj = (MM_LevelObjectRecord *)level_object_free_slot();
  if (lobj != (MM_LevelObjectRecord *)0xffffffff) {
    level_object_init(lobj,0,arg1);
  }
  return;
}



// Find a free level-object slot (-1 if none).

undefined4 level_object_free_slot(void)

{
  char cVar1;
  
  cVar1 = '\0';
  do {
    if (*(char *)((&level_object_slots)[(short)cVar1] + 0x18) == '\0') {
      return (&level_object_slots)[(short)cVar1];
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x19');
  return 0xffffffff;
}



// Is this level object already running? (probable)

undefined1 level_object_spawned(int arg1)

{
  char cVar1;
  MM_LevelObjectRecord *pMVar2;
  
  pMVar2 = &level_object_slots;
  cVar1 = '\0';
  while ((pMVar2->status != 1 ||
         ((*(dword *)(arg1 + 2) != pMVar2->bytecode_ptr &&
          ((*(int *)(arg1 + 2) != 0 || (pMVar2->object_kind != 0xc))))))) {
    pMVar2 = pMVar2 + 1;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x19') {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// create level objects whose row range the scroll has just entered (table 0x1DEC0 per race: row
// from, row to, program), remove the ones it left.

void level_objects_spawn(int old_row,int new_row)

{
  int iVar1;
  ushort uVar3;
  MM_LevelObjectRecord *pMVar2;
  char cVar4;
  char *arg1;
  int *piVar5;
  
  for (arg1 = *(char **)((int)&level_object_spawns + (int)(short)(_race_number << 2)); *arg1 != -1;
      arg1 = arg1 + 6) {
    iVar1 = level_object_spawned((int)arg1);
    if (((iVar1 == 0) && (((char)new_row == *arg1 || ((char)new_row == arg1[1])))) &&
       (((char)old_row < *arg1 || (arg1[1] < (char)old_row)))) {
      if (*(int *)(arg1 + 2) == 0) {
        uVar3 = random_number(4);
        cVar4 = '\0';
        piVar5 = (int *)((int)&PTR_DAT_0001ded8 + (int)(short)(uVar3 << 4));
        do {
          pMVar2 = (MM_LevelObjectRecord *)level_object_free_slot();
          if (pMVar2 == (MM_LevelObjectRecord *)0xffffffff) goto LAB_00012ee6;
          *(short *)&pMVar2->field_0x52 = (short)*arg1;
          *(short *)&pMVar2->field_0x54 = (short)arg1[1];
          level_object_init(pMVar2,0,*piVar5);
          cVar4 = cVar4 + '\x01';
          piVar5 = piVar5 + 1;
        } while (cVar4 != '\x04');
      }
      else {
        pMVar2 = (MM_LevelObjectRecord *)level_object_free_slot();
        if (pMVar2 == (MM_LevelObjectRecord *)0xffffffff) break;
        *(short *)&pMVar2->field_0x52 = (short)*arg1;
        *(short *)&pMVar2->field_0x54 = (short)arg1[1];
        level_object_init(pMVar2,0,*(int *)(arg1 + 2));
      }
    }
  }
LAB_00012ee6:
  pMVar2 = &level_object_slots;
  cVar4 = '\0';
  do {
    if ((pMVar2->status != 0) &&
       ((((short)(char)old_row == *(short *)&pMVar2->field_0x52 &&
         ((short)(char)new_row < *(short *)&pMVar2->field_0x52)) ||
        (((short)(char)old_row == *(short *)&pMVar2->field_0x54 &&
         (*(short *)&pMVar2->field_0x54 < (short)(char)new_row)))))) {
      level_object_init(pMVar2,1,0);
    }
    pMVar2 = pMVar2 + 1;
    cVar4 = cVar4 + '\x01';
  } while (cVar4 != '\x19');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// start an object on a program (state 3), or remove it.

void level_object_init(MM_LevelObjectRecord *lobj,int remove,int prog)

{
  if (-1 < (char)remove) {
    if ((char)remove < '\x01') {
      lobj->bytecode_ptr = prog;
      lobj->mode = 3;
      lobj->status = 1;
    }
    else if ((char)remove == '\x01') {
      if (lobj == (MM_LevelObjectRecord *)pending_level_anim_object) {
        _DAT_00400978 = 0;
        pending_level_anim_object = 0;
      }
      lobj->status = 0;
      lobj->mode = 0;
      if (lobj->object_kind == 6) {
        DAT_0040075c = DAT_0040075c + -1;
      }
      if (lobj->draw_mode != 1) {
        sprite_list_remove((int)(short)(char)lobj->object_kind,(int)(short)(char)lobj->slot_index);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (Intermediate's special zone), dynamic cells for type-6 objects, then every level object. (The
// frame they pick is applied by FUN_1344C at the start of the next tick, from the scroll routine.)

void level_objects_update(void)

{
  char cVar1;
  MM_LevelObjectRecord *lobj;
  MM_MarbleRecord *pMVar2;
  
  if (_race_number == 2) {
    pMVar2 = &marble_p1;
    for (cVar1 = '\0'; cVar1 != _player_count; cVar1 = cVar1 + '\x01') {
      if (((pMVar2->status == 1) && (DAT_0040075e != '\0')) &&
         ((pMVar2->zone == 10 || (pMVar2->zone == 9)))) {
        level_object_start_free(0x1d854);
        break;
      }
      pMVar2 = pMVar2 + 1;
    }
  }
  if (DAT_0040075c != '\0') {
    init_dynamic_cells();
  }
  cVar1 = '\0';
  lobj = &level_object_slots;
  do {
    level_object_update(lobj);
    cVar1 = cVar1 + '\x01';
    lobj = lobj + 1;
  } while (cVar1 != '\x19');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// one level object's update (states 0-4).

void level_object_update(MM_LevelObjectRecord *lobj)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  sbyte sVar4;
  
  if (lobj->status != 0) {
    sVar4 = lobj->mode;
    bVar1 = false;
    if (lobj->object_kind == 3) {
      pit_part_timers = pit_part_timers + -1;
      piVar2 = _pit_parts;
      if (pit_part_timers == '\0') {
        pit_part_timers = '\x02';
        piVar2 = _pit_parts + 1;
        if (_pit_parts[1] == -1) {
          if (*_pit_parts == 0x211f2) {
            _pit_parts = (int *)&DAT_0002121e;
            pit_part_timers = '\x11';
            piVar2 = _pit_parts;
          }
          else {
            _pit_parts = (int *)&DAT_000211fe;
            pit_part_timers = ' ';
            piVar2 = _pit_parts;
          }
        }
      }
      _pit_parts = piVar2;
      DAT_00400458 = DAT_00400458 + -1;
      if (DAT_00400458 == '\0') {
        DAT_00400458 = '\x03';
        _DAT_0040044e = _DAT_0040044e + 1;
        if (*_DAT_0040044e == -1) {
          _DAT_0040044e = (int *)0x2126e;
        }
      }
      DAT_0040045a = DAT_0040045a + -1;
      if (DAT_0040045a == '\0') {
        DAT_0040045a = '\x03';
        _DAT_00400452 = _DAT_00400452 + 1;
        if (*_DAT_00400452 == -1) {
          _DAT_00400452 = (int *)0x212b2;
        }
      }
    }
    while( true ) {
      switch(lobj->mode) {
      case 0:
        if (((lobj->wait_ticks != 0) &&
            (lobj->wait_ticks = lobj->wait_ticks + -1, lobj->wait_ticks == 0)) &&
           (lobj->status == 1)) {
          run_object_bytecode(lobj);
        }
        bVar1 = true;
        break;
      case 1:
        if (lobj->animation_period != 0) {
          lobj->animation_tick = lobj->animation_tick + 1;
        }
        if (lobj->animation_period == lobj->animation_tick) {
          lobj->animation_tick = 0;
          lobj->world_x = lobj->velocity_x + lobj->world_x;
          lobj->world_y = lobj->velocity_y + lobj->world_y;
          level_object_render(lobj);
          iVar3 = level_object_frame(lobj);
          if (iVar3 != 0) {
            run_object_bytecode(lobj);
          }
        }
        else {
          bVar1 = true;
        }
        break;
      case 2:
        if (lobj->effect_period != 0) {
          lobj->effect_tick = lobj->effect_tick + 1;
        }
        if (lobj->effect_period == lobj->effect_tick) {
          lobj->effect_tick = 0;
          if ((lobj->object_kind == 6) &&
             (lobj->special_step = lobj->special_step + 1, lobj->special_step == 0x1e)) {
            DAT_0040075e = 1;
          }
          if (lobj->object_kind == 0x19) {
            _DAT_0040045c =
                 (short)(lobj->animation_frame_ptr - lobj->animation_first_frame >> 3) * 0x90;
          }
          level_object_render(lobj);
          iVar3 = level_object_frame(lobj);
          if (iVar3 != 0) {
            run_object_bytecode(lobj);
          }
        }
        else {
          bVar1 = true;
        }
        break;
      case 3:
        *(dword *)&lobj->field_0x36 = lobj->bytecode_ptr;
        *(undefined **)&lobj->field_0x4a = &DAT_00020c14;
        lobj->animation_first_frame = (dword)&DAT_00020c14;
        lobj->animation_frame_ptr = (dword)&DAT_00020c14;
        run_object_bytecode(lobj);
        break;
      case 4:
        lobj->animation_frame_ptr = (dword)&DAT_00020c14;
        bVar1 = true;
      }
      if (((sVar4 == lobj->mode) || (lobj->mode != 1)) || (lobj->animation_period != 0)) break;
      sVar4 = lobj->mode;
    }
    if ((lobj->draw_mode != 1) && (bVar1)) {
      level_object_render(lobj);
    }
  }
  return;
}



// next animation frame; at the end of the script rewind and count down the repeat counter (+0x1C).
// Returns 1 when the repeats are used up.

undefined1 level_object_frame(MM_LevelObjectRecord *lobj)

{
  undefined1 uVar1;
  
  lobj->animation_frame_ptr = lobj->animation_frame_ptr + 4;
  if (lobj->draw_mode != 0) {
    lobj->animation_frame_ptr = lobj->animation_frame_ptr + 4;
  }
  uVar1 = 0;
  if (*(int *)lobj->animation_frame_ptr == -1) {
    uVar1 = 1;
    if (lobj->mode == 2) {
      lobj->animation_frame_ptr = lobj->animation_first_frame;
    }
    else {
      lobj->animation_frame_ptr = *(dword *)&lobj->field_0x4a;
    }
    if (lobj->wait_ticks == 0) {
      uVar1 = 0;
    }
    else {
      lobj->wait_ticks = lobj->wait_ticks + -1;
      if (lobj->wait_ticks != 0) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// hand a playfield animation frame to FUN_1344C (+0x1E = 1 or 2) and work out the object's screen
// position (+0x4E).

void level_object_render(MM_LevelObjectRecord *lobj)

{
  MM_ScreenXY MVar1;
  short sVar2;
  
  if ((lobj->draw_mode == 1) || (lobj->draw_mode == 2)) {
    if (*(int *)lobj->animation_frame_ptr == -1) {
      return;
    }
    if (((lobj->draw_mode != 2) || (lobj->mode == 2)) || (lobj->mode == 1)) {
      pending_level_anim_frame = lobj->animation_frame_ptr;
      pending_level_anim_object = (dword)lobj;
      if (lobj->draw_mode != 2) {
        return;
      }
    }
  }
  _obj_x_whole = *(short *)&lobj->world_x;
  obj_y_whole = *(word *)&lobj->world_y;
  MVar1.x = (obj_y_whole - _obj_x_whole) + 0x88;
  MVar1.y = (*(short *)&lobj->world_z + scroll_screen + 0x54) -
            (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1);
  lobj->screen_xy = MVar1;
  if (lobj->object_kind == 6) {
    terrain_cells((int)(short)(char)lobj->special_step);
  }
  if (lobj->object_kind == 3) {
    sVar2 = (short)(lobj->animation_frame_ptr - lobj->animation_first_frame >> 3);
    if ((undefined **)lobj->animation_first_frame == &PTR_DAT_00021192) {
      sVar2 = sVar2 + 7;
    }
    queue_palette_change((int)(short)(char)(&wave_palette_steps)[sVar2]);
  }
  lobj->pending_frame_ptr = lobj->animation_frame_ptr;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (once a frame): apply the pending playfield-animation frame.

void playfield_animation(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  char cVar6;
  byte *pbVar5;
  char cVar7;
  short sVar8;
  short *psVar9;
  char *pcVar10;
  short *psVar11;
  undefined2 *arg1;
  
  if (pending_level_anim_frame != 0) {
    slapstic_select_bank((int)_DAT_00400664);
    if (*(char *)(pending_level_anim_object + 0x1e) == '\x01') {
      pcVar10 = *(char **)pending_level_anim_frame;
      if (*(char *)(pending_level_anim_object + 0x1f) == '\x19') {
        cVar6 = '$';
        cVar7 = '\x1e';
      }
      else {
        cVar6 = *pcVar10;
        cVar7 = pcVar10[1];
        pcVar10 = pcVar10 + 2;
      }
      sVar1 = ((short)(_scroll - *(short *)(_level_header + 0x10) >> 3) -
              *(short *)(pending_level_anim_object + 0x28)) + -1;
      sVar8 = sVar1;
      if (sVar1 < 0) {
        sVar8 = 0;
      }
      sVar2 = -sVar1;
      if (sVar2 < 0) {
        sVar2 = 0;
      }
      if ((sVar8 < cVar7) && (sVar2 < 0x21)) {
        arg1 = (undefined2 *)
               (&DAT_00a00006 +
               (sVar2 + -1 + ((int)_scroll_y_next >> 3)) * 0x80 +
               *(short *)(pending_level_anim_object + 0x26) * 2);
        if ((int)arg1 < 0xa00000) {
          arg1 = arg1 + 0x1000;
        }
        sVar2 = cVar7 - sVar1;
        if (0x21 < sVar2) {
          sVar2 = 0x21;
        }
        cVar7 = ((char)sVar1 + (char)sVar2) - (char)sVar8;
        if (*(char *)(pending_level_anim_object + 0x1f) == '\x19') {
          pbVar5 = (byte *)(*(int *)(PTR_race_header_Ultimate_0002be14 + 0x2a) + 0x4e + (int)sVar8);
          psVar9 = (short *)(*(int *)(PTR_race_header_Ultimate_0002be14 + 4) +
                            ((int)sVar8 + (int)(short)pcVar10) * 2);
          for (cVar6 = '\0'; cVar6 != cVar7; cVar6 = cVar6 + '\x01') {
            if (0xa01fff < (int)arg1) {
              arg1 = arg1 + -0x1000;
            }
            decode_row((int)arg1,(int)(&slapstic_bitstreams + *psVar9),
                       (int)(&attribute_runs + *pbVar5));
            arg1 = arg1 + 0x40;
            pbVar5 = pbVar5 + 1;
            psVar9 = psVar9 + 1;
          }
        }
        else {
          pcVar10 = pcVar10 + (int)(short)cVar6 * (int)sVar8 * 2;
          for (cVar4 = '\0'; cVar4 != cVar7; cVar4 = cVar4 + '\x01') {
            if (0xa01fff < (int)arg1) {
              arg1 = arg1 + -0x1000;
            }
            for (cVar3 = '\0'; cVar3 != cVar6; cVar3 = cVar3 + '\x01') {
              *arg1 = *(undefined2 *)pcVar10;
              pcVar10 = pcVar10 + 2;
              arg1 = arg1 + 1;
            }
            arg1 = arg1 + (0x40 - (short)cVar6);
          }
        }
        _DAT_00400978 = pending_level_anim_frame;
      }
    }
    psVar9 = *(short **)(pending_level_anim_frame + 4);
    if (psVar9 != (short *)0x0) {
      sVar1 = psVar9[1];
      psVar11 = psVar9 + 2;
      psVar9 = (short *)(&dynamic_cells + *psVar9 * 2);
      for (cVar6 = '\0'; cVar6 != sVar1; cVar6 = cVar6 + '\x01') {
        *psVar9 = *psVar11;
        psVar11 = psVar11 + 1;
        psVar9 = psVar9 + 1;
      }
    }
    pending_level_anim_frame = 0;
    slapstic_select_bank((int)_height_data_page);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Zone lines and the goal: FUN_1365C (player only, from FUN_121B8) Per race, ROM 0x1EB16 points at
// 6-byte entries: e0, e1, e2 (signed), zone A, zone B e0 < 0: a row of tiles at Y = |e1|, X from
// |e0| to e2 e0 >= 0: a column of tiles at X = e0, Y from |e1| to e2 When the marble's tile changes
// and one of the two tiles is on the line and the other is not, its zone (+0x1B) becomes A or B
// depending on the side. Zone 0xFF is the goal: state 6, with the race's roll-in velocity (ROM
// 0x1EB2E / 0x1EB34). The list ends with an entry whose zones are both 0xFF.

void zone_lines(mm_marble *obj)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  word wVar6;
  word wVar7;
  char *pcVar9;
  char *pcVar8;
  MM_LevelObjectRecord *lobj;
  word local_c;
  word local_a;
  word local_8;
  word local_6;
  
  if ((obj_cell_x != current_tile_x) || (obj_cell_y != current_tile_y)) {
    bVar1 = obj->zone;
    pcVar8 = (char *)(*(int *)((int)zone_line_table + (int)(short)(_race_number << 2)) + -6);
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 6;
      wVar6 = (word)*pcVar8;
      wVar7 = (word)pcVar9[7];
      bVar3 = false;
      if ((short)wVar7 < 0) {
        wVar7 = -wVar7;
      }
      if ((short)wVar6 < 0) {
        bVar3 = true;
        if ((short)wVar6 < 0) {
          wVar6 = -wVar6;
        }
        local_c = wVar6;
        if ((wVar7 == obj_cell_y) || (wVar7 == current_tile_y)) goto LAB_00013710;
      }
      else {
        local_c = wVar7;
        if ((wVar6 == obj_cell_x) || (wVar6 == current_tile_x)) {
LAB_00013710:
          bVar4 = 0;
          bVar2 = false;
          for (local_a = local_c; (short)local_a <= (short)pcVar9[8]; local_a = local_a + 1) {
            local_6 = local_a;
            local_8 = local_a;
            if (bVar3) {
              local_8 = wVar7;
            }
            else {
              local_6 = wVar6;
            }
            if ((local_6 == obj_cell_x) && (local_8 == obj_cell_y)) {
              bVar2 = true;
            }
            if ((local_6 == current_tile_x) && (local_8 == current_tile_y)) {
              bVar4 = 1;
            }
          }
          if ((bool)(bVar4 & !bVar2)) {
            if (bVar3) {
              if ((short)obj_cell_y <= (short)wVar7) goto LAB_0001378c;
            }
            else if ((short)obj_cell_x <= (short)wVar6) {
LAB_0001378c:
              obj->zone = pcVar9[9];
              goto LAB_0001379a;
            }
            obj->zone = pcVar9[10];
LAB_0001379a:
            if (obj->zone == 0xff) {
              if ((first_over_line == 0xff) && (obj->status != 2)) {
                first_over_line = obj->player;
                queue_palette_change
                          ((uint)(0 < _race_number) * 2 + (int)(short)(char)obj->player + 4);
                points(obj,_race_number * 2 + 3);
              }
              obj->field_0x6d = obj->field_0x6e;
              obj->field_0x6e = 0xff;
              stop_roll();
              obj->mode = 6;
              if ((_race_number == 0) && ((bVar1 == 3 || (bVar1 == 4)))) {
                obj->vy = 0;
                obj->vx = 0;
              }
              else {
                obj->vx = (int)(short)(char)(&DAT_0001eb2e)[_race_number] << 0x10;
                obj->vy = (int)(short)*(char *)((int)&PTR_DAT_0001eb34 + (int)_race_number) << 0x10;
              }
              obj->impact_meter = 0x1e;
              send_sound(*(int *)(&snd_finished + (short)(char)obj->player * 4));
            }
            else if ((obj->zone == 4) && (_race_number == 3)) {
              lobj = &level_object_slots;
              cVar5 = '\0';
              do {
                if (lobj->status == 1) {
                  if (lobj->mode == 4) {
                    level_object_init(lobj,1,0);
                  }
                  else if (lobj->mode == 2) {
                    if (lobj->object_kind == 0xb) {
                      *(undefined **)&lobj->field_0x36 = &DAT_0001d752;
                    }
                    else if (lobj->object_kind == 0xd) {
                      *(undefined **)&lobj->field_0x36 = &DAT_0001d798;
                    }
                    if ((lobj->object_kind == 0xd) || (lobj->object_kind == 0xb)) {
                      send_sound(*(int *)(&snd_vacuum_off + ((short)(char)lobj->zone + -0x1e) * 4));
                      run_object_bytecode(lobj);
                    }
                  }
                }
                lobj = lobj + 1;
                cVar5 = cVar5 + '\x01';
              } while (cVar5 != '\x19');
            }
            if (bVar1 == obj->zone) {
              return;
            }
            zone_change(obj);
            return;
          }
        }
      }
    } while ((pcVar9[9] != -1) || (pcVar9[10] != -1));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (a marble's zone changed, or it came back): music cues, and on Aerial the pop-up blocks
// (FUN_186AC) and restarting the vacuums of the new zone.

void zone_change(mm_marble *obj)

{
  char cVar1;
  MM_LevelObjectRecord *lobj;
  
  if (_race_number == 4) {
    if ((obj->zone == 5) && ((zone_flags & 1) == 0)) {
      send_sound(0x15);
      zone_flags = zone_flags | 1;
    }
    else if ((obj->zone == 6) && ((zone_flags & 2) == 0)) {
      send_sound(0x16);
      zone_flags = zone_flags | 2;
    }
  }
  if (_race_number == 3) {
    if ((obj->zone == 0x14) && ((zone_flags & 1) == 0)) {
      send_sound(0xf);
      zone_flags = zone_flags | 1;
    }
    else if (((obj->zone == 7) || (obj->zone == 6)) && ((zone_flags & 2) == 0)) {
      send_sound(0x12);
      zone_flags = zone_flags | 2;
      _time_up_countdown = 0x3c;
    }
    popups_zone();
    lobj = &level_object_slots;
    cVar1 = '\0';
    do {
      if (((lobj->status == 1) && (lobj->mode == 4)) && (lobj->zone == obj->zone)) {
        if (lobj->object_kind == 0xb) {
          *(undefined **)&lobj->field_0x36 = &DAT_0001d766;
        }
        if (lobj->object_kind == 0xd) {
          *(undefined **)&lobj->field_0x36 = &DAT_0001d7ac;
        }
        send_sound(*(int *)(&snd_vacuum_on + ((short)(char)lobj->zone + -0x1e) * 4));
        run_object_bytecode(lobj);
      }
      lobj = lobj + 1;
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x19');
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the game's random numbers - a 16-bit shift register at 0x4003A6, clocked once per bit of n;
// returns a number below n (n = 0: the raw register).

ushort random_number(int limit)

{
  ushort uVar1;
  ushort uVar3;
  uint uVar2;
  byte bVar4;
  uint uVar5;
  
  uVar5 = 0xffff0000;
  uVar1 = _random_state;
  uVar2 = limit;
  do {
    bVar4 = (byte)uVar1 ^ (byte)(uVar1 >> 8);
    if (bVar4 == 0) {
      bVar4 = 0x40;
    }
    uVar1 = uVar1 << 1 | (ushort)((bVar4 >> 6 & 1) != 0);
    uVar5 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar3 = (ushort)uVar2 >> 1;
    uVar2 = (uint)uVar3;
  } while (uVar3 != 0);
  _random_state = uVar1;
  if (limit != 0) {
    for (uVar1 = (ushort)uVar5 & uVar1; (short)limit <= (short)uVar1; uVar1 = uVar1 - (short)limit)
    {
    }
  }
  return uVar1;
}



// the marble coming back - its 8 fragments (tiles 0x10B..0x112) spiral in from above onto the
// respawn point. The countdown +0x57 (0x64 -> 48 updates, 0x65 -> 24, 0x66 -> 36) is the height
// above the marble, half of it the radius; the angle +0x2E turns 10 a tick (402 = a full turn), the
// fragments 50 apart. They go into the stripe slots (+0xA4) and the mask slots (+0x38). Returns
// True when the countdown is over.

bool reappear(mm_marble *obj)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  short *psVar9;
  char *pcVar10;
  char *pcVar11;
  short local_a;
  short local_6;
  
  bVar2 = obj->impact_meter;
  if (bVar2 == 100) {
    obj->impact_meter = 0x30;
    *(undefined2 *)&obj->field_0x2e = 0;
  }
  else if (bVar2 == 0x65) {
    obj->impact_meter = 0x18;
    *(undefined2 *)&obj->field_0x2e = 0;
  }
  else if (bVar2 == 0x66) {
    obj->impact_meter = 0x24;
    *(undefined2 *)&obj->field_0x2e = 0;
  }
  sVar6 = (short)(char)obj->impact_meter;
  obj->impact_meter = obj->impact_meter - 1;
  if (obj->mode == 0xb) {
    sVar6 = 0x24 - sVar6;
  }
  sVar7 = *(short *)&obj->field_0x2e + 10;
  if (0x191 < sVar7) {
    sVar7 = *(short *)&obj->field_0x2e + -0x188;
  }
  *(short *)&obj->field_0x2e = sVar7;
  pcVar10 = &DAT_0001ef32;
  local_a = 0;
  iVar1 = obj->screen_pos[0];
  psVar9 = obj->masks;
  psVar8 = obj->stripe;
  local_6 = 0;
  do {
    *psVar9 = 0;
    *psVar8 = 0;
    psVar9 = psVar9 + 3;
    psVar8 = psVar8 + 3;
    local_6 = local_6 + 1;
  } while (local_6 < 4);
  local_6 = 0;
  do {
    if (sVar7 < 0x65) {
      sVar3 = (&cos)[sVar7];
      sVar4 = (&cos)[100 - sVar7];
    }
    else if (sVar7 < 0xc9) {
      sVar3 = -(&cos)[200 - sVar7];
      sVar4 = (&cos)[sVar7 + -100];
    }
    else if (sVar7 < 0x12e) {
      sVar3 = -(&cos)[sVar7 + -0xc9];
      sVar4 = -(&cos)[0x12d - sVar7];
    }
    else {
      sVar3 = (&cos)[0x191 - sVar7];
      sVar4 = -(&cos)[sVar7 + -0x12d];
    }
    sVar5 = (short)((int)(sVar6 >> 1) * (int)sVar3 >> 0xc);
    pcVar11 = pcVar10 + 1;
    sVar4 = (short)((int)(sVar6 >> 1) * (int)sVar4 >> 0xc);
    sVar3 = (((short)((uint)iVar1 >> 0x10) + sVar4) - sVar5) + (short)*pcVar10;
    pcVar10 = pcVar10 + 2;
    sVar4 = (((short)iVar1 + sVar6) - (short)((int)sVar5 + (int)sVar4 >> 1)) + (short)*pcVar11;
    if ((((-8 < sVar3) && (sVar3 < 0x120)) && (-8 < sVar4)) && (sVar4 < 0xf0)) {
      if (local_a < 4) {
        psVar9 = (short *)((int)obj->stripe + (int)(short)(local_a * 6));
      }
      else {
        psVar9 = (short *)((int)obj->masks + (int)(short)((local_a + -4) * 6));
      }
      local_a = local_a + 1;
      *psVar9 = local_6 + 0x10b;
      psVar9[1] = sVar3;
      psVar9[2] = sVar4;
    }
    sVar3 = sVar7 + 0x32;
    if (0x191 < (short)(sVar7 + 0x32)) {
      sVar3 = sVar7 + -0x160;
    }
    sVar7 = sVar3;
    local_6 = local_6 + 1;
  } while (local_6 < 8);
  obj->visible = 1;
  return obj->impact_meter == 0;
}



// the marble sucked into a vacuum - its 8 pieces (tiles 0x10B..0x112) leave one after another, two
// updates apart, first to the mouth and then up into the pipe, four updates for each leg. True when
// it is over (+0x57 counts 0x20).

bool vacuum_pieces(mm_marble *obj)

{
  undefined4 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short *psVar12;
  short *psVar13;
  char *pcVar14;
  short local_c;
  
  bVar2 = obj->impact_meter;
  obj->impact_meter = obj->impact_meter - 1;
  pcVar14 = &DAT_0001ef32;
  uVar1 = *(undefined4 *)((&level_object_slots)[(short)(char)obj->surface] + 0x4e);
  sVar5 = (short)((uint)uVar1 >> 0x10);
  sVar3 = (short)uVar1;
  sVar6 = (short)((uint)obj->screen_pos[0] >> 0x10);
  sVar4 = (short)obj->screen_pos[0];
  if (*(char *)((&level_object_slots)[(short)(char)obj->surface] + 0x1f) == '\r') {
    sVar9 = sVar5 + -5;
    sVar5 = sVar5 + -0x21;
  }
  else {
    sVar9 = sVar5 + 3;
    sVar5 = sVar5 + 0x1f;
  }
  sVar11 = sVar3 + -9;
  psVar13 = obj->masks;
  psVar12 = obj->stripe;
  sVar10 = 0;
  do {
    *psVar13 = 0;
    *psVar12 = 0;
    psVar13 = psVar13 + 3;
    psVar12 = psVar12 + 3;
    sVar10 = sVar10 + 1;
  } while (sVar10 < 4);
  local_c = 0;
  sVar10 = 0;
  do {
    sVar7 = (0x20 - (char)bVar2) + sVar10 * -2;
    if (sVar7 < 0) {
      sVar8 = sVar6;
      sVar7 = sVar4;
LAB_00013e76:
      if (local_c < 4) {
        psVar13 = (short *)((int)obj->stripe + (int)(short)(local_c * 6));
      }
      else {
        psVar13 = (short *)((int)obj->masks + (int)(short)((local_c + -4) * 6));
      }
      local_c = local_c + 1;
      *psVar13 = sVar10 + 0x10b;
      psVar13[1] = sVar8 + *pcVar14;
      psVar13[2] = sVar7 + pcVar14[1];
    }
    else if (sVar7 < 8) {
      if (sVar7 < 4) {
        sVar8 = sVar6 + (short)((int)sVar7 * (int)(short)(sVar5 - sVar6) >> 2);
        sVar7 = sVar4 + (short)((int)sVar7 * (int)(short)(sVar11 - sVar4) >> 2);
      }
      else {
        sVar8 = sVar5 + (short)((int)(short)(sVar7 + -4) * (int)(short)(sVar9 - sVar5) >> 2);
        sVar7 = sVar11 + (short)((int)(short)(sVar7 + -4) * (int)(short)((sVar3 + 5) - sVar11) >> 2)
        ;
      }
      goto LAB_00013e76;
    }
    pcVar14 = pcVar14 + 2;
    sVar10 = sVar10 + 1;
    if (7 < sVar10) {
      obj->visible = 1;
      return obj->impact_meter == 0;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the screen scroll (first thing in the 30 Hz tick). Once every 8 ticks (tick count 0x400010), or
// every tick while a scroll is under way (0x400008), the players' screen heights (+0x20, sprite Y
// counts up from the bottom) are compared with two lines: a marble below Y 72 scrolls the screen on
// down the course, one above Y 168 scrolls it back (Silly Race: the other way round). The speed is
// 1, 2 or 4 lines a tick, picked by how far past the line the marble is. A scroll that starts runs
// on until the marble is 16 lines back inside the window, and stops at either end of the course.
// When it stops because no marble qualifies, the scroll still eases on for a few lines (+0x0C).

uint scroll_update(void)

{
  sbyte sVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar7;
  undefined2 *puVar6;
  short sVar9;
  char *pcVar8;
  char cVar10;
  short sVar11;
  word wVar12;
  undefined2 *puVar13;
  MM_MarbleRecord *pMVar14;
  short local_6;
  
  playfield_animation();
  if (playfield_redraw != '\0') {
    slapstic_select_bank((int)_DAT_00400664);
    uVar2 = (ushort)((int)(_scroll - (int)*(short *)(_level_header + 0x10)) >> 3) & 0x7fff;
    sVar9 = uVar2 - 1;
    if (-1 < sVar9) {
      if (scroll_direction == '\x01') {
        sVar9 = uVar2 + 0x1f;
      }
      decode_row(0x400706,(int)(&slapstic_bitstreams +
                               *(short *)(*(int *)(_level_header + 4) + sVar9 * 2)),
                 (int)(&attribute_runs + *(byte *)(*(int *)(_level_header + 0x2a) + (int)sVar9)));
      if (_DAT_00400978 != (int *)0x0) {
        pcVar8 = (char *)*_DAT_00400978;
        if (*(char *)(pending_level_anim_object + 0x1f) == '\x19') {
          cVar7 = '$';
          cVar10 = '\x1e';
        }
        else {
          cVar7 = *pcVar8;
          cVar10 = pcVar8[1];
          pcVar8 = pcVar8 + 2;
        }
        sVar11 = (short)((int)(_scroll - (int)*(short *)(_level_header + 0x10)) >> 3) -
                 *(short *)(pending_level_anim_object + 0x28);
        sVar9 = sVar11 + -1;
        if (scroll_direction == '\x01') {
          sVar9 = sVar11 + 0x1f;
        }
        if ((-1 < sVar9) && (sVar9 < cVar10)) {
          if (*(char *)(pending_level_anim_object + 0x1f) == '\x19') {
            decode_row((int)(&DAT_00400706 + *(short *)(pending_level_anim_object + 0x26) * 2),
                       (int)(&slapstic_bitstreams +
                            *(short *)(*(int *)(PTR_race_header_Ultimate_0002be14 + 4) +
                                      ((int)sVar9 + (int)(short)pcVar8) * 2)),
                       (int)(&attribute_runs +
                            *(byte *)(*(int *)(PTR_race_header_Ultimate_0002be14 + 0x2a) + 0x4e +
                                     (int)sVar9)));
          }
          else {
            pcVar8 = pcVar8 + (int)(short)cVar7 * (int)sVar9 * 2;
            puVar13 = (undefined2 *)
                      (&DAT_00400706 + *(short *)(pending_level_anim_object + 0x26) * 2);
            for (cVar10 = '\0'; cVar10 != cVar7; cVar10 = cVar10 + '\x01') {
              *puVar13 = *(undefined2 *)pcVar8;
              pcVar8 = pcVar8 + 2;
              puVar13 = puVar13 + 1;
            }
          }
        }
      }
      iVar3 = ((int)_scroll_y_next >> 3) * 0x80;
      puVar13 = (undefined2 *)(iVar3 + 0x9fff86);
      if (scroll_direction == '\x01') {
        puVar13 = (undefined2 *)(iVar3 + 0xa00f86);
        if (0xa01fff < (int)puVar13) {
          puVar13 = (undefined2 *)(iVar3 + 0x9fef86);
        }
      }
      else if ((int)puVar13 < 0xa00000) {
        puVar13 = (undefined2 *)(iVar3 + 0xa01f86);
      }
      cVar7 = '\0';
      puVar6 = (undefined2 *)&DAT_00400706;
      do {
        *puVar13 = *puVar6;
        cVar7 = cVar7 + '\x01';
        puVar6 = puVar6 + 1;
        puVar13 = puVar13 + 1;
      } while (cVar7 != '$');
    }
    playfield_redraw = '\0';
    slapstic_select_bank((int)_height_data_page);
  }
  uVar5 = _tick_count & 7;
  if ((uVar5 == 0) || (scroll_running != '\0')) {
    if (_race_number == 4) {
      sVar9 = -0x7000;
      local_6 = -0x7000;
    }
    else {
      sVar9 = 0x7000;
      local_6 = 0x7000;
    }
    pMVar14 = &marble_p1;
    for (cVar7 = '\0'; uVar5 = (uint)(ushort)(short)cVar7, (short)cVar7 != _player_count;
        cVar7 = cVar7 + '\x01') {
      sVar11 = (pMVar14->screen_xy).y;
      sVar1 = pMVar14->mode;
      if (((pMVar14->status == 1) && ((pMVar14->airborne != 2 || (0 < pMVar14->velocity_z)))) &&
         ((sVar1 == 0 || ((((sVar1 == 1 || (sVar1 == 4)) || (sVar1 == 5)) || (sVar1 == 3)))))) {
        if ((_race_number == 4) || (sVar9 <= sVar11)) {
          if ((_race_number == 4) && (sVar9 < sVar11)) {
            sVar9 = sVar11;
          }
        }
        else {
          sVar9 = sVar11;
        }
      }
      pMVar14 = pMVar14 + 1;
    }
    if ((sVar9 != local_6) || (scroll_running != '\0')) {
      if (sVar9 == local_6) {
        if (_scroll_ease == 0) {
          if (scroll_speed == DAT_0001f1ce) {
            if (scroll_direction == '\x01') {
              _scroll_ease = scroll_lines - DAT_0001f1d6;
            }
            else {
              _scroll_ease = DAT_0001f1d2 + DAT_0001f1d6;
            }
          }
          else if (scroll_speed == DAT_0001f1cc) {
            if (scroll_direction == '\x01') {
              _scroll_ease = scroll_lines - DAT_0001f1d4;
            }
            else {
              _scroll_ease = DAT_0001f1d2 + DAT_0001f1d4;
            }
          }
          else if (scroll_direction == '\x01') {
            _scroll_ease = scroll_lines;
          }
          else {
            _scroll_ease = DAT_0001f1d2;
          }
        }
        sVar9 = _scroll_ease;
      }
      else {
        _scroll_ease = 0;
      }
      cVar7 = '\0';
      sVar11 = _scroll_y_next;
      wVar12 = scroll_screen;
      if (((sVar9 < scroll_lines) && (sVar9 != local_6)) ||
         ((scroll_running != '\0' && (scroll_direction == '\x01')))) {
        if ((int)sVar9 < (int)scroll_lines - (int)DAT_0001f1d6) {
          scroll_speed = DAT_0001f1ce;
        }
        else if ((int)sVar9 < (int)scroll_lines - (int)DAT_0001f1d4) {
          scroll_speed = DAT_0001f1cc;
        }
        else if (scroll_lines < sVar9) {
          scroll_speed = DAT_0001f1ca;
        }
        sVar11 = scroll_speed + _scroll_y_next;
        if (0x1ff < sVar11) {
          sVar11 = sVar11 + -0x200;
        }
        wVar12 = (short)scroll_speed + scroll_screen;
        cVar7 = '\x01';
        if ((int)*(short *)(_level_header + 0x10) + (int)*(short *)(_level_header + 0x12) <
            (int)(short)wVar12) {
          scroll_running = '\0';
          sVar11 = _scroll_y_next;
          wVar12 = scroll_screen;
        }
        else if (_scroll_y_next >> 3 != sVar11 >> 3) {
          playfield_redraw = '\x01';
        }
      }
      else if (((DAT_0001f1d2 < sVar9) && (sVar9 != local_6)) ||
              ((scroll_running != '\0' && (scroll_direction == -1)))) {
        if ((int)DAT_0001f1d2 + (int)DAT_0001f1d6 < (int)sVar9) {
          scroll_speed = DAT_0001f1ce;
        }
        else if ((int)DAT_0001f1d2 + (int)DAT_0001f1d4 < (int)sVar9) {
          scroll_speed = DAT_0001f1cc;
        }
        else if (sVar9 < DAT_0001f1d2) {
          scroll_speed = DAT_0001f1ca;
        }
        sVar11 = _scroll_y_next - scroll_speed;
        if (sVar11 < 0) {
          sVar11 = sVar11 + 0x200;
        }
        wVar12 = scroll_screen - (short)scroll_speed;
        cVar7 = -1;
        if ((short)wVar12 < *(short *)(_level_header + 0x10)) {
          scroll_running = '\0';
          sVar11 = _scroll_y_next;
          wVar12 = scroll_screen;
        }
        else if (_scroll_y_next >> 3 != sVar11 >> 3) {
          playfield_redraw = '\x01';
        }
      }
      uVar5 = (uint)(short)wVar12;
      if (uVar5 != _scroll) {
        scroll_rows(_scroll,(int)(short)wVar12);
        _scroll = (uint)(short)wVar12;
        uVar5 = _scroll;
        if (_scroll_ease != 0) {
          uVar4 = (undefined2)((uint3)(int3)(char)(wVar12 >> 8) >> 8);
          if (scroll_direction == '\x01') {
            uVar5 = CONCAT22(uVar4,(short)scroll_speed);
            _scroll_ease = scroll_speed + _scroll_ease;
          }
          else {
            uVar5 = CONCAT22(uVar4,(short)scroll_speed);
            _scroll_ease = _scroll_ease - scroll_speed;
          }
        }
        scroll_running = '\x01';
        _scroll_y_next = sVar11;
        scroll_direction = cVar7;
      }
      if ((sVar9 != local_6) &&
         (((scroll_lines + 0x10 < (int)sVar9 && (scroll_direction == '\x01')) ||
          ((uVar5 = (uint)sVar9, (int)uVar5 < DAT_0001f1d2 + -0x10 && (scroll_direction == -1))))))
      {
        uVar5 = (uint)sVar9;
        scroll_running = '\0';
      }
    }
  }
  return uVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// When the scroll crosses a 16-line row group: start enemies and hazards that come into view.

void scroll_rows(int old_scroll,int new_scroll)

{
  char cVar1;
  char cVar2;
  
  cVar1 = (char)((int)old_scroll._2_2_ - (int)*(short *)(_level_header + 0x10) >> 4);
  cVar2 = (char)((int)new_scroll._2_2_ - (int)*(short *)(_level_header + 0x10) >> 4);
  if (cVar1 != cVar2) {
    spawn_enemies((int)(short)cVar1,(int)(short)cVar2);
    hazards_spawn((int)(short)cVar1,(int)(short)cVar2);
    slinkies_spawn((int)(short)cVar1,(int)(short)cVar2);
    level_objects_spawn((int)(short)cVar1,(int)(short)cVar2);
    if (_race_number == 3) {
      if ((cVar1 < ')') && ('(' < cVar2)) {
        queue_palette_change(9);
      }
      if (('(' < cVar1) && (cVar2 < ')')) {
        queue_palette_change(8);
      }
    }
    if (_race_number == 4) {
      if ((((cVar1 < '\x1d') || ('8' < cVar1)) && ('\x1c' < cVar2)) && (cVar2 < '9')) {
        pit_start();
      }
      if ((('\x1c' < cVar1) && (cVar1 < '9')) && ((cVar2 < '\x1d' || ('8' < cVar2)))) {
        pit_end();
      }
      if (((cVar1 < '\x03') || ('\x1b' < cVar1)) && (('\x02' < cVar2 && (cVar2 < '\x1c')))) {
        DAT_00400762 = 1;
      }
      if ((('\x02' < cVar1) && (cVar1 < '\x1c')) && ((cVar2 < '\x03' || ('\x1b' < cVar2)))) {
        DAT_00400762 = 0;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Power-up initialisation of the game: sound and scroll registers, one player, object slots,
// palette, text, high score tables, and the start lamps (0x61).

void game_init(void)

{
  int *piVar1;
  short sVar2;
  MM_MarbleRecord *pMVar3;
  undefined4 local_c [2];
  
  _scroll_y_next = 0;
  _scroll_y_hw = 0;
  _XSCROLL = 0;
  _YSCROLL = 0;
  pMVar3 = &marble_p1;
  sVar2 = 0;
  do {
    pMVar3->status = 0;
    pMVar3->timer_frames = 0xff;
    pMVar3->field_0x71 = 0xff;
    pMVar3->score_sprite_age = 0xff;
    pMVar3->field_0xc2 = 0x41;
    pMVar3->field_0xc1 = 0x41;
    pMVar3->field_0xc0 = 0x41;
    pMVar3 = pMVar3 + 1;
    (&enemy_slots)[sVar2].status = 0;
    sVar2 = sVar2 + 1;
  } while (sVar2 != 2);
  _WATCHDOG = 0;
  DAT_004003a2 = 0xff;
  scroll_running = 0;
  playfield_redraw = 0;
  scroll_speed = 0;
  _player_count = 1;
  clock_flags = 0;
  DAT_004003a8 = 0xff;
  switches_pressed = 0xff;
  switches_held = 0;
  _DAT_0040045c = 0;
  ball_count = 0;
  ultimate_cycle_step = 0;
  ultimate_cycle_timer = 0xff;
  sound_ping_failures = 0;
  sound_ping_timer = 0;
  DAT_004003ee = 0;
  _credits_shown = 0;
  DAT_004003e6 = 0;
  _msg_list = 0x40040c;
  enable_interrupts();
  main_loop_count = main_loop_count + '\x01';
  clear_object_slots();
  if (-1 < DAT_0040000e) {
    _race_state = 0;
    load_race_palette(0);
    if (DAT_0040000e == '\0') {
      text_init();
      bios_print_centered(0x22a1a,0x3400,0x28);
    }
    switches_held = 0;
    _race_clock = 0x1e;
    DAT_004003a0 = 0;
    DAT_004003a2 = 0;
    while (((switches_held & 3) == 0 && (_race_clock != -1))) {
      wait_vblank();
    }
    if (DAT_0040000e == '\0') {
      bios_erase_message(0x22a1a);
    }
    clear_palette();
  }
  text_init();
  wait_frames(0x3c);
  if (_sounds_off != 0) {
    load_race_palette(0);
    bios_print_centered(0x228e2,0x3400,0x28);
    while (_sounds_off != 0) {
      wait_vblank();
      if (_sounds_off != 0) {
        _sounds_off = _sounds_off + -1;
        if (_sounds_off == 0) {
          sound_board_reset();
        }
      }
    }
    bios_erase_message(0x228e2);
    clear_palette();
  }
  _DAT_004003de = bios_eeprom_read_record(0xb);
  if ((_DAT_004003de & 0xff) < 0xe0) {
    _DAT_004003de = _DAT_004003de & 3;
  }
  else {
    _credits_shown = 0xffff;
    _DAT_004003de = 0xffff;
  }
  main_loop_count = main_loop_count + '\x01';
  _operator_options = bios_eeprom_read_record(0xc);
  if (((int)(short)_operator_options & 0x8000U) != 0) {
    _operator_options = _operator_options & 0x7fff;
    bios_histogram_init(0xc,(int)(short)_operator_options);
    local_c[0] = 0;
    bios_high_score_insert(0,(int)local_c);
  }
  piVar1 = (int *)bios_high_score_read(0);
  if (*piVar1 == 0) {
    load_default_high_scores(0);
  }
  else {
    piVar1 = (int *)bios_high_score_read(4);
    if (*piVar1 == 0) {
      load_default_high_scores(4);
    }
  }
  main_loop_count = main_loop_count + '\x01';
  send_sound(0x61);
  return;
}



// Update every hopping hazard slot.

void hazards_update(void)

{
  char cVar1;
  MM_HazardRecord *slot;
  
  cVar1 = '\0';
  slot = hazard_slots;
  do {
    hazard_update(slot);
    cVar1 = cVar1 + '\x01';
    slot = slot + 1;
  } while (cVar1 != '\x04');
  return;
}



// one hazard, one update (animation, hop/jump movement, screen).

void hazard_update(MM_HazardRecord *slot)

{
  int iVar1;
  int iVar2;
  ushort uVar5;
  int iVar3;
  ushort uVar6;
  int iVar4;
  short sVar7;
  short sVar8;
  
  if (slot->status != 0) {
    slot->animation_tick = slot->animation_tick + 1;
    if ((char)slot->animation_tick < (char)slot->animation_period) {
      if (slot->mode == 2) {
        hazard_state(slot);
      }
    }
    else {
      slot->animation_tick = 0;
      slot->animation_frame_ptr = (short)slot->frame_step * 4 + slot->animation_frame_ptr;
      if ((*(int *)slot->animation_frame_ptr == -1) ||
         (slot->animation_first_frame == slot->animation_frame_ptr)) {
        slot->animation_frame_ptr = slot->animation_first_frame;
        if ((0 < slot->frame_step) && ((slot->mode == 0 || (slot->mode == 3)))) {
          slot->world_x = slot->velocity_x + slot->world_x;
          slot->world_y = slot->velocity_y + slot->world_y;
        }
        hazard_state(slot);
      }
      else if (slot->mode == 2) {
        hazard_state(slot);
      }
    }
    if (((slot->mode == 1) || (slot->mode == 5)) || (slot->mode == 6)) {
      if (('\x05' < (char)slot->hop_frame) && ((char)slot->hop_frame < '&')) {
        object_pos((MM_ObjectCore *)slot);
        iVar2 = floor_under_object(1);
        slot->world_z =
             iVar2 + (short)*(char *)((int)&PTR_DAT_0002255a +
                                     (int)(short)((char)slot->hop_frame + -6)) * 0x10000;
        iVar4 = (&object_table)[slot->target_player_index];
        if (((*(char *)(iVar4 + 0x18) == '\x01') &&
            ((slot->zone == *(byte *)(iVar4 + 0x1b) && (*(char *)(iVar4 + 0x36) == '\0')))) &&
           ((iVar2 == *(int *)(iVar4 + 0x14) &&
            ((((*(char *)(iVar4 + 0x1a) == '\0' || (*(char *)(iVar4 + 0x1a) == '\x01')) ||
              (*(char *)(iVar4 + 0x1a) == '\x05')) || (*(char *)(iVar4 + 0x1a) == '\a')))))) {
          iVar1 = *(int *)(iVar4 + 0xc) - slot->world_x;
          iVar4 = *(int *)(iVar4 + 0x10) - slot->world_y;
          slot->velocity_x = iVar1 >> 4;
          slot->velocity_y = iVar4 >> 4;
          if (iVar1 < 0) {
            iVar3 = -iVar1;
          }
          else {
            iVar3 = iVar1;
          }
          uVar5 = (ushort)(iVar3 >> 0xc);
          if (iVar4 < 0) {
            iVar3 = -iVar4;
          }
          else {
            iVar3 = iVar4;
          }
          uVar6 = (ushort)(iVar3 >> 0xc);
          if (uVar6 < uVar5) {
            sVar7 = uVar5 + (uVar6 >> 3) * 3;
          }
          else {
            sVar7 = uVar6 + (uVar5 >> 3) * 3;
          }
          if (sVar7 == 0) {
            sVar8 = 0;
            sVar7 = 0;
          }
          else {
            sVar8 = (short)(iVar1 / (int)sVar7);
            sVar7 = (short)(iVar4 / (int)sVar7);
          }
          slot->velocity_x = ((sVar8 * 0x800 >> 4) - slot->velocity_x >> 5) + slot->velocity_x;
          slot->velocity_y = ((sVar7 * 0x800 >> 4) - slot->velocity_y >> 5) + slot->velocity_y;
        }
        else {
          slot->velocity_x = 0;
          slot->velocity_y = 0;
        }
        obj_x_prev = slot->world_x;
        physics_start_y = slot->world_y;
        slot->world_x = slot->velocity_x + slot->world_x;
        slot->world_y = slot->velocity_y + slot->world_y;
        object_pos((MM_ObjectCore *)slot);
        iVar4 = floor_under_object(1);
        if (iVar2 != iVar4) {
          slot->world_x = obj_x_prev;
          slot->world_y = physics_start_y;
        }
      }
      slot->hop_frame = slot->hop_frame + 1;
    }
    hazard_screen(slot);
  }
  return;
}



// Find a free hopping-hazard slot (-1 if none).

undefined4 hazard_free_slot(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  cVar1 = '\0';
  do {
    if (*(char *)((&DAT_0001f006)[(short)cVar1] + 0x18) == '\0') {
      uVar2 = (&DAT_0001f006)[(short)cVar1];
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x04');
  return uVar2;
}



// Is a hazard from this table entry already running? (probable)

undefined1 hazard_spawned(int arg1)

{
  char cVar1;
  MM_HazardRecord *pMVar2;
  
  pMVar2 = hazard_slots;
  cVar1 = '\0';
  while ((pMVar2->status == 0 || (*(dword *)(arg1 + 2) != pMVar2->current_path_node))) {
    pMVar2 = pMVar2 + 1;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x04') {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (from the scroll): start the hazards whose rows come into view (table 0x2257A per race: first
// row, last row, path, zone) and end those whose rows have gone.

void hazards_spawn(int lobj,int limit)

{
  char *pcVar1;
  MM_HazardRecord *pMVar2;
  int iVar3;
  sdword sVar4;
  char cVar5;
  char *arg1;
  
  for (arg1 = *(char **)((int)hazard_spawns + (int)(short)(_race_number << 2)); *arg1 != -1;
      arg1 = arg1 + 8) {
    pMVar2 = (MM_HazardRecord *)hazard_free_slot();
    if (pMVar2 == (MM_HazardRecord *)0xffffffff) break;
    iVar3 = hazard_spawned((int)arg1);
    if (((iVar3 == 0) && (((char)limit == *arg1 || ((char)limit == arg1[1])))) &&
       (((char)lobj < *arg1 || (arg1[1] < (char)lobj)))) {
      pcVar1 = *(char **)(arg1 + 2);
      pMVar2->path_first_node = (dword)pcVar1;
      pMVar2->current_path_node = (dword)pcVar1;
      pMVar2->zone = arg1[6];
      pMVar2->spawn_first_row = (short)*arg1;
      pMVar2->spawn_last_row = (short)arg1[1];
      cVar5 = pcVar1[1];
      pMVar2->world_x = (short)*pcVar1 * 0x80000 + 0x40000;
      pMVar2->world_y = (short)cVar5 * 0x80000 + 0x40000;
      object_pos((MM_ObjectCore *)pMVar2);
      sVar4 = floor_under_object(1);
      pMVar2->world_z = sVar4;
      pMVar2->velocity_y = 0;
      pMVar2->velocity_x = 0;
      pMVar2->status = 1;
      pMVar2->mode = 0;
      (pMVar2->screen_xy).x = 0;
      (pMVar2->screen_xy).y = 0;
      cVar5 = '\0';
      do {
        *(undefined2 *)((int)&pMVar2->wall_masks[0].code + (int)(short)(cVar5 * 6)) = 0;
        cVar5 = cVar5 + '\x01';
      } while (cVar5 != '\x05');
      pMVar2->animation_first_frame = (dword)&PTR_DAT_00020c18;
      pMVar2->animation_frame_ptr = (dword)&PTR_DAT_00020c18;
      pMVar2->frame_step = 1;
      pMVar2->animation_tick = 0;
      pMVar2->animation_period = 2;
      hazard_screen(pMVar2);
      sprite_list_add(4,(int)(short)(char)pMVar2->slot_index);
    }
  }
  pMVar2 = hazard_slots;
  cVar5 = '\0';
  do {
    if ((pMVar2->status != 0) &&
       ((((short)(char)lobj == pMVar2->spawn_first_row &&
         ((short)(char)limit < pMVar2->spawn_first_row)) ||
        (((short)(char)lobj == pMVar2->spawn_last_row &&
         (pMVar2->spawn_last_row < (short)(char)limit)))))) {
      pMVar2->status = 0;
      sprite_list_remove(4,(int)(short)(char)pMVar2->slot_index);
    }
    pMVar2 = pMVar2 + 1;
    cVar5 = cVar5 + '\x01';
  } while (cVar5 != '\x04');
  return;
}



// back on the path at its node nearest to the hazard.

void hazard_nearest_node(MM_HazardRecord *slot)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  char *unaff_D6;
  char *pcVar4;
  
  uVar3 = 0x400;
  for (pcVar4 = (char *)slot->current_path_node; (*pcVar4 != -1 && (pcVar4[1] != -1));
      pcVar4 = pcVar4 + 4) {
    uVar1 = (short)(slot->world_x >> 0x13) - (short)*pcVar4;
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    uVar2 = (short)(slot->world_y >> 0x13) - (short)pcVar4[1];
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if ((ushort)(uVar2 * 0x10) < (ushort)(uVar1 * 0x10)) {
      uVar1 = uVar1 * 0x10 + (uVar2 & 0xfff) * 6;
    }
    else {
      uVar1 = uVar2 * 0x10 + (uVar1 & 0xfff) * 6;
    }
    if (uVar1 < uVar3) {
      unaff_D6 = pcVar4;
      uVar3 = uVar1;
    }
  }
  slot->path_first_node = (dword)unaff_D6;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (Beginner, Intermediate, Ultimate): the marble against the hopping hazards. Box test against the
// current frame's box; a hopping hazard is knocked away (state 2); the marble stops (back to its
// previous position) and is dazed (state 5 for 50 updates). Returns True on a hit.

int hazard_contact(mm_marble *obj)

{
  sdword sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  char cVar6;
  short unaff_D2w;
  short sVar7;
  char cVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  MM_HazardRecord *slot;
  
  if (((_race_number == 1) || (_race_number == 2)) || (iVar4 = 5, _race_number == 5)) {
    sVar3 = _obj_x_whole + -3;
    sVar11 = (short)((short)obj_y_whole + -3);
    sVar2 = sVar11 + 6;
    slot = hazard_slots;
    cVar6 = '\0';
    do {
      if (slot->status != 0) {
        iVar4 = *(int *)slot->animation_frame_ptr;
        if (iVar4 == -1) {
          sVar5 = -4;
          sVar9 = -4;
          sVar7 = 8;
          sVar10 = 8;
        }
        else {
          sVar5 = (short)*(char *)(iVar4 + 4);
          sVar9 = (short)*(char *)(iVar4 + 5);
          sVar7 = (short)*(char *)(iVar4 + 6);
          sVar10 = (short)*(char *)(iVar4 + 7);
        }
        sVar5 = sVar5 + *(short *)&slot->world_x;
        sVar9 = sVar9 + *(short *)&slot->world_y;
        unaff_D2w = *(short *)&slot->world_z;
        if (((((unaff_D2w <= (short)obj_z_whole) &&
              ((short)obj_z_whole <= (short)(unaff_D2w + 0x10))) ||
             ((unaff_D2w <= (short)(obj_z_whole + 0xe) &&
              ((short)(obj_z_whole + 0xe) <= (short)(unaff_D2w + 0x10))))) &&
            (((sVar5 <= sVar3 && (sVar3 <= (short)(sVar5 + sVar7))) ||
             ((sVar5 <= (short)(sVar3 + 6) && (sVar3 + 6 <= (int)(short)(sVar5 + sVar7))))))) &&
           (((sVar9 <= sVar11 && ((short)obj_y_whole + -3 <= (int)(short)(sVar9 + sVar10))) ||
            ((sVar9 <= sVar2 && (sVar2 <= (short)(sVar9 + sVar10))))))) {
          cVar8 = '\x01';
          if ((slot->mode == 0) || (slot->mode == 3)) {
            slot->mode = 2;
            hazard_anim(slot);
            sVar1 = obj->vx;
            slot->velocity_x = sVar1;
            *(sdword *)&slot->field_0x1c = sVar1;
            sVar1 = obj->vy;
            slot->velocity_y = sVar1;
            *(sdword *)&slot->field_0x20 = sVar1;
          }
          if (((((slot->mode == 1) || (slot->mode == 5)) || (slot->mode == 6)) &&
              ((short)(char)obj->player != slot->target_player_index)) ||
             ((slot->mode != 1 && (slot->mode != 6)))) {
            if ((obj->mode != 5) && (slot->mode != 5)) {
              slot->target_player_index = (short)(char)obj->player;
            }
            obj->x = obj_x_prev;
            obj->y = physics_start_y;
            obj->vy = 0;
            obj->vx = 0;
            if (obj->mode == 1) {
              obj->frame_tick = 0;
              obj->frame_len = 2;
              obj->frame_list = (int)&DAT_00020fb6;
            }
            else if (obj->mode != 5) {
              send_sound(0x39);
              obj->frame_tick = 0;
              obj->frame_len = 2;
              obj->frame_list = (int)&PTR_DAT_00020faa;
            }
            if ((obj->mode != 5) && (obj->mode != 7)) {
              obj->mode = 5;
              obj->impact_state = 0x32;
            }
          }
          break;
        }
      }
      cVar8 = (char)unaff_D2w;
      slot = slot + 1;
      cVar6 = cVar6 + '\x01';
    } while (cVar6 != '\x04');
    iVar4 = (int)(short)cVar8;
  }
  return iVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// screen position (+0x28: X << 16 | Y) and the wall masks.

void hazard_screen(MM_HazardRecord *slot)

{
  MM_ScreenXY MVar1;
  
  _obj_x_whole = *(short *)&slot->world_x;
  obj_y_whole = *(word *)&slot->world_y;
  MVar1.x = (obj_y_whole - _obj_x_whole) + 0x88;
  MVar1.y = (*(short *)&slot->world_z + scroll_screen + 0x54) -
            (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1);
  slot->screen_xy = MVar1;
  wall_masks((mm_marble *)slot,2);
  return;
}



// the hazard's state machine, run when an animation ends (state 2: every update).

void hazard_state(MM_HazardRecord *slot)

{
  sdword sVar1;
  sdword sVar2;
  int iVar3;
  int *piVar4;
  MM_MarbleRecord *arg1;
  int iVar5;
  short sVar8;
  short sVar9;
  sdword sVar6;
  int iVar7;
  
  switch(slot->mode) {
  case 0:
  case 3:
    sVar8 = (short)(slot->world_x >> 0x13);
    sVar9 = (short)(slot->world_y >> 0x13);
    if (((*(char *)slot->current_path_node == sVar8) &&
        (*(char *)(slot->current_path_node + 1) == sVar9)) &&
       ((undefined **)slot->animation_first_frame != &PTR_DAT_00020c18)) {
      if (slot->mode == 3) {
        slot->mode = 0;
      }
      slot->animation_first_frame = (dword)&PTR_DAT_00020c18;
      slot->velocity_y = 0;
      slot->velocity_x = 0;
      slot->frame_step = 1;
      slot->animation_frame_ptr = slot->animation_first_frame;
      slot->animation_tick = 0;
      slot->animation_period = 2;
      slot->path_first_node =
           slot->current_path_node + (short)*(char *)(slot->path_first_node + 2) * 4;
    }
    else if ((*(char *)slot->path_first_node == sVar8) &&
            (*(char *)(slot->path_first_node + 1) == sVar9)) {
      if (slot->mode == 3) {
        slot->mode = 0;
      }
      slot->path_first_node =
           slot->current_path_node + (short)*(char *)(slot->path_first_node + 2) * 4;
      hazard_anim(slot);
    }
    else {
      hazard_anim(slot);
    }
    if (slot->mode == 0) {
      hazard_look(slot);
    }
    break;
  case 1:
    piVar4 = (int *)(&object_table)[slot->target_player_index];
    iVar3 = piVar4[3] - slot->world_x;
    iVar5 = piVar4[4] - slot->world_y;
    if (iVar3 < 0) {
      iVar7 = -iVar3;
    }
    else {
      iVar7 = iVar3;
    }
    sVar8 = (short)(iVar7 >> 0xc);
    if (iVar5 < 0) {
      iVar7 = -iVar5;
    }
    else {
      iVar7 = iVar5;
    }
    if ((sVar8 < 0x101) && (sVar9 = (short)(iVar7 >> 0xc), sVar9 < 0x101)) {
      if (sVar9 < sVar8) {
        sVar8 = sVar8 + (sVar9 >> 3) * 3;
      }
      else {
        sVar8 = sVar9 + (sVar8 >> 3) * 3;
      }
      if (0x6f < sVar8) {
        if (sVar8 < 0xc0) {
          *piVar4 = (short)(iVar3 / (int)sVar8) * 0x400 >> 4;
          piVar4[1] = (short)(iVar5 / (int)sVar8) * 0x400 >> 4;
        }
        goto LAB_000153da;
      }
      piVar4[3] = slot->world_x;
      piVar4[4] = slot->world_y;
      *(undefined1 *)((int)piVar4 + 0x1a) = 7;
      slot->mode = 5;
      send_sound(0x33);
    }
    else {
LAB_000153da:
      slot->mode = 6;
    }
    hazard_anim(slot);
    break;
  case 2:
    vector_scale((int)slot,2);
    if ((slot->velocity_x == 0) && (slot->velocity_y == 0)) {
      slot->mode = 4;
      hazard_anim(slot);
    }
    else {
      sVar1 = slot->world_x;
      sVar2 = slot->world_y;
      iVar3 = slot->world_z;
      slot->world_x = slot->velocity_x + slot->world_x;
      slot->world_y = slot->velocity_y + slot->world_y;
      object_pos((MM_ObjectCore *)slot);
      sVar6 = floor_under_object(1);
      slot->world_z = sVar6;
      if (iVar3 != slot->world_z) {
        if (slot->world_z < iVar3) {
          slot->mode = 4;
        }
        else {
          slot->mode = 1;
        }
        slot->world_x = sVar1;
        slot->world_y = sVar2;
        slot->world_z = iVar3;
      }
      hazard_anim(slot);
    }
    break;
  case 4:
    slot->mode = 1;
    hazard_anim(slot);
    break;
  case 5:
  case 6:
    slot->world_x = (slot->world_x & 0xfff80000U) + 0x40000;
    slot->world_y = (slot->world_y & 0xfff80000U) + 0x40000;
    if (slot->mode == 5) {
      arg1 = (MM_MarbleRecord *)(&object_table)[slot->target_player_index];
      stop_roll();
      arg1->impact_current = 0x65;
      state_entry(arg1,4);
    }
    slot->mode = 3;
    hazard_nearest_node(slot);
    hazard_anim(slot);
  }
  return;
}



// pick the animation for the hazard's state (+ its hop direction).

void hazard_anim(MM_HazardRecord *slot)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  sbyte sVar6;
  short sVar7;
  char cVar9;
  int iVar8;
  char cVar11;
  int iVar10;
  
  switch(slot->mode) {
  case 0:
  case 3:
    cVar11 = '\0';
    cVar9 = '\0';
    sVar3 = (short)(slot->world_x >> 0x13);
    sVar4 = (short)(slot->world_y >> 0x13);
    sVar7 = (short)*(char *)slot->path_first_node;
    sVar5 = (short)*(char *)(slot->path_first_node + 1);
    if (slot->velocity_x == 0) {
      if (sVar7 < sVar3) {
        cVar11 = -8;
      }
      else if (sVar3 < sVar7) {
        cVar11 = '\b';
      }
      else if (sVar5 < sVar4) {
        cVar9 = -8;
      }
      else if (sVar4 < sVar5) {
        cVar9 = '\b';
      }
    }
    else if (sVar5 < sVar4) {
      cVar9 = -8;
    }
    else if (sVar4 < sVar5) {
      cVar9 = '\b';
    }
    else if (sVar7 < sVar3) {
      cVar11 = -8;
    }
    else if (sVar3 < sVar7) {
      cVar11 = '\b';
    }
    if (cVar9 < '\x01') {
      if (cVar9 < '\0') {
        slot->animation_first_frame = (dword)&PTR_DAT_00020c90;
      }
      else if (cVar11 < '\x01') {
        if (cVar11 < '\0') {
          slot->animation_first_frame = (dword)&PTR_DAT_00020cb4;
        }
        else {
          slot->animation_first_frame = (dword)&PTR_DAT_00020c18;
        }
      }
      else {
        slot->animation_first_frame = (dword)&PTR_DAT_00020c48;
      }
    }
    else {
      slot->animation_first_frame = (dword)&PTR_DAT_00020c6c;
    }
    slot->velocity_x = (int)(short)cVar11 << 0x10;
    slot->velocity_y = (int)(short)cVar9 << 0x10;
    slot->frame_step = 1;
    break;
  case 1:
    slot->animation_first_frame = (dword)&PTR_DAT_00020cd8;
    slot->hop_frame = 0;
    slot->frame_step = 1;
    break;
  case 2:
    if ((undefined **)slot->animation_first_frame != &PTR_DAT_00020d64) {
      if (slot->animation_first_frame == slot->animation_frame_ptr) {
        slot->animation_first_frame = (dword)&PTR_DAT_00020d64;
        slot->frame_step = 1;
      }
      else {
        if ((short)((int)(slot->animation_frame_ptr - slot->animation_first_frame) >> 2) < 4) {
          sVar6 = -1;
        }
        else {
          sVar6 = 1;
        }
        slot->frame_step = sVar6;
      }
    }
    break;
  case 4:
    iVar1 = *(int *)&slot->field_0x1c;
    iVar2 = *(int *)&slot->field_0x20;
    if (iVar1 < 0) {
      iVar10 = -iVar1;
    }
    else {
      iVar10 = iVar1;
    }
    if (iVar2 < 0) {
      iVar8 = -iVar2;
    }
    else {
      iVar8 = iVar2;
    }
    if (iVar8 < iVar10) {
      if (iVar1 < 1) {
        slot->animation_first_frame = (dword)&PTR_DAT_00020e14;
      }
      else {
        slot->animation_first_frame = (dword)&PTR_DAT_00020dd8;
      }
    }
    else if (iVar2 < 1) {
      slot->animation_first_frame = (dword)&PTR_DAT_00020e00;
    }
    else {
      slot->animation_first_frame = (dword)&PTR_DAT_00020dec;
    }
    slot->frame_step = 1;
    break;
  case 5:
    slot->animation_first_frame = (dword)&PTR_DAT_00020e28;
    break;
  case 6:
    slot->animation_first_frame = (dword)&PTR_DAT_00020d6c;
  }
  slot->animation_frame_ptr = slot->animation_first_frame;
  slot->animation_tick = 0;
  if ((slot->mode == 0) || (slot->mode == 4)) {
    slot->animation_period = 2;
  }
  else {
    slot->animation_period = 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// a hopping hazard looks for a marble rolling past fast (|vx|+|vy| > 0xC000) in its zone that no
// other hazard is already after; at a distance between 0x180 and 0x280 (1/16 px) it jumps at it
// (state 1).

void hazard_look(MM_HazardRecord *slot)

{
  bool bVar1;
  int iVar2;
  ushort uVar4;
  int iVar3;
  MM_HazardRecord *pMVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  MM_MarbleRecord *pMVar10;
  MM_MarbleRecord *pMVar11;
  
  pMVar10 = &marble_p1;
  pMVar11 = (MM_MarbleRecord *)0x0;
  cVar7 = DAT_00400397;
  for (cVar9 = '\0'; cVar9 != _player_count; cVar9 = cVar9 + '\x01') {
    if (pMVar10->velocity_x < 0) {
      iVar2 = -pMVar10->velocity_x;
    }
    else {
      iVar2 = pMVar10->velocity_x;
    }
    if (pMVar10->velocity_y < 0) {
      iVar3 = -pMVar10->velocity_y;
    }
    else {
      iVar3 = pMVar10->velocity_y;
    }
    if (((((pMVar10->status == 1) && (slot->zone == pMVar10->zone)) && (0xc000 < iVar2 + iVar3)) &&
        (pMVar10->airborne != 2)) &&
       (((pMVar10->mode == 0 || (pMVar10->mode == 1)) || (pMVar10->mode == 5)))) {
      pMVar5 = hazard_slots;
      bVar1 = false;
      cVar8 = '\0';
      do {
        if (((slot != pMVar5) && (pMVar5->status == 1)) &&
           ((pMVar5->mode == 1 &&
            ((short)(char)pMVar10->colour_flags == pMVar5->target_player_index)))) {
          bVar1 = true;
        }
        pMVar5 = pMVar5 + 1;
        cVar8 = cVar8 + '\x01';
      } while (cVar8 != '\x04');
      if (!bVar1) {
        cVar7 = cVar7 + -1;
        pMVar11 = pMVar10;
      }
    }
    pMVar10 = pMVar10 + 1;
  }
  if (cVar7 != _player_count) {
    if ((_player_count == 2) && (cVar7 == '\0')) {
      iVar2 = p2_ahead((mm_marble *)&marble_p2,(mm_marble *)&marble_p1);
      if (iVar2 == 0) {
        pMVar11 = &marble_p1;
      }
      else {
        pMVar11 = &marble_p2;
      }
    }
    iVar2 = pMVar11->world_x - slot->world_x;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar4 = (ushort)(iVar2 >> 0xc);
    iVar3 = pMVar11->world_y - slot->world_y;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar6 = iVar3 >> 0xc;
    if ((ushort)uVar6 < uVar4) {
      uVar6 = (iVar2 >> 0xc & 0xffffU) + (short)((uVar6 & 0xffff) >> 3) * 3;
    }
    else {
      uVar6 = (uVar6 & 0xffff) + (short)(uVar4 >> 3) * 3;
    }
    slot->target_player_index = (short)(char)pMVar11->colour_flags;
    if ((0x180 < uVar6) && (uVar6 < 0x280)) {
      slot->mode = 1;
      hazard_anim(slot);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// 0x3A (stop the rolling sound 0x39), then 0x3B unless it is the Intermediate Race.

void stop_roll(void)

{
  send_sound(0x3a);
  if (_race_number != 2) {
    send_sound(0x3b);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Send a sound command to the sound board (skipped while sounds are switched off).

undefined4 send_sound(int arg1)

{
  undefined4 uVar1;
  
  if (_sounds_off == 0) {
    uVar1 = bios_sound_command((int)(short)(char)arg1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// Update every enemy slot.

void enemies_update(void)

{
  char cVar1;
  MM_EnemyRecord *obj;
  
  cVar1 = '\0';
  obj = &enemy_slots;
  do {
    enemy_update(obj);
    cVar1 = cVar1 + '\x01';
    obj = obj + 1;
  } while (cVar1 != '\x02');
  return;
}



// One enemy, one update: timers, steering, then the shared physics routine.

void enemy_update(MM_EnemyRecord *obj)

{
  MM_EnemyRecord *refresh;
  
  if (obj->status != 0) {
    if (((0 < obj->chase_countdown) &&
        (obj->chase_countdown = obj->chase_countdown + -1, obj->chase_countdown == 0)) &&
       ((obj->mode == 0x21 || (obj->mode == 0x22)))) {
      enter_regroup(obj);
    }
    if (obj->mode == 0x24) {
      if (obj->knockback_countdown != 0) {
        obj->knockback_countdown = obj->knockback_countdown - 1;
      }
      if (obj->knockback_countdown == 0) {
        enter_regroup(obj);
      }
    }
    else if (obj->status == 2) {
      refresh = obj;
      anim((MM_MarbleRecord *)obj);
      screen_pos((MM_ObjectCore *)obj,(int)refresh);
      sprite_list((MM_ObjectCore *)obj);
      return;
    }
    note_cell((MM_ObjectCore *)obj);
    steer(obj);
    physics_prefix((MM_ObjectCore *)obj);
  }
  return;
}



// --- spawning (FUN_15A12 via FUN_144E4, as the screen scrolls) -------------------

undefined4 free_slot(void)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  cVar1 = '\0';
  do {
    if (*(char *)((&DAT_0001effe)[(short)cVar1] + 0x18) == '\0') {
      uVar2 = (&DAT_0001effe)[(short)cVar1];
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\x02');
  return uVar2;
}



// Is an enemy on this path already active?

undefined1 spawned_already(int entry)

{
  char cVar1;
  MM_EnemyRecord *pMVar2;
  
  pMVar2 = &enemy_slots;
  cVar1 = '\0';
  while ((pMVar2->status == 0 || (*(dword *)(entry + 2) != pMVar2->path_first_node))) {
    pMVar2 = pMVar2 + 1;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\x02') {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Start the enemies whose rows have just scrolled into view (table per race).

void spawn_enemies(int old_row,int new_row)

{
  char *pcVar1;
  MM_ObjectCore *obj;
  int iVar2;
  sdword sVar3;
  char cVar4;
  MM_EnemyRecord *obj_00;
  char *entry;
  
  for (entry = *(char **)((int)enemy_spawns + (int)(short)(_race_number << 2)); *entry != -1;
      entry = entry + 8) {
    obj = (MM_ObjectCore *)free_slot();
    if (obj == (MM_ObjectCore *)0xffffffff) break;
    iVar2 = spawned_already((int)entry);
    if (((iVar2 == 0) && (((char)new_row == *entry || ((char)new_row == entry[1])))) &&
       (((char)old_row < *entry || (entry[1] < (char)old_row)))) {
      pcVar1 = *(char **)(entry + 2);
      *(char **)&obj[1].airborne = pcVar1;
      *(char **)((int)&obj[2].velocity_x + 2) = pcVar1;
      obj->zone = entry[6];
      *(short *)((int)&obj[2].velocity_y + 2) = (short)*entry;
      *(short *)&obj[2].velocity_z = (short)entry[1];
      if (*(undefined **)((int)&obj[2].velocity_x + 2) == &enemy_path_Beginner_00) {
        *(short *)&obj[2].velocity_z = *(short *)&obj[2].velocity_z + -0x10;
      }
      cVar4 = pcVar1[1];
      obj->world_x = (short)*pcVar1 * 0x80000 + 0x40000;
      obj->world_y = (short)cVar4 * 0x80000 + 0x40000;
      obj_cell_y = 0xffff;
      obj_cell_x = 0xffff;
      sprite_pos_update(obj);
      sVar3 = floor_under_object(0);
      obj->world_z = sVar3;
      obj[1].safe_tile_y = -1;
      obj->velocity_y = 0;
      obj->velocity_x = 0;
      obj->status = 1;
      obj->airborne = 0;
      obj->mode = 0x20;
      (obj->screen_xy_prev1).x = 0;
      (obj->screen_xy_prev1).y = 0;
      (obj->screen_xy).x = 0;
      (obj->screen_xy).y = 0;
      obj[1].field_0x2f = 0;
      *(undefined1 *)&obj[1].screen_xy.x = 0;
      *(undefined1 *)&obj[1].screen_xy.y = 0;
      cVar4 = '\0';
      do {
        *(undefined2 *)((int)&obj[1].velocity_x + (int)(short)(cVar4 * 6)) = 0;
        cVar4 = cVar4 + '\x01';
      } while (cVar4 != '\x05');
      screen_pos(obj,0);
      sprite_list_add(2,(int)(short)(char)obj->colour_flags);
    }
  }
  obj_00 = &enemy_slots;
  cVar4 = '\0';
  do {
    if ((((mm_marble *)obj_00)->status != 0) &&
       ((((short)(char)old_row == *(short *)&((mm_marble *)obj_00)->field_0x76 &&
         ((short)(char)new_row < *(short *)&((mm_marble *)obj_00)->field_0x76)) ||
        (((short)(char)old_row == *(short *)&((mm_marble *)obj_00)->field_0x78 &&
         (*(short *)&((mm_marble *)obj_00)->field_0x78 < (short)(char)new_row)))))) {
      remove_object((mm_marble *)obj_00,0,1);
    }
    obj_00 = (MM_EnemyRecord *)&((mm_marble *)obj_00)->field_0x7c;
    cVar4 = cVar4 + '\x01';
  } while (cVar4 != '\x02');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Remove an object (enemy crushed, fallen); optionally award points to every racing player.

void remove_object(mm_marble *obj,int award,int remove)

{
  char cVar1;
  MM_MarbleRecord *obj_00;
  
  if ((char)remove != '\0') {
    obj->status = 0;
    sprite_list_remove(2,(int)(short)(char)obj->player);
  }
  if ((char)award != '\0') {
    obj_00 = &marble_p1;
    for (cVar1 = '\0'; cVar1 != _player_count; cVar1 = cVar1 + '\x01') {
      if ((obj_00->status != 2) && (obj_00->status != 0)) {
        points((mm_marble *)obj_00,3);
      }
      obj_00 = obj_00 + 1;
    }
  }
  return;
}



// Enemy: of the current node's four links, pick the one leading closest to the target marble.

int best_link(MM_EnemyRecord *obj)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  
  uVar4 = 0x800;
  sVar6 = 0;
  sVar5 = 0;
  do {
    pcVar1 = (char *)(obj->path_first_node +
                     (uint)(ushort)(short)*(char *)(obj->current_path_node + 2 + (int)sVar5) * 6);
    uVar2 = (short)((int)*(undefined4 *)((&object_table)[obj->target_player_index] + 0xc) >> 0x13) -
            (short)*pcVar1;
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    uVar3 = (short)((int)*(undefined4 *)((&object_table)[obj->target_player_index] + 0x10) >> 0x13)
            - (short)pcVar1[1];
    if ((short)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if ((ushort)(uVar3 * 0x10) < (ushort)(uVar2 * 0x10)) {
      uVar2 = uVar2 * 0x10 + (uVar3 & 0xfff) * 6;
    }
    else {
      uVar2 = uVar3 * 0x10 + (uVar2 & 0xfff) * 6;
    }
    if (uVar2 < uVar4) {
      sVar6 = sVar5;
      uVar4 = uVar2;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  return (int)sVar6;
}



// Enemy: find the path node nearest the enemy (octant distance in tiles).

void nearest_node(MM_EnemyRecord *obj)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  char *unaff_D6;
  char *pcVar4;
  
  uVar3 = 0x400;
  for (pcVar4 = (char *)obj->path_first_node; (*pcVar4 != -1 && (pcVar4[1] != -1));
      pcVar4 = pcVar4 + 6) {
    uVar1 = (short)(obj->world_x >> 0x13) - (short)*pcVar4;
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    uVar2 = (short)(obj->world_y >> 0x13) - (short)pcVar4[1];
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if ((ushort)(uVar2 * 0x10) < (ushort)(uVar1 * 0x10)) {
      uVar1 = uVar1 * 0x10 + (uVar2 & 0xfff) * 6;
    }
    else {
      uVar1 = uVar2 * 0x10 + (uVar1 & 0xfff) * 6;
    }
    if (uVar1 < uVar3) {
      unaff_D6 = pcVar4;
      uVar3 = uVar1;
    }
  }
  obj->current_path_node = (dword)unaff_D6;
  return;
}



// Enemy: has the enemy reached its current path node?

void at_node(MM_EnemyRecord *obj)

{
  char cVar1;
  
  if (((int)(short)*(char *)obj->current_path_node == obj->world_x >> 0x13) &&
     ((int)(short)((char *)obj->current_path_node)[1] == obj->world_y >> 0x13)) {
    if (obj->mode == 0x23) {
      obj->mode = 0x20;
    }
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if (obj->mode == 0x23) {
    nearest_node(obj);
  }
  else {
    choose_target(obj,(int)(short)cVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Enemy: choose which marble to chase (the one ahead, in its zone).

void choose_target(MM_EnemyRecord *obj,int at_node)

{
  sbyte sVar1;
  int iVar2;
  ushort uVar4;
  int iVar3;
  short sVar5;
  char cVar7;
  uint uVar6;
  char cVar8;
  MM_MarbleRecord *pMVar9;
  MM_MarbleRecord *pMVar10;
  
  sVar1 = obj->mode;
  pMVar9 = &marble_p1;
  pMVar10 = (MM_MarbleRecord *)0x0;
  cVar7 = DAT_00400397;
  for (cVar8 = '\0'; cVar8 != _player_count; cVar8 = cVar8 + '\x01') {
    if ((((pMVar9->status == 1) && (obj->zone == pMVar9->zone)) && (pMVar9->airborne != 2)) &&
       (((pMVar9->mode == 0 || (pMVar9->mode == 1)) || (pMVar9->mode == 5)))) {
      cVar7 = cVar7 + -1;
      pMVar10 = pMVar9;
    }
    pMVar9 = pMVar9 + 1;
  }
  if (cVar7 != _player_count) {
    if ((_player_count == 2) && (cVar7 == '\0')) {
      iVar2 = p2_ahead((mm_marble *)&marble_p2,(mm_marble *)&marble_p1);
      if (iVar2 == 0) {
        pMVar10 = &marble_p1;
      }
      else {
        pMVar10 = &marble_p2;
      }
    }
    iVar2 = pMVar10->world_x - obj->world_x;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar4 = (ushort)(iVar2 >> 0xc);
    iVar3 = pMVar10->world_y - obj->world_y;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    uVar6 = iVar3 >> 0xc;
    if ((ushort)uVar6 < uVar4) {
      uVar6 = (iVar2 >> 0xc & 0xffffU) + (short)((uVar6 & 0xffff) >> 3) * 3;
    }
    else {
      uVar6 = (uVar6 & 0xffff) + (short)(uVar4 >> 3) * 3;
    }
    obj->target_player_index = (short)(char)pMVar10->colour_flags;
    if (((uVar6 < 0x280) && (((obj->chase_countdown != 0 || (obj->zone == 7)) || (obj->zone == 9))))
       && (obj->airborne == 0)) {
      obj->mode = 0x21;
      goto LAB_00015f74;
    }
    if (obj->chase_countdown != 0) {
      obj->mode = 0x22;
      goto LAB_00015f74;
    }
  }
  if (obj->mode != 0x23) {
    obj->mode = 0x20;
  }
LAB_00015f74:
  if (sVar1 != obj->mode) {
    if (sVar1 == 0x21) {
      enter_regroup(obj);
    }
    else {
      at_node._3_1_ = '\x01';
    }
  }
  if ((char)at_node != '\0') {
    if (obj->mode == 0x21) {
      sVar5 = 0xc0;
    }
    else if (obj->mode == 0x22) {
      sVar5 = 0x80;
    }
    else if (obj->mode == 0x20) {
      sVar5 = 0x70;
    }
    else if (obj->mode == 0x23) {
      sVar5 = 0x70;
    }
    else {
      sVar5 = 0;
    }
    obj->steering_speed = (int)sVar5 << 0xc;
  }
  if ((char)at_node != '\0') {
    next_node(obj);
  }
  return;
}



// 1 if a1 (P2) is the better target than a0 (P1).

undefined1 p2_ahead(mm_marble *obj,mm_marble *obj2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((obj->status == 1) && (obj2->status == 1)) {
    if (obj2->zone == obj->zone) {
      if ((short)((short)(obj2->x >> 0x13) + (short)(obj2->y >> 0x13)) <
          (short)((short)(obj->x >> 0x13) + (short)(obj->y >> 0x13))) {
        uVar1 = 1;
      }
    }
    else if ((char)obj2->zone < (char)obj->zone) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// Enemy: move on to the next path node, by its first link or the best one towards the target.

void next_node(MM_EnemyRecord *obj)

{
  sbyte sVar1;
  int idx;
  
  sVar1 = obj->mode;
  if (0x1f < sVar1) {
    if (sVar1 < 0x21) {
      follow_link(obj,0);
    }
    else if ((sVar1 != 0x21) && (sVar1 == 0x22)) {
      idx = best_link(obj);
      follow_link(obj,idx);
    }
  }
  return;
}



// Enemy: follow link n of the current path node.

void follow_link(MM_EnemyRecord *obj,int idx)

{
  obj->current_path_node =
       obj->path_first_node +
       (uint)(ushort)(short)*(char *)(obj->current_path_node + 2 + (int)idx._2_2_) * 6;
  return;
}



// Enemy: start regrouping - head back to the nearest node of its path.

void enter_regroup(MM_EnemyRecord *obj)

{
  obj->mode = 0x23;
  nearest_node(obj);
  obj->steering_speed = 0x70000;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// ledges: hanging over an edge, lift-off into a fall
// 
// COLLISION TOUR 03: evaluate edge/corner contact bits, recent safe cell, airborne state and
// falling transition. There is more than a simple solid/non-solid test.

void edges(int arg1,int arg2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  word wVar4;
  ushort uVar5;
  word wVar6;
  byte bVar7;
  short sVar8;
  short local_8;
  short local_6;
  
  uVar5 = 0;
  sVar2 = current_tile_x - obj_cell_x;
  sVar3 = current_tile_y - obj_cell_y;
  if (((((edge_pos_x != '\0') && (edge_pos_x < '\x03')) && ((short)obj_sub_x < 4)) &&
      ((sVar2 != 1 && (_edge_height_pos_x < 4)))) && (-1 < _edge_height_pos_x)) {
    uVar5 = 1;
  }
  if (((edge_pos_y != '\0') && (edge_pos_y < '\x03')) &&
     ((4 < (short)obj_sub_y &&
      (((sVar3 != -1 && (_edge_height_pos_y < 4)) && (-1 < _edge_height_pos_y)))))) {
    uVar5 = uVar5 | 2;
  }
  if (((edge_neg_x != '\0') && (edge_neg_x < '\x03')) &&
     (((4 < (short)obj_sub_x && ((sVar2 != -1 && (_edge_height_neg_x < 4)))) &&
      (-1 < _edge_height_neg_x)))) {
    uVar5 = uVar5 | 4;
  }
  if ((((edge_neg_y != '\0') && (edge_neg_y < '\x03')) && ((short)obj_sub_y < 4)) &&
     (((sVar3 != 1 && (_edge_height_neg_y < 4)) && (-1 < _edge_height_neg_y)))) {
    uVar5 = uVar5 | 8;
  }
  if ((((edge_corner_bits & 1) != 0) && ((short)obj_sub_x < 4)) &&
     ((4 < (short)obj_sub_y && (((sVar2 == -1 && (sVar3 == 1)) && (_corner_height_0 < 4)))))) {
    uVar5 = uVar5 | 0x10;
  }
  if (((((edge_corner_bits & 2) != 0) && (4 < (short)obj_sub_x)) &&
      ((4 < (short)obj_sub_y && ((sVar2 == 1 && (sVar3 == 1)))))) && (_corner_height_1 < 4)) {
    uVar5 = uVar5 | 0x20;
  }
  if ((((((edge_corner_bits & 4) != 0) && (4 < (short)obj_sub_x)) && ((short)obj_sub_y < 4)) &&
      ((sVar2 == 1 && (sVar3 == -1)))) && (_corner_height_2 < 4)) {
    uVar5 = uVar5 | 0x40;
  }
  if ((((edge_corner_bits & 8) != 0) && ((short)obj_sub_x < 4)) &&
     (((short)obj_sub_y < 4 && (((sVar2 == -1 && (sVar3 == -1)) && (_corner_height_3 < 4)))))) {
    uVar5 = uVar5 | 0x80;
  }
  cVar1 = *(char *)(arg1 + 0x58);
  if ((uVar5 == 0) ||
     (((cVar1 != '\0' && (cVar1 != '\x12')) &&
      (((((cVar1 != ' ' && ((cVar1 != '\x10' && (cVar1 != '\x17')))) && (cVar1 != '\x18')) &&
        (((cVar1 != ';' && (cVar1 != '2')) && (cVar1 != '3')))) &&
       (((((cVar1 != '4' && (cVar1 != '5')) &&
          ((cVar1 != '6' && ((cVar1 != '7' && (cVar1 != '-')))))) && (cVar1 != '.')) &&
        (((((cVar1 != '8' && (cVar1 != '9')) && (cVar1 != ':')) &&
          ((cVar1 != '/' && (cVar1 != '0')))) && (cVar1 != '1')))))))))) {
    if ((uVar5 == 0) && (*(char *)(arg1 + 0x36) != '\x02')) {
      *(undefined1 *)(arg1 + 0x36) = 0;
      *(undefined4 *)(arg1 + 8) = 0;
      if (0x60000 < *(int *)(arg1 + 0x14) - arg2) {
        *(undefined1 *)(arg1 + 0x36) = 2;
        *(word *)(arg1 + 0x2e) = obj_cell_x;
        *(word *)(arg1 + 0x30) = obj_cell_y;
        *(undefined4 *)(arg1 + 8) = 0xffffa000;
        if ((*(char *)(arg1 + 0x58) != '\x12') && (*(char *)(arg1 + 0x58) != ' ')) {
          send_sound(0x45);
        }
      }
    }
  }
  else {
    if (*(char *)(arg1 + 0x36) == '\0') {
      *(undefined1 *)(arg1 + 0x37) = 0;
    }
    if (((short)*(char *)(arg1 + 0x37) != uVar5) && (*(char *)(arg1 + 0x36) != '\x02')) {
      *(undefined1 *)(arg1 + 0x36) = 1;
      *(word *)(arg1 + 0x2e) = obj_cell_x;
      *(word *)(arg1 + 0x30) = obj_cell_y;
      *(char *)(arg1 + 0x37) = (char)uVar5;
      *(undefined4 *)(arg1 + 8) = 0xffffa000;
    }
  }
  if (*(char *)(arg1 + 0x36) == '\x01') {
    sVar2 = obj_cell_x - *(short *)(arg1 + 0x2e);
    if (sVar2 < 0) {
      sVar2 = -sVar2;
    }
    sVar3 = obj_cell_y - *(short *)(arg1 + 0x30);
    if (sVar3 < 0) {
      sVar3 = -sVar3;
    }
    sVar8 = -1;
    if ((sVar2 < 2) && (sVar3 < 2)) {
      bVar7 = 0;
      do {
        uVar5 = (ushort)(1 << (bVar7 & 0x3f)) & (short)*(char *)(arg1 + 0x37);
        wVar6 = 5;
        wVar4 = 5;
        if (uVar5 == 1) {
          local_6 = _edge_height_pos_x;
          if (sVar2 == 0) {
            wVar4 = obj_sub_x;
          }
        }
        else if (uVar5 == 2) {
          local_6 = _edge_height_pos_y;
          if (sVar3 == 0) {
            wVar4 = 7 - obj_sub_y;
          }
        }
        else if (uVar5 == 4) {
          local_6 = _edge_height_neg_x;
          if (sVar2 == 0) {
            wVar4 = 7 - obj_sub_x;
          }
        }
        else if (uVar5 == 8) {
          local_6 = _edge_height_neg_y;
          if (sVar3 == 0) {
            wVar4 = obj_sub_y;
          }
        }
        else if (uVar5 == 0x10) {
          local_6 = _corner_height_0;
          if (sVar2 != -1) {
            if (sVar3 != 1) {
              wVar4 = obj_sub_x;
              wVar6 = 7 - obj_sub_y;
            }
          }
        }
        else if (uVar5 == 0x20) {
          local_6 = _corner_height_1;
          if (sVar2 != 1) {
            if (sVar3 != 1) {
              wVar4 = 7 - obj_sub_x;
              wVar6 = 7 - obj_sub_y;
            }
          }
        }
        else if (uVar5 == 0x40) {
          local_6 = _corner_height_2;
          if (sVar2 != 1) {
            if (sVar3 != -1) {
              wVar4 = 7 - obj_sub_x;
              wVar6 = obj_sub_y;
            }
          }
        }
        else if (uVar5 == 0x80) {
          local_6 = _corner_height_3;
          if (sVar2 != -1) {
            if (sVar3 != -1) {
              wVar4 = obj_sub_x;
              wVar6 = obj_sub_y;
            }
          }
        }
        if (((short)wVar4 < 5) || ((short)wVar6 < 5)) {
          if ((((short)wVar6 < (short)wVar4) && ((short)wVar4 < 5)) || (4 < (short)wVar6)) {
            cVar1 = (&ledge_candidates)[(short)wVar4];
          }
          else {
            cVar1 = (&ledge_candidates)[(short)wVar6];
          }
          if ((sVar8 == -1) || (cVar1 < sVar8)) {
            local_8 = local_6;
            sVar8 = (short)cVar1;
          }
        }
        bVar7 = bVar7 + 1;
      } while (bVar7 != 8);
      if (sVar8 == -1) {
        *(undefined1 *)(arg1 + 0x36) = 2;
        *(undefined4 *)(arg1 + 8) = 0xffffa000;
        if ((*(char *)(arg1 + 0x58) != '\x12') && (*(char *)(arg1 + 0x58) != ' ')) {
          send_sound(0x45);
        }
      }
      else if (0 < (int)local_8 - (int)sVar8) {
        *(int *)(arg1 + 0x14) = ((int)local_8 - (int)sVar8) * 0x10000 + *(int *)(arg1 + 0x14);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// first part: a box for each player whose time has run out, in the player's column (0x2399C) and
// colour - 'LEFT/RIGHT PLAYER' (two players only), 'OUT OF TIME', 'GAME OVER', with blank rows
// between.

void tl_time_up(void)

{
  char cVar1;
  int arg1;
  short sVar2;
  char cVar3;
  char cVar4;
  MM_MarbleRecord *in_A0;
  MM_MarbleRecord *pMVar5;
  
  pMVar5 = &marble_p1;
  cVar4 = '\0';
  for (cVar3 = '\0'; cVar3 != _player_count; cVar3 = cVar3 + '\x01') {
    if ((pMVar5->status == 1) || (pMVar5->status == 3)) {
      cVar4 = cVar4 + '\x01';
      in_A0 = pMVar5;
    }
    pMVar5 = pMVar5 + 1;
  }
  if (cVar4 == '\0') {
    arg1 = 0;
  }
  else {
    arg1 = (short)(char)in_A0->colour_flags + 1;
  }
  bios_play_time_add(arg1);
  if (cVar4 == '\0') {
    if (_race_number == 3) {
      send_sound(0xf);
      send_sound(0x11);
    }
    else if (_race_number == 4) {
      send_sound(0x17);
      send_sound(0x15);
    }
    else {
      send_sound(*(int *)(&snd_race_fade + _race_number * 4));
    }
  }
  send_sound(0x3f);
  pMVar5 = &marble_p1;
  for (cVar3 = '\0'; cVar3 != _player_count; cVar3 = cVar3 + '\x01') {
    pMVar5->field_0x6d = pMVar5->timer_frames;
    pMVar5->timer_frames = 0xff;
    if (pMVar5->status == 2) {
      if (_race_number == 4) {
        DAT_00400654 = DAT_00400654 + '\x01';
      }
      else if (_race_number == 5) {
        DAT_00400656 = DAT_00400656 + '\x01';
      }
      stop_roll();
      if (pMVar5->airborne == 2) {
        send_sound(0x46);
      }
      if (pMVar5->special_action == 0x10) {
        send_sound(0x44);
      }
      cVar1 = (&DAT_0002399c)[(short)(cVar3 + _player_count + -1)];
      if (cVar3 == '\0') {
        sVar2 = 0x2000;
      }
      else {
        sVar2 = 0x2400;
      }
      if (_player_count == 2) {
        set_message(0x22e96,(int)(short)cVar1,0x16,(int)sVar2);
        set_message((int)(&PTR_PTR_0001eef0)[(short)cVar3],(int)(short)cVar1,0x17,(int)sVar2);
      }
      set_message(0x22e96,(int)(short)cVar1,0x18,(int)sVar2);
      set_message(0x22e8e,(int)(short)cVar1,0x19,(int)sVar2);
      set_message(0x22e96,(int)(short)cVar1,0x1a,(int)sVar2);
      set_message(0x22e92,(int)(short)cVar1,0x1b,(int)sVar2);
      set_message(0x22e96,(int)(short)cVar1,0x1c,(int)sVar2);
    }
    pMVar5 = pMVar5 + 1;
  }
  wait_frames(0xb4);
  tl_clear_rows(0x14);
  pMVar5 = &marble_p1;
  for (cVar3 = '\0'; cVar3 != _player_count; cVar3 = cVar3 + '\x01') {
    if ((pMVar5->status == 1) && (cVar4 == '\x01')) {
      cVar1 = (&DAT_0002399c)[(short)(cVar3 + _player_count + -1)];
      if (cVar3 == '\0') {
        sVar2 = 0x2000;
      }
      else {
        sVar2 = 0x2400;
      }
      set_message(0x22e96,(int)(short)cVar1,0x18,(int)sVar2);
      set_message((int)(&PTR_PTR_0001eef0)[(short)cVar3],(int)(short)cVar1,0x19,(int)sVar2);
      set_message(0x22e96,(int)(short)cVar1,0x1a,(int)sVar2);
      set_message(0x22ea6,(int)(short)cVar1,0x1b,(int)sVar2);
      set_message(0x22e96,(int)(short)cVar1,0x1c,(int)sVar2);
      wait_frames(0x3c);
      set_message(0x22eaa,(int)(short)cVar1,0x1b,(int)sVar2);
      wait_frames(0x3c);
      set_message(0x22eae,(int)(short)cVar1,0x1b,(int)sVar2);
      wait_frames(0x3c);
      pMVar5->timer_frames = pMVar5->field_0x6d;
      _race_state = 0;
      tl_clear_rows(0x14);
    }
    if (pMVar5->status == 3) {
      _race_state = 0;
    }
    pMVar5 = pMVar5 + 1;
  }
  if ((_player_count == 2) && (cVar4 == '\x01')) {
    pMVar5 = &marble_p1;
    for (cVar4 = '\0'; cVar4 != _player_count; cVar4 = cVar4 + '\x01') {
      if (pMVar5->status == 2) {
        if ((pMVar5->mode == 0) &&
           (((pMVar5->special_action == 0 || (pMVar5->special_action == 0x10)) &&
            (pMVar5->airborne == 0)))) {
          state_entry(pMVar5,2);
        }
        else {
          pMVar5->status = 0;
          sprite_list_remove(1,(int)(short)(char)pMVar5->colour_flags);
        }
      }
      pMVar5 = pMVar5 + 1;
    }
  }
  return;
}



// rows first..29 cleared between the side edges (columns 3-38).

void tl_clear_rows(int arg1)

{
  char cVar2;
  undefined2 *puVar1;
  char cVar3;
  
  for (cVar2 = (char)arg1; cVar2 != '\x1e'; cVar2 = cVar2 + '\x01') {
    puVar1 = (undefined2 *)bios_alpha_address(3,(int)(short)cVar2);
    cVar3 = '\0';
    do {
      *puVar1 = 0;
      cVar3 = cVar3 + '\x01';
      puVar1 = puVar1 + 1;
    } while (cVar3 != '$');
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (+ the terrain build and marble spawn it leads to).

void race_start(void)

{
  _level_header = (&level_table)[_race_number];
  _height_data_page = *(short *)(&DAT_000239a0 + (short)(_race_number * 2));
  slapstic_select_bank((int)_height_data_page);
  slapstic_touch((int)_DAT_00400664);
  _DAT_00400664 = *(short *)(&DAT_000239ac + (short)(_race_number * 2));
  fill_row_bases();
  _terrain_code_table = *(undefined4 *)(_level_header + 0x26);
  build_collision();
  _scroll = (int)*(short *)(_level_header + 0x10);
  if (_race_number == 4) {
    _scroll = *(short *)(_level_header + 0x12) + _scroll;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Decode the course rows for the current screen into the playfield, selecting the SLAPSTIC bank
// first.

void draw_course_rows(void)

{
  short sVar1;
  char cVar2;
  char cVar3;
  undefined *arg1;
  undefined *puVar4;
  byte *pbVar5;
  short *psVar6;
  
  slapstic_select_bank((int)_DAT_00400664);
  slapstic_touch_index((int)_height_data_page);
  psVar6 = *(short **)(_level_header + 4);
  pbVar5 = *(byte **)(_level_header + 0x2a);
  cVar3 = ' ';
  arg1 = &DAT_00a00006;
  if (_race_number == 4) {
    sVar1 = (*(short *)(_level_header + 0x12) >> 3) + -1;
    psVar6 = psVar6 + sVar1;
    pbVar5 = pbVar5 + sVar1;
    cVar3 = '!';
    arg1 = (undefined *)0xa01f86;
  }
  for (cVar2 = '\0'; cVar2 != cVar3; cVar2 = cVar2 + '\x01') {
    decode_row((int)arg1,(int)(&slapstic_bitstreams + *psVar6),(int)(&attribute_runs + *pbVar5));
    puVar4 = arg1 + 0x80;
    if (0xa01fff < (int)puVar4) {
      puVar4 = arg1 + -0x1f80;
    }
    arg1 = puVar4;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  }
  slapstic_select_bank((int)_height_data_page);
  return;
}



// Copy a block of title-screen tiles into the playfield (probable).

void draw_title_block(void)

{
  char cVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar5 = &DAT_00019f04;
  puVar3 = (undefined2 *)&DAT_00a00116;
  cVar2 = '\0';
  do {
    cVar1 = '\0';
    puVar6 = puVar5;
    do {
      puVar4 = puVar3;
      puVar5 = puVar6 + 1;
      *puVar4 = *puVar6;
      cVar1 = cVar1 + '\x01';
      puVar3 = puVar4 + 1;
      puVar6 = puVar5;
    } while (cVar1 != '\x14');
    puVar3 = puVar4 + 0x2d;
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x06');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Push velocity along the edge directions flagged by FUN_1C676 (ROM table 0x23D40).
// 
// COLLISION TOUR 03: separate from a hard bounce, apply smaller edge/corner repulsion impulses
// using the five-word edge_push_table (0x23D40).

void position_update(MM_ObjectCore *obj)

{
  short sVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = obj->velocity_x;
  iVar8 = obj->velocity_y;
  cVar3 = '\a' - (char)obj_sub_y;
  cVar4 = '\a' - (char)obj_sub_x;
  sVar1 = *(short *)((int)edge_push_table + (int)(short)((char)obj_sub_x * 2));
  sVar5 = -*(short *)((int)edge_push_table + (int)(short)(cVar3 * 2));
  sVar6 = -*(short *)((int)edge_push_table + (int)(short)(cVar4 * 2));
  sVar2 = *(short *)((int)edge_push_table + (int)(short)((char)obj_sub_y * 2));
  if ((((edge_pos_x != '\0') && (edge_pos_x < '\x03')) && ((char)obj_sub_x < '\x04')) &&
     (0 < _edge_height_pos_x)) {
    iVar7 = sVar1 + iVar7;
  }
  if (((edge_pos_y != '\0') && (edge_pos_y < '\x03')) &&
     ((cVar3 < '\x04' && (0 < _edge_height_pos_y)))) {
    iVar8 = sVar5 + iVar8;
  }
  if (((edge_neg_x != '\0') && (edge_neg_x < '\x03')) &&
     ((cVar4 < '\x04' && (0 < _edge_height_neg_x)))) {
    iVar7 = sVar6 + iVar7;
  }
  if ((((edge_neg_y != '\0') && (edge_neg_y < '\x03')) && ((char)obj_sub_y < '\x04')) &&
     (0 < _edge_height_neg_y)) {
    iVar8 = sVar2 + iVar8;
  }
  if ((((edge_corner_bits & 1) != 0) && ((char)obj_sub_x < '\x04')) &&
     ((cVar3 < '\x04' && (0 < _edge_height_pos_x)))) {
    iVar7 = sVar1 + iVar7;
    iVar8 = sVar5 + iVar8;
  }
  if ((((edge_corner_bits & 2) != 0) && (cVar3 < '\x04')) &&
     ((cVar4 < '\x04' && (0 < _edge_height_pos_y)))) {
    iVar8 = sVar5 + iVar8;
    iVar7 = sVar6 + iVar7;
  }
  if (((((edge_corner_bits & 4) != 0) && (cVar4 < '\x04')) && ((char)obj_sub_y < '\x04')) &&
     (0 < _edge_height_neg_x)) {
    iVar7 = sVar6 + iVar7;
    iVar8 = sVar2 + iVar8;
  }
  if ((((edge_corner_bits & 8) != 0) && ((char)obj_sub_y < '\x04')) &&
     (((char)obj_sub_x < '\x04' && (0 < _edge_height_neg_y)))) {
    iVar8 = sVar2 + iVar8;
    iVar7 = sVar1 + iVar7;
  }
  obj->velocity_x = iVar7;
  obj->velocity_y = iVar8;
  return;
}



// Update every slinky slot.

void slinkies_update(void)

{
  char cVar1;
  MM_SlinkyRecord *slot;
  
  cVar1 = '\0';
  slot = slinky_slots;
  do {
    slinky_update(slot);
    cVar1 = cVar1 + '\x01';
    slot = slot + 1;
  } while (cVar1 != '\a');
  return;
}



// Slinky: one update - frame timer, then walk the path.

void slinky_update(MM_SlinkyRecord *slot)

{
  if (slot->status != 0) {
    slot->animation_tick = slot->animation_tick + 1;
    if ((char)slot->animation_period <= (char)slot->animation_tick) {
      slot->animation_tick = 0;
      if ('\x02' < (char)slot->animation_period) {
        slot->animation_period = 1;
      }
      slot->animation_frame_ptr = slot->animation_frame_ptr + 4;
      if (*(int *)slot->animation_frame_ptr == -1) {
        slot->animation_frame_ptr = slot->animation_first_frame;
        slot->world_x = slot->velocity_x + slot->world_x;
        slot->world_y = slot->velocity_y + slot->world_y;
        slinky_next(slot);
      }
    }
    slinky_screen(slot);
  }
  return;
}



// Find a free slinky slot.

MM_SlinkyRecord * slinky_free_slot(void)

{
  char cVar1;
  MM_SlinkyRecord *pMVar2;
  
  pMVar2 = (MM_SlinkyRecord *)0xffffffff;
  cVar1 = '\0';
  do {
    if (slinky_slots[(short)cVar1].status == 0) {
      pMVar2 = slinky_slots + (short)cVar1;
    }
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\a');
  return pMVar2;
}



// Is a slinky from this table entry already running? (probable)

undefined1 slinky_spawned(int arg1)

{
  char cVar1;
  MM_SlinkyRecord *pMVar2;
  
  pMVar2 = slinky_slots;
  cVar1 = '\0';
  while ((pMVar2->status == 0 || (*(dword *)(arg1 + 2) != pMVar2->path_first_node))) {
    pMVar2 = pMVar2 + 1;
    cVar1 = cVar1 + '\x01';
    if (cVar1 == '\a') {
      return 0;
    }
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (from the scroll): table 0x23D4A per race (first row, last row, path, zone). A path of 0 starts a
// whole group (1 in zone 5, else 6), its paths from one of two lists picked at random.

void slinkies_spawn(int lobj,int limit)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  undefined2 extraout_D0u;
  int iVar4;
  ushort uVar8;
  byte **ppbVar5;
  MM_SlinkyRecord *pMVar6;
  sdword sVar7;
  char cVar9;
  char cVar10;
  char *arg1;
  
  for (arg1 = *(char **)((int)slinky_spawn_lists + (int)(short)(_race_number << 2)); *arg1 != -1;
      arg1 = arg1 + 8) {
    iVar4 = slinky_spawned((int)arg1);
    if (((iVar4 == 0) && (((char)limit == *arg1 || ((char)limit == arg1[1])))) &&
       (((char)lobj < *arg1 || (arg1[1] < (char)lobj)))) {
      if (*(int *)(arg1 + 2) == 0) {
        if (arg1[6] == '\x05') {
          cVar10 = '\x01';
        }
        else {
          cVar10 = '\x06';
        }
        uVar8 = random_number(2);
        if (CONCAT22(extraout_D0u,uVar8) == 0) {
          if (arg1[6] == '\x05') {
            ppbVar5 = slinky_single_variant_A;
          }
          else {
            ppbVar5 = slinky_group_variant_A;
          }
        }
        else if (arg1[6] == '\x05') {
          ppbVar5 = slinky_single_variant_B;
        }
        else {
          ppbVar5 = slinky_group_variant_B;
        }
        for (cVar9 = '\0'; cVar9 != cVar10; cVar9 = cVar9 + '\x01') {
          pMVar6 = (MM_SlinkyRecord *)slinky_free_slot();
          if (pMVar6 == (MM_SlinkyRecord *)0xffffffff) goto LAB_00017562;
          pbVar1 = *ppbVar5;
          pMVar6->current_path_node = (dword)pbVar1;
          pMVar6->path_first_node = (dword)pbVar1;
          pMVar6->zone = arg1[6];
          pMVar6->spawn_first_row = (short)*arg1;
          pMVar6->spawn_last_row = (short)arg1[1];
          bVar3 = pbVar1[1];
          pMVar6->world_x = (int)(short)(char)*pbVar1 << 0x13;
          pMVar6->world_y = (int)(short)(char)bVar3 << 0x13;
          object_pos((MM_ObjectCore *)pMVar6);
          sVar7 = floor_under_object(1);
          pMVar6->world_z = sVar7;
          pMVar6->velocity_y = 0;
          pMVar6->velocity_x = 0;
          pMVar6->status = 1;
          pMVar6->mode = 0;
          (pMVar6->screen_xy).x = 0;
          (pMVar6->screen_xy).y = 0;
          slinky_next(pMVar6);
          slinky_screen(pMVar6);
          sprite_list_add(0xe,(int)(short)(char)pMVar6->slot_index);
          ppbVar5 = ppbVar5 + 1;
        }
      }
      else {
        pMVar6 = (MM_SlinkyRecord *)slinky_free_slot();
        if (pMVar6 == (MM_SlinkyRecord *)0xffffffff) break;
        pcVar2 = *(char **)(arg1 + 2);
        pMVar6->current_path_node = (dword)pcVar2;
        pMVar6->path_first_node = (dword)pcVar2;
        pMVar6->zone = arg1[6];
        pMVar6->spawn_first_row = (short)*arg1;
        pMVar6->spawn_last_row = (short)arg1[1];
        cVar10 = pcVar2[1];
        pMVar6->world_x = (int)(short)*pcVar2 << 0x13;
        pMVar6->world_y = (int)(short)cVar10 << 0x13;
        object_pos((MM_ObjectCore *)pMVar6);
        sVar7 = floor_under_object(1);
        pMVar6->world_z = sVar7;
        pMVar6->velocity_y = 0;
        pMVar6->velocity_x = 0;
        pMVar6->status = 1;
        pMVar6->mode = 0;
        (pMVar6->screen_xy).x = 0;
        (pMVar6->screen_xy).y = 0;
        slinky_next(pMVar6);
        slinky_screen(pMVar6);
        sprite_list_add(0xe,(int)(short)(char)pMVar6->slot_index);
      }
    }
  }
LAB_00017562:
  pMVar6 = slinky_slots;
  cVar10 = '\0';
  do {
    if ((pMVar6->status != 0) &&
       ((((short)(char)lobj == pMVar6->spawn_first_row &&
         ((short)(char)limit < pMVar6->spawn_first_row)) ||
        (((short)(char)lobj == pMVar6->spawn_last_row &&
         (pMVar6->spawn_last_row < (short)(char)limit)))))) {
      pMVar6->status = 0;
      sprite_list_remove(0xe,(int)(short)(char)pMVar6->slot_index);
    }
    pMVar6 = pMVar6 + 1;
    cVar10 = cVar10 + '\x01';
  } while (cVar10 != '\a');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (Intermediate, Ultimate): the marble (a 6x6 box) touching a slinky's frame box is caught: state
// 9, +0x58 = which slinky; the slinky slows (+0x25 = 28).

int slinky_contact(MM_MarbleRecord *obj)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  short unaff_D2w;
  short sVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  MM_SlinkyRecord *pMVar11;
  
  if ((_race_number == 2) || (_race_number == 5)) {
    sVar2 = _obj_x_whole + -3;
    sVar10 = (short)((short)obj_y_whole + -3);
    sVar1 = sVar10 + 6;
    pMVar11 = slinky_slots;
    cVar5 = '\0';
    do {
      if (pMVar11->status != 0) {
        iVar3 = *(int *)pMVar11->animation_frame_ptr;
        if (iVar3 == -1) {
          sVar6 = -2;
          sVar8 = -2;
          sVar4 = 0xc;
          sVar9 = 0xc;
        }
        else {
          sVar6 = (short)*(char *)(iVar3 + 4);
          sVar8 = (short)*(char *)(iVar3 + 5);
          sVar4 = (short)*(char *)(iVar3 + 6);
          sVar9 = (short)*(char *)(iVar3 + 7);
        }
        sVar6 = sVar6 + *(short *)&pMVar11->world_x;
        unaff_D2w = sVar6 + sVar4;
        sVar8 = sVar8 + *(short *)&pMVar11->world_y;
        if ((((sVar6 <= sVar2) && (sVar2 <= unaff_D2w)) ||
            ((sVar6 <= (short)(sVar2 + 6) && (sVar2 + 6 <= (int)unaff_D2w)))) &&
           (((sVar8 <= sVar10 && ((short)obj_y_whole + -3 <= (int)(short)(sVar8 + sVar9))) ||
            ((sVar8 <= sVar1 && (sVar1 <= (short)(sVar8 + sVar9))))))) {
          cVar7 = '\x01';
          state_entry(obj,9);
          send_sound(0x5e);
          obj->special_action = pMVar11->slot_index;
          pMVar11->animation_period = 0x1c;
          break;
        }
      }
      cVar7 = (char)unaff_D2w;
      pMVar11 = pMVar11 + 1;
      cVar5 = cVar5 + '\x01';
    } while (cVar5 != '\a');
    iVar3 = (int)(short)cVar7;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



// a held marble moves one pixel a tick (on each axis) towards the middle of its slinky's frame box.

void slinky_pull(mm_marble *obj)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  
  sVar2 = (short)(char)obj->surface;
  iVar1 = *(int *)slinky_slots[sVar2].animation_frame_ptr;
  if (iVar1 == -1) {
    sVar4 = -2;
    sVar7 = -2;
    sVar3 = 0xc;
    sVar5 = 0xc;
  }
  else {
    sVar4 = (short)*(char *)(iVar1 + 4);
    sVar7 = (short)*(char *)(iVar1 + 5);
    sVar3 = (short)*(char *)(iVar1 + 6);
    sVar5 = (short)*(char *)(iVar1 + 7);
  }
  sVar4 = *(short *)&slinky_slots[sVar2].world_x + sVar4 + (sVar3 >> 1);
  sVar5 = *(short *)&slinky_slots[sVar2].world_y + sVar7 + (sVar5 >> 1);
  sVar2 = *(short *)&obj->x;
  sVar3 = *(short *)&obj->y;
  sVar7 = 0;
  sVar6 = 0;
  if (sVar4 < sVar2) {
    sVar7 = -1;
  }
  else if (sVar2 < sVar4) {
    sVar7 = 1;
  }
  if (sVar5 < sVar3) {
    sVar6 = -1;
  }
  else if (sVar3 < sVar5) {
    sVar6 = 1;
  }
  obj->x = ((int)sVar2 + (int)sVar7) * 0x10000;
  obj->y = ((int)sVar3 + (int)sVar6) * 0x10000;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Slinky: screen position from its 3D position (same projection as the marble).

void slinky_screen(MM_SlinkyRecord *slot)

{
  MM_ScreenXY MVar1;
  
  _obj_x_whole = *(short *)&slot->world_x;
  obj_y_whole = *(word *)&slot->world_y;
  MVar1.x = (obj_y_whole - _obj_x_whole) + 0x88;
  MVar1.y = (*(short *)&slot->world_z + scroll_screen + 0x54) -
            (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1);
  slot->screen_xy = MVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// height of a terrain cell's top edge (the half picked by `which` and the parity flag at 0x400988),
// in the same units as the row base heights.

undefined4 terrain_top(int row,int col,int which)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  undefined4 in_D0;
  uint uVar6;
  ushort uVar7;
  
  if ((short)row._2_2_ < *(short *)(_level_header + 6)) {
    sVar5 = (short)(_terrain_column_offset + col._2_2_) >> 1;
    sVar3 = sVar5 + 2;
    if ((row & 1U) != 0) {
      sVar3 = sVar5 + 0x18;
    }
    uVar6 = CONCAT22((short)((uint)in_D0 >> 0x10),
                     *(undefined2 *)
                      (_terrain_code_table +
                      (short)((ushort)(*(uint *)((uint)*(byte *)((int)&PTR_DAT_0001ed0a + (int)sVar3
                                                                ) +
                                                *(short *)((int)&DAT_0001eb3a +
                                                          (int)(short)(row._2_2_ & 0xfe)) + 0x9ffffe
                                                ) >> ((byte)(&DAT_0001ed36)[sVar3] & 0x3f)) & 0x7fe)
                      ));
    while( true ) {
      uVar7 = (ushort)uVar6;
      if ((uVar6 & 0xf000) != 0) break;
      if ((uVar6 & 0xfff) == 0) {
        return 0;
      }
      if ((uVar6 & 0x800) == 0) {
        iVar4 = (_terrain_parity + which._2_2_) * 8;
        bVar1 = *(byte *)(*(int *)(&DAT_0002417e + iVar4) + (int)(short)uVar7 + *_level_header);
        bVar2 = *(byte *)(*(int *)(&DAT_00024182 + iVar4) + (int)(short)uVar7 + *_level_header);
        if (bVar1 < bVar2) {
          bVar1 = bVar2;
        }
        uVar6 = CONCAT31((int3)(char)(uVar6 >> 8),bVar1) & 0xffff00ff;
        if (bVar1 == 0) {
          return 0;
        }
        return CONCAT22((short)(uVar6 >> 0x10),
                        *(short *)((int)row_base_heights + (int)(short)(row._2_2_ * 2)) +
                        (short)uVar6 + -0x80);
      }
      uVar6 = (uint)*(ushort *)(&dynamic_cells + (short)(uVar7 & 0x7fe));
    }
    if ((*(ushort *)
          ((int)terrain_half_masks + (int)(short)((short)(_terrain_parity + which._2_2_) * 2)) &
        uVar7 & 0xf000) != 0) {
      return CONCAT22((short)((uVar6 & 0xffff007f) >> 0x10),
                      *(short *)((int)row_base_heights + (int)(short)(row._2_2_ * 2)) +
                      (short)(uVar6 & 0xffff007f) + -0x40);
    }
    if (*(short *)(&DAT_0001ed62 + ((short)(uVar7 & 0xf80) >> 6)) != 0x1000) {
      return CONCAT22((short)((uVar6 & 0xffff007f) >> 0x10),
                      *(short *)((int)row_base_heights + (int)(short)(row._2_2_ * 2)) +
                      (((short)(uVar6 & 0xffff007f) + -0x40) -
                      *(short *)(&DAT_0001ed62 + ((short)(uVar7 & 0xf80) >> 6))));
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// where a marble that fell behind comes back - the respawn point of the other player's zone (or one
// of the zones allowed with it) that is free and nearest the top of the window around the other
// marble's screen height. Sets 0x400462/466 (pixels) and 0x400472 (zone).

void catchup_point(mm_marble *obj)

{
  short sVar1;
  bool bVar2;
  short extraout_D0u;
  short extraout_D0u_00;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  word local_10;
  short local_a;
  short local_8;
  short local_6;
  
  uVar5 = (&object_table)[1 - (short)(char)obj->player];
  local_6 = *(short *)(uVar5 + 0x20);
  if (DAT_0001f1d2 < local_6) {
    local_6 = DAT_0001f1d2;
  }
  else if (local_6 < scroll_lines) {
    local_6 = scroll_lines;
  }
  if (_race_number == 4) {
    local_8 = local_6 + -0x40;
    local_6 = local_6 + 0x20;
  }
  else {
    local_8 = local_6 + -0x20;
    if (((_race_number == 1) &&
        ((*(char *)(uVar5 + 0x1b) == '\f' || (*(char *)(uVar5 + 0x1b) == -1)))) ||
       ((_race_number == 2 && (('\b' < *(char *)(uVar5 + 0x1b) || (*(char *)(uVar5 + 0x1b) == -1))))
       )) {
      local_6 = local_6 + 0xa0;
    }
    else {
      local_6 = local_6 + 0x40;
    }
  }
  bVar2 = false;
  if (obj->player == 0) {
    pbVar3 = *(byte **)(&DAT_00024262 + (short)(_race_number << 2));
  }
  else {
    pbVar3 = *(byte **)(&DAT_00024292 + (short)(_race_number << 2));
  }
  pbVar7 = pbVar3;
  do {
    if (*pbVar7 == 0xff) {
LAB_00017a70:
      _respawn_x = 0;
      _respawn_y = 0;
      respawn_zone = 0xff;
      if (bVar2) {
        for (pbVar7 = *(byte **)(&DAT_0001ef1a + _race_number * 4); *pbVar7 != 0xff;
            pbVar7 = pbVar7 + 4) {
          if (*(byte *)(uVar5 + 0x1b) == pbVar7[2]) {
            _obj_x_whole = (ushort)*pbVar7 * 8 + 4;
            obj_y_whole = (ushort)pbVar7[1] * 8 + 4;
            derive_cell_fields();
            floor_under_object(1);
            sVar1 = (extraout_D0u + scroll_screen + 0x54) -
                    (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1);
            iVar4 = occupied((MM_MarbleRecord *)obj,(int)_obj_x_whole,(int)(short)obj_y_whole,0x180)
            ;
            if (((iVar4 == 0) && (sVar1 < local_6)) && (local_8 < sVar1)) {
              _respawn_x = (int)_obj_x_whole;
              _respawn_y = (int)(short)obj_y_whole;
              respawn_zone = pbVar7[2];
              local_6 = sVar1;
            }
          }
        }
      }
      if (respawn_zone == 0xff) {
        pbVar7 = *(byte **)(&DAT_0001ef1a + _race_number * 4);
        local_a = 0;
        local_10 = 0;
        for (; *pbVar7 != 0xff; pbVar7 = pbVar7 + 4) {
          bVar2 = false;
          for (pbVar6 = pbVar3; *pbVar6 != 0xff; pbVar6 = pbVar6 + 1) {
            if (pbVar7[2] == *pbVar6) {
              bVar2 = true;
              break;
            }
          }
          _obj_x_whole = (ushort)*pbVar7 * 8 + 4;
          obj_y_whole = (ushort)pbVar7[1] * 8 + 4;
          derive_cell_fields();
          floor_under_object(1);
          sVar1 = (extraout_D0u_00 + scroll_screen + 0x54) -
                  (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1);
          if (((local_a == 0) && (sVar1 < 0xe8)) && (8 < sVar1)) {
            local_a = _obj_x_whole;
            local_10 = obj_y_whole;
            uVar5 = (uint)pbVar7[2];
          }
          iVar4 = occupied((MM_MarbleRecord *)obj,(int)_obj_x_whole,(int)(short)obj_y_whole,0x180);
          if (((iVar4 == 0) && (sVar1 < local_6)) && ((local_8 < sVar1 && (bVar2)))) {
            _respawn_x = (int)_obj_x_whole;
            _respawn_y = (int)(short)obj_y_whole;
            respawn_zone = pbVar7[2];
            local_6 = sVar1;
          }
        }
        if (_respawn_x == 0) {
          _respawn_x = (int)local_a;
          _respawn_y = (int)(short)local_10;
          respawn_zone = (byte)uVar5;
        }
      }
      return;
    }
    if (*(byte *)(uVar5 + 0x1b) == *pbVar7) {
      bVar2 = true;
      goto LAB_00017a70;
    }
    pbVar7 = pbVar7 + 1;
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// is anything (another marble, an enemy, or one of the four hazards at 0x401302) within `radius` of
// pixel (x, y)? Returns 0, 1, 2 or 4.

undefined4 occupied(MM_MarbleRecord *me_ptr,int x,int y,int radius)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  MM_MarbleRecord *pMVar6;
  MM_EnemyRecord *pMVar7;
  MM_HazardRecord *pMVar8;
  
  pMVar6 = &marble_p1;
  for (cVar5 = '\0'; cVar5 != _player_count; cVar5 = cVar5 + '\x01') {
    if ((pMVar6 != me_ptr) && (pMVar6->status != 0)) {
      uVar3 = *(short *)&pMVar6->world_x - x._2_2_;
      if ((short)uVar3 < 0) {
        uVar1 = -uVar3;
      }
      else {
        uVar1 = uVar3;
      }
      if (uVar1 >> 3 < 4) {
        uVar1 = *(short *)&pMVar6->world_y - y._2_2_;
        if ((short)uVar1 < 0) {
          uVar2 = -uVar1;
        }
        else {
          uVar2 = uVar1;
        }
        if (uVar2 >> 3 < 4) {
          if ((short)uVar3 < 0) {
            uVar3 = -uVar3;
          }
          if ((short)uVar1 < 0) {
            uVar1 = -uVar1;
          }
          if ((ushort)(uVar1 * 0x10) < (ushort)(uVar3 * 0x10)) {
            uVar4 = (uint)(ushort)(uVar3 * 0x10) + (uint)(ushort)((uVar1 & 0xfff) << 1) * 3;
          }
          else {
            uVar4 = (uint)(ushort)(uVar1 * 0x10) + (uint)(ushort)((uVar3 & 0xfff) << 1) * 3;
          }
          if (uVar4 < (uint)(int)radius._2_2_) {
            _DAT_0040046a = (int)(short)cVar5;
            return 1;
          }
        }
      }
    }
    pMVar6 = pMVar6 + 1;
  }
  pMVar7 = &enemy_slots;
  cVar5 = '\0';
  do {
    if (pMVar7->status != 0) {
      uVar3 = *(short *)&pMVar7->world_x - x._2_2_;
      if ((short)uVar3 < 0) {
        uVar1 = -uVar3;
      }
      else {
        uVar1 = uVar3;
      }
      if (uVar1 >> 3 < 4) {
        uVar1 = *(short *)&pMVar7->world_y - y._2_2_;
        if ((short)uVar1 < 0) {
          uVar2 = -uVar1;
        }
        else {
          uVar2 = uVar1;
        }
        if (uVar2 >> 3 < 4) {
          if ((short)uVar3 < 0) {
            uVar3 = -uVar3;
          }
          if ((short)uVar1 < 0) {
            uVar1 = -uVar1;
          }
          if ((ushort)(uVar1 * 0x10) < (ushort)(uVar3 * 0x10)) {
            uVar4 = (uint)(ushort)(uVar3 * 0x10) + (uint)(ushort)((uVar1 & 0xfff) << 1) * 3;
          }
          else {
            uVar4 = (uint)(ushort)(uVar1 * 0x10) + (uint)(ushort)((uVar3 & 0xfff) << 1) * 3;
          }
          if (uVar4 < (uint)(int)radius._2_2_) {
            _DAT_0040046a = (int)(short)cVar5;
            return 2;
          }
        }
      }
    }
    pMVar7 = pMVar7 + 1;
    cVar5 = cVar5 + '\x01';
    if (cVar5 == '\x02') {
      pMVar8 = hazard_slots;
      cVar5 = '\0';
      do {
        if (pMVar8->status != 0) {
          uVar3 = *(short *)&pMVar8->world_x - x._2_2_;
          if ((short)uVar3 < 0) {
            uVar1 = -uVar3;
          }
          else {
            uVar1 = uVar3;
          }
          if (uVar1 >> 3 < 4) {
            uVar1 = *(short *)&pMVar8->world_y - y._2_2_;
            if ((short)uVar1 < 0) {
              uVar2 = -uVar1;
            }
            else {
              uVar2 = uVar1;
            }
            if (uVar2 >> 3 < 4) {
              if ((short)uVar3 < 0) {
                uVar3 = -uVar3;
              }
              if ((short)uVar1 < 0) {
                uVar1 = -uVar1;
              }
              if ((ushort)(uVar1 * 0x10) < (ushort)(uVar3 * 0x10)) {
                uVar4 = (uint)(ushort)(uVar3 * 0x10) + (uint)(ushort)((uVar1 & 0xfff) << 1) * 3;
              }
              else {
                uVar4 = (uint)(ushort)(uVar1 * 0x10) + (uint)(ushort)((uVar3 & 0xfff) << 1) * 3;
              }
              if (uVar4 < (uint)(int)radius._2_2_) {
                _DAT_0040046a = (int)(short)cVar5;
                return 4;
              }
            }
          }
        }
        pMVar8 = pMVar8 + 1;
        cVar5 = cVar5 + '\x01';
        if (cVar5 == '\x04') {
          return 0;
        }
      } while( true );
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// trackball -> velocity, gravity while airborne

void object_step(MM_ObjectCore *obj)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  if ((obj->status != 2) && (obj->status != 3)) {
    if (_race_state == 1) {
      demo_steer((MM_MarbleRecord *)obj);
    }
    else {
      cVar1 = *(char *)&obj[1].screen_xy.y;
      if ((obj->airborne == 2) ||
         (((((((cVar1 != '\0' && (cVar1 != ';')) && (cVar1 != '-')) &&
             ((cVar1 != '.' && (cVar1 != '8')))) &&
            ((cVar1 != '9' && ((cVar1 != ':' && (cVar1 != '/')))))) && (cVar1 != '0')) &&
          (cVar1 != '1')))) {
        if ((obj->airborne != 0) &&
           (obj->velocity_z = obj->velocity_z + -0x6000, obj->velocity_z < -0x50000)) {
          obj->velocity_z = -0x50000;
        }
      }
      else {
        if (_player_count == 1) {
          pick_trackball();
        }
        else {
          move_x = *(byte *)&obj[3].screen_xy.x;
          move_y = (byte)obj[3].screen_xy.x;
        }
        iVar2 = (short)(char)move_y * 0x160;
        iVar3 = (short)-(short)(char)move_x * 0x160;
        if ((obj->mode == 1) || (obj->mode == 5)) {
          sVar4 = 0x1f - *(char *)&obj[1].screen_xy.x;
          if ((obj->mode == 5) && (sVar4 < 4)) {
            sVar4 = 4;
          }
          iVar2 = (int)(short)((uint)iVar2 >> 8) * (int)sVar4 * 8;
          iVar3 = (int)(short)((uint)iVar3 >> 8) * (int)sVar4 * 8;
        }
        obj->velocity_x = iVar2 + obj->velocity_x;
        obj->velocity_y = iVar3 + obj->velocity_y;
      }
      object_drag(obj);
    }
  }
  return;
}



// in a one-player game both trackballs drive the marble; this frame's input comes from whichever
// moved more (|dx|+|dy|), player 1 on a tie.

void pick_trackball(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar1 = (short)marble_p1.trackball_dx;
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  sVar2 = (short)marble_p1.trackball_dy;
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  sVar3 = (short)marble_p2.trackball_dx;
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  sVar4 = (short)marble_p2.trackball_dy;
  if (sVar4 < 0) {
    sVar4 = -sVar4;
  }
  if ((short)(sVar2 + sVar1) < (short)(sVar4 + sVar3)) {
    move_x = marble_p2.trackball_dx;
    move_y = marble_p2.trackball_dy;
  }
  else {
    move_x = marble_p1.trackball_dx;
    move_y = marble_p1.trackball_dy;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// The attract-mode demo (race state 1): FUN_1815A steers the marble through a list of waypoints
// (0x1D364 per race -> 0x400446): cell x, cell y, speed, caption (-1 none). Within 32/16... of a
// waypoint it moves on to the next (showing the caption, BIOS 0x12A, for 90 frames); the list's end
// (0) ends the demo (0x40075A = 1).

void demo_steer(MM_MarbleRecord *obj)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ushort uVar5;
  int iVar4;
  short sVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  
  while( true ) {
    pcVar3 = _demo_waypoints;
    if (*_demo_waypoints == '\0') {
      return;
    }
    iVar1 = ((short)*_demo_waypoints * 0x80000 - obj->world_x) + 0x40000;
    iVar2 = ((short)_demo_waypoints[1] * 0x80000 - obj->world_y) + 0x40000;
    sVar8 = (short)((uint)((int)(short)_demo_waypoints[2] << 0x10) >> 8);
    if (iVar1 < 0) {
      iVar4 = -iVar1;
    }
    else {
      iVar4 = iVar1;
    }
    uVar5 = (ushort)(iVar4 >> 0xc);
    if (iVar2 < 0) {
      iVar4 = -iVar2;
    }
    else {
      iVar4 = iVar2;
    }
    uVar9 = (ushort)(iVar4 >> 0xc);
    if ((0x1f < uVar5) || (0x1f < uVar9)) break;
    if (-1 < _demo_waypoints[3]) {
      bios_print_at(*(int *)(&DAT_000242aa + (short)((short)_demo_waypoints[3] << 2)),0x3400,0x5a);
    }
    _demo_waypoints = pcVar3 + 4;
    if (*_demo_waypoints == '\0') {
      _demo_finished = 1;
      obj->timer_frames = 0xff;
    }
  }
  if (uVar9 < uVar5) {
    uVar5 = uVar5 + (uVar9 >> 3) * 3;
  }
  else {
    uVar5 = uVar9 + (uVar5 >> 3) * 3;
  }
  if (uVar5 == 0) {
    sVar6 = 0;
    sVar7 = 0;
  }
  else {
    sVar6 = (short)(iVar1 / (int)(short)uVar5);
    sVar7 = (short)(iVar2 / (int)(short)uVar5);
  }
  if (uVar5 < 0x40) {
    sVar8 = 0xc0;
  }
  obj->velocity_x = (((int)sVar8 * (int)sVar6 >> 4) - obj->velocity_x >> 3) + obj->velocity_x;
  obj->velocity_y = (((int)sVar8 * (int)sVar7 >> 4) - obj->velocity_y >> 3) + obj->velocity_y;
  if ((obj->airborne != 0) &&
     (obj->velocity_z = obj->velocity_z + -0x6000, obj->velocity_z < -0x50000)) {
    obj->velocity_z = -0x50000;
  }
  object_drag((MM_ObjectCore *)obj);
  return;
}



// Enemy steering: aim the velocity at the next path node or the target marble.

void steer(MM_EnemyRecord *obj)

{
  char cVar1;
  ushort uVar3;
  int iVar2;
  ushort uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar10;
  int iVar9;
  
  at_node(obj);
  if (obj->airborne == 2) {
    if ((obj->airborne != 0) &&
       (obj->velocity_z = obj->velocity_z + -0x6000, obj->velocity_z < -0x50000)) {
      obj->velocity_z = -0x50000;
    }
  }
  else {
    iVar8 = (&object_table)[obj->target_player_index];
    cVar1 = *(char *)(iVar8 + 0x1a);
    if ((((obj->mode == 0x21) && (*(char *)(iVar8 + 0x18) == '\x01')) &&
        (obj->zone == *(byte *)(iVar8 + 0x1b))) &&
       (((cVar1 == '\0' || (cVar1 == '\x01')) || (cVar1 == '\x05')))) {
      iVar6 = *(int *)(iVar8 + 0xc) - obj->world_x;
      iVar8 = *(int *)(iVar8 + 0x10) - obj->world_y;
    }
    else {
      iVar6 = ((short)*(char *)obj->current_path_node * 0x80000 - obj->world_x) + 0x40000;
      iVar8 = ((short)((char *)obj->current_path_node)[1] * 0x80000 - obj->world_y) + 0x40000;
    }
    if (iVar6 < 0) {
      iVar2 = -iVar6;
    }
    else {
      iVar2 = iVar6;
    }
    uVar3 = (ushort)(iVar2 >> 0xc);
    if (iVar8 < 0) {
      iVar2 = -iVar8;
    }
    else {
      iVar2 = iVar8;
    }
    uVar4 = (ushort)(iVar2 >> 0xc);
    if (uVar4 < uVar3) {
      uVar3 = uVar3 + (uVar4 >> 3) * 3;
    }
    else {
      uVar3 = uVar4 + (uVar3 >> 3) * 3;
    }
    if (uVar3 == 0) {
      sVar7 = 0;
      sVar10 = 0;
    }
    else {
      sVar7 = (short)(iVar6 / (int)(short)uVar3);
      sVar10 = (short)(iVar8 / (int)(short)uVar3);
    }
    if (uVar3 < 0x40) {
      obj->steering_speed = 0x10000;
    }
    sVar5 = (short)((uint)obj->steering_speed >> 8);
    iVar8 = ((int)sVar5 * (int)sVar7 >> 4) - obj->velocity_x;
    iVar2 = iVar8 >> 5;
    iVar6 = ((int)sVar5 * (int)sVar10 >> 4) - obj->velocity_y;
    iVar9 = iVar6 >> 5;
    if (obj->mode == 0x24) {
      sVar7 = 0x1f - (char)obj->knockback_countdown;
      if (sVar7 < 0) {
        sVar7 = 0;
      }
      iVar2 = (int)(short)(iVar8 >> 0xd) * (int)sVar7 * 8;
      iVar9 = (int)(short)(iVar6 >> 0xd) * (int)sVar7 * 8;
    }
    obj->velocity_x = iVar2 + obj->velocity_x;
    obj->velocity_y = iVar9 + obj->velocity_y;
  }
  object_drag((MM_ObjectCore *)obj);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (each tick on Aerial while they are on): each block counts down, then plays its rise-and-fall
// animation (0x21342) and waits again; a sound for the first of each group of 12 that starts.

void popups_update(void)

{
  ushort uVar1;
  char cVar2;
  MM_PopupRecord *slot;
  MM_PopupRecord *local_10;
  MM_PopupRecord *local_c;
  MM_PopupRecord *local_8;
  
  if ((_race_number == 3) && (popup_zone_active != 0)) {
    slot = popup_slots;
    local_8 = (MM_PopupRecord *)0x402000;
    local_c = (MM_PopupRecord *)0x402000;
    local_10 = (MM_PopupRecord *)0x402000;
    cVar2 = '\0';
    do {
      if (slot->countdown < 0) {
        if ((slot->countdown == -1) &&
           (slot->animation_frame_ptr = slot->animation_frame_ptr + 4,
           *(int *)slot->animation_frame_ptr == -1)) {
          sprite_list_remove(0x29,(int)(short)(char)slot->slot_index);
          if ((char)slot->slot_index < '\x18') {
            slot->countdown =
                 *(sword *)((int)popup_repeat_ticks_fixed + (int)(short)((char)slot->slot_index * 2)
                           );
          }
          else {
            slot->countdown = popup_selected_repeat_ticks[(short)(char)slot->slot_index + -0x18];
          }
        }
      }
      else {
        slot->countdown = slot->countdown + -1;
        if (slot->countdown < 1) {
          slot->animation_frame_ptr = &popup_rise_fall_frames;
          slot->countdown = -1;
          sprite_list_add(0x29,(int)(short)(char)slot->slot_index);
          if (cVar2 < '\f') {
            if (slot < local_10) {
              local_10 = slot;
            }
          }
          else if (cVar2 < '\x18') {
            if (slot < local_c) {
              local_c = slot;
            }
          }
          else if (slot < local_8) {
            local_8 = slot;
          }
          popup_screen((int)slot);
        }
      }
      if (slot->countdown == -1) {
        popup_screen((int)slot);
      }
      slot = slot + 1;
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '$');
    if (local_10 != (MM_PopupRecord *)0x402000) {
      uVar1 = random_number(2);
      if ((local_10->screen_y < -0x17) || (0xe0 < local_10->screen_y)) {
        send_sound(*(int *)(&snd_popup_offscreen + (short)(char)uVar1 * 4));
      }
      else {
        send_sound(*(int *)(&snd_popup + (short)(char)uVar1 * 4));
      }
    }
    if (local_c != (MM_PopupRecord *)0x402000) {
      uVar1 = random_number(2);
      if ((local_c->screen_y < -0x17) || (0xe0 < local_c->screen_y)) {
        send_sound(*(int *)(&snd_popup_offscreen + ((short)(char)uVar1 + 2) * 4));
      }
      else {
        send_sound(*(int *)(&snd_popup + ((short)(char)uVar1 + 2) * 4));
      }
    }
    if (local_8 != (MM_PopupRecord *)0x402000) {
      uVar1 = random_number(2);
      if ((local_8->screen_y < -0x17) || (0xe0 < local_8->screen_y)) {
        send_sound(*(int *)(&snd_popup_offscreen + ((short)(char)uVar1 + 4) * 4));
      }
      else {
        send_sound(*(int *)(&snd_popup + ((short)(char)uVar1 + 4) * 4));
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// a marble in zone 4 or 5 sets the 36 pop-up blocks going (one of four timing sets for the last 12,
// picked at random); none there clears them.

void popups_zone(void)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  MM_MarbleRecord *pMVar5;
  MM_PopupRecord *pMVar6;
  
  if (_race_number == 3) {
    pMVar5 = &marble_p1;
    bVar1 = false;
    for (cVar3 = '\0'; cVar3 != _player_count; cVar3 = cVar3 + '\x01') {
      if ((pMVar5->status == 1) && ((pMVar5->zone == 4 || (pMVar5->zone == 5)))) {
        bVar1 = true;
      }
      pMVar5 = pMVar5 + 1;
    }
    if ((popup_zone_active == 0) && (bVar1)) {
      pMVar6 = popup_slots;
      uVar2 = random_number(4);
      popup_selected_repeat_ticks =
           *(sword **)((int)popup_initial_variation_ptrs + (int)(short)((short)(char)uVar2 << 2));
      bVar4 = 0;
      do {
        pMVar6->slot_index = bVar4;
        if ((char)bVar4 < '\x18') {
          pMVar6->countdown =
               *(sword *)((int)popup_initial_ticks_fixed + (int)(short)((char)bVar4 * 2));
        }
        else {
          pMVar6->countdown = popup_selected_repeat_ticks[(short)(char)bVar4 + -0x18];
        }
        pMVar6->cell_x = popup_cell_x_table[(short)(char)bVar4];
        pMVar6->cell_y = popup_cell_y_table[(short)(char)bVar4];
        cell_to_position((int)pMVar6);
        pMVar6->height_offset =
             *(sword *)((int)popup_height_offset_table + (int)(short)((char)bVar4 * 2));
        pMVar6 = pMVar6 + 1;
        bVar4 = bVar4 + 1;
      } while (bVar4 != 0x24);
      popup_selected_repeat_ticks =
           *(sword **)((int)popup_repeat_variation_ptrs + (int)(short)((short)(char)uVar2 << 2));
      popup_zone_active = 1;
    }
    else if ((!bVar1) && (popup_zone_active != 0)) {
      pMVar6 = popup_slots;
      cVar3 = '\0';
      do {
        if (pMVar6->countdown == -1) {
          sprite_list_remove(0x29,(int)(short)(char)pMVar6->slot_index);
        }
        pMVar6->height_offset = 0;
        pMVar6->cell_y = 0;
        pMVar6->cell_x = 0;
        pMVar6->countdown = 0;
        pMVar6 = pMVar6 + 1;
        cVar3 = cVar3 + '\x01';
      } while (cVar3 != '$');
      popup_zone_active = 0;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// a pop-up block that is up stops the marble at its cell's edge; one it is sitting on when it rises
// throws it into the air.

undefined1 popups_contact(mm_marble *obj)

{
  int iVar1;
  int iVar2;
  sbyte sVar3;
  sbyte sVar4;
  undefined2 extraout_D0u;
  undefined2 extraout_D0u_00;
  ushort uVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  MM_PopupRecord *pMVar9;
  
  sVar4 = (sbyte)obj_cell_y;
  sVar3 = (sbyte)obj_cell_x;
  if ((_race_number == 3) && (popup_zone_active != 0)) {
    uVar8 = 0;
    iVar1 = (int)obj_x_prev >> 0x13;
    iVar2 = (int)physics_start_y >> 0x13;
    pMVar9 = popup_slots;
    cVar7 = '\0';
    do {
      if (((pMVar9->countdown == -1) && (sVar3 == pMVar9->cell_x)) && (sVar4 == pMVar9->cell_y)) {
        obj->x = obj_x_prev;
        obj->y = physics_start_y;
        if ((((sbyte)iVar1 == pMVar9->cell_x) && ((sbyte)iVar2 == pMVar9->cell_y)) &&
           (pMVar9->height_offset == *(short *)&obj->z)) {
          obj->vz = 0x70000;
          obj->z = obj->z + 0xc0000;
          uVar5 = random_number(2);
          if (CONCAT22(extraout_D0u,uVar5) == 0) {
            iVar6 = -0x6000;
          }
          else {
            iVar6 = 0x6000;
          }
          obj->vx = iVar6 + (obj->vx >> 1);
          uVar5 = random_number(2);
          if (CONCAT22(extraout_D0u_00,uVar5) == 0) {
            iVar6 = -0x6000;
          }
          else {
            iVar6 = 0x6000;
          }
          obj->vy = iVar6 + (obj->vy >> 1);
          obj->airborne = 2;
          send_sound(0x45);
        }
        else if ((int)*(short *)&obj->z - (int)pMVar9->height_offset < 0xc) {
          obj->vx = -obj->vx;
          obj->vy = -obj->vy;
        }
        uVar8 = 1;
      }
      pMVar9 = pMVar9 + 1;
      cVar7 = cVar7 + '\x01';
    } while (cVar7 != '$');
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Pop-up block: screen position from its cell and height.

void popup_screen(int slot)

{
  _obj_x_whole = *(char *)(slot + 4) * 8;
  obj_y_whole = *(char *)(slot + 5) * 8;
  *(uint *)(slot + 0xc) =
       CONCAT22(obj_y_whole + *(char *)(slot + 4) * -8 + 0x88,
                (*(short *)(slot + 6) + scroll_screen + 0x54) -
                (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Practice Race only: update the markers that guide the first race (probable).

void practice_markers(void)

{
  char cVar1;
  int arg1;
  
  if (_race_number == 0) {
    arg1 = 0x40098c;
    for (cVar1 = '\0'; cVar1 != _player_count; cVar1 = cVar1 + '\x01') {
      object_screen_pos(arg1);
      arg1 = arg1 + 0xc;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Screen position of an object from its shared whole-pixel position (same projection as the
// marble).

void object_screen_pos(int arg1)

{
  if (*(char *)(arg1 + 10) != -1) {
    _obj_x_whole = *(short *)arg1;
    obj_y_whole = *(word *)(arg1 + 2);
    *(uint *)(arg1 + 6) =
         CONCAT22((obj_y_whole - _obj_x_whole) + 0x88,
                  (*(short *)(arg1 + 4) + scroll_screen + 0x54) -
                  (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// for a player who finished the Ultimate Race: the screen cleared, CONGRATULATIONS! (big), YOU HAVE
// COMPLETED THE ULTIMATE RACE!, the bonus lines (20,000 for finishing, seconds left x 1000 and
// times died x -1000, both capped at 99 / 20) and the TOTAL, then FINAL SCORE: (big). Returns the
// total.

void tl_end_screen(void)

{
  short sVar2;
  short sVar3;
  int iVar1;
  short sVar4;
  word wVar5;
  char cVar6;
  MM_MarbleRecord *obj;
  
  balls_start(0x1c,-1);
  main_loop_count = main_loop_count + '\x01';
  obj = &marble_p1;
  for (cVar6 = '\0'; cVar6 != _player_count; cVar6 = cVar6 + '\x01') {
    if (obj->status == 3) {
      DAT_00400658 = DAT_00400658 + '\x01';
      clear_text_rows(0);
      main_loop_count = main_loop_count + '\x01';
      if (obj->colour_flags == 0) {
        sVar2 = 0x1000;
      }
      else {
        sVar2 = 0x1400;
      }
      if (obj->colour_flags == 0) {
        sVar3 = 0x1400;
      }
      else {
        sVar3 = 0x1000;
      }
      bios_print_number_fmt(0x22b0a,(int)sVar2);
      bios_print_message(0x22aaa,(int)sVar3);
      if (_player_count == 2) {
        if (cVar6 == '\0') {
          iVar1 = 0x2000;
        }
        else {
          iVar1 = 0x2400;
        }
        set_message((int)(&PTR_PTR_0001eef0)[(short)cVar6],0xc,5,iVar1);
      }
      sVar4 = obj->timer_seconds;
      if (99 < sVar4) {
        sVar4 = 99;
      }
      print_number((int)sVar4,1,10,0xf,2,(int)sVar2);
      print_number(sVar4 * 1000,0,0x21,0xf,5,(int)sVar3);
      main_loop_count = main_loop_count + '\x01';
      wVar5 = obj->times_broken;
      if (0x14 < (short)wVar5) {
        wVar5 = 0x14;
      }
      print_number((int)(short)wVar5,0,0xc,0x11,2,(int)sVar2);
      print_number((short)wVar5 * 1000,0,0x21,0x11,5,(int)sVar3);
      iVar1 = sVar4 * 1000 + 20000 + (short)wVar5 * -1000;
      print_number(iVar1,0,0x20,0x13,6,(int)sVar3);
      main_loop_count = main_loop_count + '\x01';
      bios_print_number_fmt(0x22af2,(int)sVar2);
      bios_print_number_fmt(0x22afe,(int)sVar2);
      while (0 < iVar1) {
        iVar1 = iVar1 + -0xfa;
        object_accum_flag((mm_marble *)obj,0xfa);
        print_number(iVar1,0,0x20,0x13,6,(int)sVar3);
        print_number_2(obj->score,0,0x17,0x18,7,(int)sVar2);
        wait_frames(2);
      }
      wait_frames(0x5a);
    }
    obj = obj + 1;
  }
  return;
}



// n balls at random places and speeds (never slower than 16 a frame on either axis); colour -1:
// random colours (and new ball colours), -2: one of the first two, else that colour.

void balls_start(int limit,int colour)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  MM_LevelObjectRecord *pMVar4;
  
  if ((char)colour == -1) {
    balls_palette();
  }
  pMVar4 = &level_object_slots;
  for (cVar3 = '\0'; cVar3 != (char)limit; cVar3 = cVar3 + '\x01') {
    uVar2 = random_number(0x100);
    *(ushort *)&pMVar4->velocity_x = ((uVar2 & 0xff) + 0x24) * 0x10;
    uVar2 = random_number(0x80);
    *(ushort *)((int)&pMVar4->velocity_x + 2) = (uVar2 + 0x30) * 0x10;
    uVar2 = random_number(0x60);
    *(ushort *)&pMVar4->velocity_y = uVar2 - 0x30;
    if ((short)(uVar2 - 0x30) < 0) {
      *(short *)&pMVar4->velocity_y = *(short *)&pMVar4->velocity_y + -0x10;
    }
    else {
      *(short *)&pMVar4->velocity_y = *(short *)&pMVar4->velocity_y + 0x10;
    }
    uVar2 = random_number(0x60);
    *(ushort *)((int)&pMVar4->velocity_y + 2) = uVar2 - 0x30;
    if ((short)(uVar2 - 0x30) < 0) {
      psVar1 = (short *)((int)&pMVar4->velocity_y + 2);
      *psVar1 = *psVar1 + -0x10;
    }
    else {
      psVar1 = (short *)((int)&pMVar4->velocity_y + 2);
      *psVar1 = *psVar1 + 0x10;
    }
    if ((char)colour < '\0') {
      if ((char)colour == -1) {
        uVar2 = random_number(8);
        *(ushort *)&pMVar4->velocity_z = uVar2;
      }
      else {
        uVar2 = random_number(2);
        *(ushort *)&pMVar4->velocity_z = uVar2;
      }
    }
    else {
      *(short *)&pMVar4->velocity_z = (short)(char)colour;
    }
    *(short *)&pMVar4->velocity_z = *(short *)&pMVar4->velocity_z << 0xb;
    sprite_list_add(0x2c,(int)(short)cVar3);
    pMVar4 = (MM_LevelObjectRecord *)((int)&pMVar4->velocity_z + 2);
  }
  ball_count = (char)limit;
  return;
}



// every frame: each ball moves and bounces off the edges of the screen (x 8..0x148, y 0..0xE0 in
// pixels).

void balls_step(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  MM_LevelObjectRecord *pMVar6;
  
  pMVar6 = &level_object_slots;
  for (cVar5 = '\0'; cVar5 != ball_count; cVar5 = cVar5 + '\x01') {
    sVar1 = *(short *)&pMVar6->velocity_x + *(short *)&pMVar6->velocity_y;
    sVar3 = sVar1 >> 4;
    sVar2 = (short)pMVar6->velocity_x + (short)pMVar6->velocity_y;
    sVar4 = sVar2 >> 4;
    if (((sVar3 < 8) && (*(short *)&pMVar6->velocity_y < 0)) ||
       ((0x148 < sVar3 && (0 < *(short *)&pMVar6->velocity_y)))) {
      *(short *)&pMVar6->velocity_y = -*(short *)&pMVar6->velocity_y;
    }
    if (((sVar4 < 0) && ((short)pMVar6->velocity_y < 0)) ||
       ((0xe0 < sVar4 && (0 < (short)pMVar6->velocity_y)))) {
      *(short *)((int)&pMVar6->velocity_y + 2) = -(short)pMVar6->velocity_y;
    }
    if ((((7 < sVar3) && (sVar3 < 0x149)) && (-1 < sVar4)) && (sVar4 < 0xe1)) {
      *(short *)&pMVar6->velocity_x = sVar1;
      *(short *)((int)&pMVar6->velocity_x + 2) = sVar2;
    }
    pMVar6 = (MM_LevelObjectRecord *)((int)&pMVar6->velocity_z + 2);
  }
  return;
}



// Add an object to the sprite display list, sorted for drawing order.
// 
// SPRITE SORT: insert the 14-byte bounding-box record index into the 31-byte sorted draw-order
// array; frame_to_sprites builds a temporary stack record.

void sprite_list_add(int arg1,int arg2)

{
  int iVar1;
  byte bVar2;
  MM_SpriteSortRecord *pMVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_12;
  byte local_11;
  
  local_12 = (byte)arg1;
  local_11 = (byte)arg2;
  frame_to_sprites((int)&local_12);
  pbVar6 = sprite_draw_order;
  while (((*pbVar6 != 0xff && (pbVar6 < (byte *)0x4003db)) &&
         (iVar1 = behind((int)sprite_sort_record_ptrs[(short)(char)*pbVar6],(int)&local_12),
         iVar1 == 0))) {
    pbVar6 = pbVar6 + 1;
  }
  if (pbVar6 < (byte *)0x4003db) {
    bVar2 = 0;
    for (pMVar3 = sprite_sort_records;
        (pMVar3->object_type != 0 && (pMVar3 < (MM_SpriteSortRecord *)0x40038e));
        pMVar3 = pMVar3 + 1) {
      bVar2 = bVar2 + 1;
    }
    if (pMVar3 < (MM_SpriteSortRecord *)0x40038e) {
      pMVar3->object_type = (byte)arg1;
      pMVar3->object_index = (byte)arg2;
      pbVar4 = pbVar6;
      if (*pbVar6 != 0xff) {
        do {
          pbVar5 = pbVar4;
          pbVar4 = pbVar5 + 1;
          if (*pbVar4 == 0xff) break;
        } while (pbVar4 < (byte *)0x4003db);
        for (; pbVar6 <= pbVar5; pbVar5 = pbVar5 + -1) {
          if (pbVar5 < sprite_draw_order + 0x1e) {
            pbVar5[1] = *pbVar5;
          }
        }
      }
      *pbVar6 = bVar2;
    }
  }
  return;
}



// Take an object out of the sprite display list.
// 
// SPRITE SORT: remove a record index and shift following draw-order indices left; 0xFF marks an
// empty position.

void sprite_list_remove(int arg1,int arg2)

{
  byte *pbVar1;
  byte *pbVar2;
  MM_SpriteSortRecord *unaff_A3;
  byte *pbVar3;
  
  pbVar2 = sprite_draw_order;
  while (((*pbVar2 != 0xff && (pbVar2 < (byte *)0x4003db)) &&
         ((unaff_A3 = sprite_sort_record_ptrs[(short)(char)*pbVar2],
          (byte)arg1 != unaff_A3->object_type || ((byte)arg2 != unaff_A3->object_index))))) {
    pbVar2 = pbVar2 + 1;
  }
  if ((pbVar2 < (byte *)0x4003db) && (*pbVar2 != 0xff)) {
    unaff_A3->object_type = 0;
    pbVar3 = pbVar2;
    do {
      pbVar1 = pbVar3;
      pbVar3 = pbVar1 + 1;
      if (*pbVar3 == 0xff) break;
    } while (pbVar3 < (byte *)0x4003db);
    for (; pbVar2 < pbVar1; pbVar2 = pbVar2 + 1) {
      *pbVar2 = pbVar2[1];
    }
    *pbVar2 = 0xff;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// per-row base heights (run-length list, header +12)

void fill_row_bases(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar5;
  short *psVar4;
  sword *psVar6;
  
  psVar4 = *(short **)(_level_header + 0xc);
  psVar6 = row_base_heights;
  while( true ) {
    psVar5 = psVar4 + 1;
    sVar1 = *psVar4;
    if (sVar1 == 0) break;
    psVar4 = psVar4 + 2;
    sVar2 = *psVar5;
    for (sVar3 = 0; sVar3 < sVar1; sVar3 = sVar3 + 1) {
      *psVar6 = sVar2;
      psVar6 = psVar6 + 1;
    }
  }
  return;
}



// the nine creatures at random free spots in the pit.

void pit_start(void)

{
  ushort uVar2;
  int iVar1;
  char cVar3;
  undefined *puVar4;
  undefined4 *slot;
  
  puVar4 = &DAT_00401890;
  cVar3 = '\0';
  do {
    if (puVar4[0x18] == '\x01') {
      return;
    }
    puVar4 = puVar4 + 0x28;
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\t');
  slot = (undefined4 *)&DAT_00401890;
  cVar3 = '\0';
  do {
    if (cVar3 < '\x03') {
      *(undefined1 *)((int)slot + 0x25) = 7;
    }
    else if (cVar3 < '\x06') {
      *(undefined1 *)((int)slot + 0x25) = 8;
    }
    else {
      *(undefined1 *)((int)slot + 0x25) = 9;
    }
    *(undefined1 *)(slot + 6) = 1;
    *(undefined1 *)((int)slot + 0x1a) = 0;
    do {
      uVar2 = random_number(0x20);
      slot[3] = ((uint)uVar2 * 4 + 0x2ca) * 0x10000;
      uVar2 = random_number(0x20);
      slot[4] = ((uint)uVar2 * 4 + 0x2d2) * 0x10000;
      iVar1 = pit_blocked((int)slot);
    } while (iVar1 != 0);
    slot[5] = 0x3f6e0000;
    slot[2] = 0;
    slot[1] = 0;
    *slot = 0;
    *(undefined1 *)((int)slot + 0x1b) = 0;
    pit_next((int)slot);
    pit_screen((int)slot);
    sprite_list_add((int)(short)*(char *)((int)slot + 0x25),(int)(short)*(char *)((int)slot + 0x19))
    ;
    slot = slot + 10;
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\t');
  return;
}



// Pit: end of the pit sequence.

void pit_end(void)

{
  char cVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_00401890;
  cVar1 = '\0';
  do {
    puVar2[0x18] = 0;
    sprite_list_remove((int)(short)(char)puVar2[0x25],(int)(short)(char)puVar2[0x19]);
    puVar2 = puVar2 + 0x28;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 != '\t');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// every tick: a marble on the pit floor (z 0x3F6E, layer 1) sets every creature chasing; they step
// every tick while chasing, every third otherwise.

void pit_update(void)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  MM_MarbleRecord *pMVar4;
  int *slot;
  
  if (_race_number == 4) {
    uVar3 = 0;
    pMVar4 = &marble_p1;
    for (cVar2 = '\0'; cVar2 != _player_count; cVar2 = cVar2 + '\x01') {
      if (((pMVar4->status == 1) && (*(short *)&pMVar4->world_z == 0x3f6e)) && (pMVar4->zone == 1))
      {
        uVar3 = 1;
      }
      pMVar4 = pMVar4 + 1;
    }
    slot = (int *)&DAT_00401890;
    cVar2 = '\0';
    do {
      if (*(char *)(slot + 6) != '\0') {
        *(char *)(slot + 9) = *(char *)(slot + 9) + '\x01';
        if (*(char *)((int)slot + 0x1a) != '\x02') {
          *(undefined1 *)((int)slot + 0x1a) = uVar3;
        }
        if (*(char *)((int)slot + 0x1a) == '\x01') {
          cVar1 = '\x01';
        }
        else {
          cVar1 = '\x03';
        }
        if (cVar1 <= *(char *)(slot + 9)) {
          *(undefined1 *)(slot + 9) = 0;
          if (*(char *)((int)slot + 0x25) == '\a') {
            if (*(char *)((int)slot + 0x1a) == '\x02') {
              slot[7] = slot[7] + 4;
              if (*(int *)slot[7] == -1) {
                pit_next((int)slot);
              }
            }
            else {
              slot[3] = *slot + slot[3];
              slot[4] = slot[1] + slot[4];
              *(char *)((int)slot + 0x1b) = *(char *)((int)slot + 0x1b) + '\x01';
              if ('\x03' < *(char *)((int)slot + 0x1b)) {
                pit_next((int)slot);
                *(undefined1 *)((int)slot + 0x1b) = 0;
              }
            }
          }
          else {
            slot[7] = slot[7] + 4;
            if (*(int *)slot[7] == -1) {
              slot[3] = *slot + slot[3];
              slot[4] = slot[1] + slot[4];
              pit_next((int)slot);
            }
          }
        }
        pit_screen((int)slot);
      }
      slot = slot + 10;
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\t');
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (a marble's update): a marble on layer 1 within 4 units (5 for kind 7) of a creature squashes it:
// +3 seconds, points 0x0E and 500.

void pit_contact(mm_marble *obj)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  undefined4 *slot;
  
  if ((_race_number == 4) && (obj->zone == 1)) {
    slot = (undefined4 *)&DAT_00401890;
    cVar4 = '\0';
    do {
      if ((*(char *)(slot + 6) != '\0') && (*(char *)((int)slot + 0x1a) != '\x02')) {
        cVar3 = '\x04';
        if (*(char *)((int)slot + 0x25) == '\a') {
          cVar3 = '\x05';
        }
        uVar1 = _obj_x_whole - *(short *)(slot + 3);
        if ((short)uVar1 < 0) {
          uVar1 = -uVar1;
        }
        uVar2 = obj_y_whole - *(short *)(slot + 4);
        if ((short)uVar2 < 0) {
          uVar2 = -uVar2;
        }
        if ((uVar1 < (ushort)(short)cVar3) && (uVar2 < (ushort)(short)cVar3)) {
          *(undefined1 *)((int)slot + 0x1a) = 2;
          slot[1] = 0;
          *slot = 0;
          pit_next((int)slot);
          if (*(char *)((int)slot + 0x25) == '\t') {
            slot[7] = &PTR_DAT_00021efe;
            send_sound(0x5c);
          }
          else if (*(char *)((int)slot + 0x25) == '\a') {
            slot[7] = &DAT_00021f7a;
            send_sound(0x5b);
          }
          else {
            send_sound(0x5a);
          }
          *(short *)&obj->field_0x6a = *(short *)&obj->field_0x6a + 3;
          points(obj,0xe);
          object_accum_flag(obj,500);
        }
      }
      slot = slot + 10;
      cVar4 = cVar4 + '\x01';
    } while (cVar4 != '\t');
  }
  return;
}



// Pit: is the pit blocked (a marble or object in the way)?

undefined1 pit_blocked(int slot)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined1 uVar4;
  
  sVar1 = *(short *)(slot + 0xc);
  sVar2 = *(short *)(slot + 0x10);
  uVar4 = 1;
  iVar3 = pit_crowded(slot,(int)sVar1,(int)sVar2);
  if (iVar3 == 0) {
    iVar3 = pit_outside((int)sVar1,(int)sVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
  }
  return uVar4;
}



// another creature (not squashed) within 12 units.

undefined4 pit_crowded(int slot,int x,int y)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_00401890;
  cVar3 = '\0';
  do {
    if ((((undefined *)slot != puVar4) && (puVar4[0x18] != '\0')) && (puVar4[0x1a] != '\x02')) {
      uVar1 = *(short *)(puVar4 + 0xc) - x._2_2_;
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      uVar2 = *(short *)(puVar4 + 0x10) - y._2_2_;
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if ((uVar1 < 0xc) && (uVar2 < 0xc)) {
        return 1;
      }
    }
    puVar4 = puVar4 + 0x28;
    cVar3 = cVar3 + '\x01';
    if (cVar3 == '\t') {
      return 0;
    }
  } while( true );
}



// off the pit floor (the 16 x 16 cell bitmap at 0x24496).

undefined4 pit_outside(int arg1,int arg2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  
  bVar1 = (char)(arg1._2_2_ >> 3) + 0xa7;
  cVar2 = (char)(arg2._2_2_ >> 3) + -0x5a;
  if (((((char)bVar1 < '\0') || ('\x0f' < (char)bVar1)) || (cVar2 < '\0')) || ('\x0f' < cVar2)) {
    uVar3 = 1;
  }
  else if ((1 << (bVar1 & 0x3f) & (int)*(short *)(&DAT_00024496 + (short)(cVar2 * 2))) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// what next, by state (0 wander, 1 chase, 2 squashed).

void pit_next(int slot)

{
  char cVar1;
  
  cVar1 = *(char *)(slot + 0x1a);
  if (-1 < cVar1) {
    if (cVar1 < '\x01') {
      pit_wander(slot);
      pit_animation(slot);
    }
    else if (cVar1 == '\x01') {
      pit_chase(slot);
      pit_animation(slot);
    }
    else if (cVar1 == '\x02') {
      if (*(char *)(slot + 0x25) == '\a') {
        *(undefined ***)(slot + 0x1c) = &PTR_DAT_00021f8a;
      }
      else if (*(char *)(slot + 0x25) == '\b') {
        *(undefined ***)(slot + 0x1c) = &PTR_DAT_00021a62;
      }
      else {
        *(undefined ***)(slot + 0x1c) = &PTR_DAT_00021efe;
      }
    }
  }
  return;
}



// the walk animation for the way it is going.

void pit_animation(int slot)

{
  short sVar1;
  short sVar2;
  char cVar3;
  
  sVar1 = *(short *)slot;
  sVar2 = *(short *)(slot + 4);
  cVar3 = *(char *)(slot + 0x25);
  if ('\x06' < cVar3) {
    if (cVar3 < '\b') {
      *(undefined ***)(slot + 0x1c) = &PTR_DAT_00021f72;
    }
    else if (cVar3 == '\b') {
      if (sVar2 < 1) {
        if (sVar2 < 0) {
          *(undefined **)(slot + 0x1c) = &DAT_00021a32;
        }
        else if (sVar1 < 1) {
          if (sVar1 < 0) {
            *(undefined **)(slot + 0x1c) = &DAT_000219ea;
          }
          else {
            *(undefined ***)(slot + 0x1c) = &PTR_DAT_0002194e;
          }
        }
        else {
          *(undefined **)(slot + 0x1c) = &DAT_0002197a;
        }
      }
      else {
        *(undefined **)(slot + 0x1c) = &DAT_000219b2;
      }
    }
    else if (cVar3 == '\t') {
      if (sVar2 < 1) {
        if (sVar2 < 0) {
          *(undefined **)(slot + 0x1c) = &DAT_00021eb6;
        }
        else if (sVar1 < 1) {
          if (sVar1 < 0) {
            *(undefined **)(slot + 0x1c) = &DAT_00021dc6;
          }
          else {
            *(undefined **)(slot + 0x1c) = &DAT_00021f06;
          }
        }
        else {
          *(undefined **)(slot + 0x1c) = &DAT_00021d4e;
        }
      }
      else {
        *(undefined **)(slot + 0x1c) = &DAT_00021e3e;
      }
    }
  }
  return;
}



// a new random direction (kind 9 sometimes stands still).

void pit_wander(int slot)

{
  undefined2 extraout_D0u;
  ushort uVar1;
  
  if (*(char *)(slot + 0x25) == '\a') {
    uVar1 = random_number(5);
    *(byte *)(slot + 0x26) = (*(char *)(slot + 0x26) + (char)uVar1) - 2U & 0xf;
  }
  else {
    if (*(int *)slot == 0) {
      uVar1 = random_number(2);
      *(char *)(slot + 0x26) = (char)uVar1 << 3;
    }
    else {
      uVar1 = random_number(2);
      *(char *)(slot + 0x26) = (char)uVar1 * '\b' + '\x04';
    }
    uVar1 = random_number(4);
    if ((CONCAT22(extraout_D0u,uVar1) == 0) && (*(char *)(slot + 0x25) == '\t')) {
      *(undefined1 *)(slot + 0x26) = 0x10;
      *(undefined4 *)(slot + 4) = 0;
      *(undefined4 *)slot = 0;
    }
  }
  pit_try(slot);
  return;
}



// try the direction; when blocked, turn (kind 7 a step at a time, the others a quarter turn) up to
// 12 times, else stand still. The position is only probed: it is put back either way.

void pit_try(int slot)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  
  if (*(char *)(slot + 0x26) != '\x10') {
    uVar1 = *(undefined4 *)(slot + 0xc);
    uVar2 = *(undefined4 *)(slot + 0x10);
    if (*(char *)(slot + 0x25) == '\a') {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\x04';
    }
    pit_velocity(slot);
    iVar3 = pit_blocked(slot);
    if (iVar3 != 0) {
      bVar4 = 0;
      do {
        if ((*(char *)(slot + 0x25) == '\a') || ((bVar4 & 3) == 0)) {
          *(undefined4 *)(slot + 0xc) = uVar1;
          *(undefined4 *)(slot + 0x10) = uVar2;
          *(byte *)(slot + 0x26) = cVar5 + *(char *)(slot + 0x26) & 0xf;
          pit_velocity(slot);
          iVar3 = pit_blocked(slot);
          if (iVar3 == 0) goto LAB_0001972e;
        }
        bVar4 = bVar4 + 1;
      } while (bVar4 != 0xc);
      *(undefined1 *)(slot + 0x26) = 0x10;
      *(undefined4 *)(slot + 4) = 0;
      *(undefined4 *)slot = 0;
    }
LAB_0001972e:
    *(undefined4 *)(slot + 0xc) = uVar1;
    *(undefined4 *)(slot + 0x10) = uVar2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// head for the nearest marble.

void pit_chase(int slot)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  ushort uVar5;
  MM_MarbleRecord *pMVar6;
  MM_MarbleRecord *pMVar7;
  
  uVar5 = 0x140;
  pMVar7 = &marble_p1;
  pMVar6 = &marble_p1;
  for (cVar4 = '\0'; cVar4 != _player_count; cVar4 = cVar4 + '\x01') {
    if (pMVar6->status != 0) {
      uVar1 = *(short *)(slot + 0xc) - *(short *)&pMVar6->world_x;
      if ((short)uVar1 < 0) {
        uVar1 = -uVar1;
      }
      uVar2 = *(short *)(slot + 0x10) - *(short *)&pMVar6->world_y;
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if ((ushort)(uVar1 * 0x10) < (ushort)(uVar2 * 0x10)) {
        uVar1 = uVar2 * 0x10 + (uVar1 & 0xfff) * 6;
      }
      else {
        uVar1 = uVar1 * 0x10 + (uVar2 & 0xfff) * 6;
      }
      if (uVar1 < uVar5) {
        pMVar7 = pMVar6;
        uVar5 = uVar1;
      }
    }
    pMVar6 = pMVar6 + 1;
  }
  uVar5 = *(short *)(slot + 0xc) - *(short *)&pMVar7->world_x;
  uVar1 = *(short *)(slot + 0x10) - *(short *)&pMVar7->world_y;
  if (*(char *)(slot + 0x25) == '\a') {
    if ((short)uVar5 < 0) {
      uVar2 = -uVar5;
    }
    else {
      uVar2 = uVar5;
    }
    if ((short)uVar1 < 0) {
      uVar3 = -uVar1;
    }
    else {
      uVar3 = uVar1;
    }
    uVar3 = uVar3 >> 4;
    if (uVar3 == 0) {
      *(undefined1 *)(slot + 0x26) = 0;
    }
    else if (uVar3 < uVar2 >> 4) {
      *(undefined1 *)(slot + 0x26) = 1;
    }
    else if (uVar2 >> 4 < uVar3) {
      *(undefined1 *)(slot + 0x26) = 3;
    }
    else {
      *(undefined1 *)(slot + 0x26) = 2;
    }
    if (((short)uVar5 < 1) || (-1 < (short)uVar1)) {
      if (((short)uVar5 < 0) && ((short)uVar1 < 0)) {
        *(char *)(slot + 0x26) = *(char *)(slot + 0x26) + '\b';
      }
      else if (((short)uVar5 < 0) && (0 < (short)uVar1)) {
        *(char *)(slot + 0x26) = *(char *)(slot + 0x26) + '\x04';
      }
    }
    else {
      *(char *)(slot + 0x26) = *(char *)(slot + 0x26) + '\f';
    }
  }
  else if ((short)uVar1 >> 4 < 1) {
    if ((short)uVar1 >> 4 < 0) {
      *(undefined1 *)(slot + 0x26) = 0xc;
    }
    else if ((short)uVar5 >> 4 < 1) {
      *(undefined1 *)(slot + 0x26) = 8;
    }
    else {
      *(undefined1 *)(slot + 0x26) = 0;
    }
  }
  else {
    *(undefined1 *)(slot + 0x26) = 4;
  }
  pit_toward(slot);
  return;
}



// as FUN_19692, but turning from a quarter turn back, skipping the direction it wanted, 9 tries.

void pit_toward(int slot)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  
  if (*(char *)(slot + 0x26) != '\x10') {
    uVar1 = *(undefined4 *)(slot + 0xc);
    uVar2 = *(undefined4 *)(slot + 0x10);
    if (*(char *)(slot + 0x25) == '\a') {
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\x04';
    }
    pit_velocity(slot);
    iVar4 = pit_blocked(slot);
    if (iVar4 != 0) {
      cVar3 = *(char *)(slot + 0x26);
      *(char *)(slot + 0x26) = *(char *)(slot + 0x26) + -4;
      bVar5 = 0;
      do {
        if ((*(char *)(slot + 0x25) == '\a') || ((bVar5 & 3) == 0)) {
          *(undefined4 *)(slot + 0xc) = uVar1;
          *(undefined4 *)(slot + 0x10) = uVar2;
          *(byte *)(slot + 0x26) = cVar6 + *(char *)(slot + 0x26) & 0xf;
          if (cVar3 != *(char *)(slot + 0x26)) {
            pit_velocity(slot);
            iVar4 = pit_blocked(slot);
            if (iVar4 == 0) goto LAB_00019968;
          }
        }
        bVar5 = bVar5 + 1;
      } while (bVar5 != 9);
      *(undefined1 *)(slot + 0x26) = 0x10;
      *(undefined4 *)(slot + 4) = 0;
      *(undefined4 *)slot = 0;
    }
LAB_00019968:
    *(undefined4 *)(slot + 0xc) = uVar1;
    *(undefined4 *)(slot + 0x10) = uVar2;
  }
  return;
}



// the velocity for direction +0x26 (tables 0x244B6 / 0x244D6), and one step that way (kind 7 keeps
// a quarter of it as its velocity).

void pit_velocity(int slot)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(short *)(&DAT_000244b6 + (short)(*(char *)(slot + 0x26) * 2)) * 0x100;
  iVar1 = *(short *)(&DAT_000244d6 + (short)(*(char *)(slot + 0x26) * 2)) * 0x100;
  *(int *)(slot + 0xc) = iVar2 + *(int *)(slot + 0xc);
  *(int *)(slot + 0x10) = iVar1 + *(int *)(slot + 0x10);
  if (*(char *)(slot + 0x25) == '\a') {
    iVar2 = iVar2 >> 2;
    iVar1 = iVar1 >> 2;
  }
  *(int *)slot = iVar2;
  *(int *)(slot + 4) = iVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (and the first half of FUN_19E42): +0x20 = X << 16 | Y.

void pit_screen(int slot)

{
  _obj_x_whole = *(short *)(slot + 0xc);
  obj_y_whole = *(word *)(slot + 0x10);
  *(uint *)(slot + 0x20) =
       CONCAT22((obj_y_whole - _obj_x_whole) + 0x88,
                (*(short *)(slot + 0x14) + scroll_screen + 0x54) -
                (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1));
  return;
}



// up to two new ones, at the first of the five spots (0x244F6) with none in its column - or, second
// time round, with one at least 4 cells down.

void drops_spawn(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char local_5;
  
  cVar5 = '\0';
LAB_00019a50:
  pcVar7 = &DAT_000244f6;
  cVar6 = '\0';
  do {
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 2;
    cVar2 = *pcVar8;
    iVar9 = 0x4019f8;
    cVar4 = '\0';
    cVar3 = '\0';
    do {
      if (((*(char *)(iVar9 + 0x18) == '\x01') && ((short)cVar1 == *(short *)(iVar9 + 0xc) >> 3)) &&
         (cVar4 = cVar4 + '\x01', cVar4 < '\x02')) {
        local_5 = cVar3;
      }
      iVar9 = iVar9 + 0x38;
      cVar3 = cVar3 + '\x01';
    } while (cVar3 != '\n');
    if ((cVar4 <= cVar5) &&
       ((cVar4 != '\x01' ||
        (3 < (int)(short)cVar2 -
             ((int)*(short *)(*(int *)(&DAT_0001f0ba + (short)local_5 * 4) + 0x10) >> 3))))) {
      iVar9 = 0x4019f8;
      cVar4 = '\0';
      goto LAB_00019ad6;
    }
    cVar6 = cVar6 + '\x01';
  } while (cVar6 != '\x05');
  goto LAB_00019b98;
  while( true ) {
    iVar9 = iVar9 + 0x38;
    cVar4 = cVar4 + '\x01';
    if (cVar4 == '\n') break;
LAB_00019ad6:
    if (*(char *)(iVar9 + 0x18) != '\x01') break;
  }
  if (cVar4 == '\n') {
    return;
  }
  *(undefined1 *)(iVar9 + 0x18) = 1;
  *(undefined1 *)(iVar9 + 0x1a) = 1;
  *(int *)(iVar9 + 0xc) = (short)cVar1 * 0x80000 + 0x40000;
  *(int *)(iVar9 + 0x10) = (short)cVar2 * 0x80000 + 0x40000;
  *(undefined4 *)(iVar9 + 0x14) = 0x3fd80000;
  *(undefined1 *)(iVar9 + 0x24) = 0;
  *(undefined1 *)(iVar9 + 0x1b) = 0;
  *(undefined1 *)(iVar9 + 0x25) = 8;
  *(undefined ***)(iVar9 + 0x1c) = &PTR_DAT_000224ca;
  *(undefined4 *)(iVar9 + 4) = 0xfffc0000;
  drop_screen(iVar9);
  sprite_list_add(0xf,(int)(short)*(char *)(iVar9 + 0x19));
  send_sound(*(int *)((int)&DAT_00024500 + (int)(short)((short)cVar6 << 2)));
LAB_00019b98:
  cVar5 = cVar5 + '\x01';
  if ('\x01' < cVar5) {
    return;
  }
  goto LAB_00019a50;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// every tick.

void drops_update(void)

{
  uint uVar1;
  short sVar2;
  sword *psVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar7;
  int iVar6;
  char cVar8;
  char cVar9;
  MM_ObjectCore *pMVar10;
  MM_ObjectCore *slot;
  
  if (_race_number == 4) {
    if ((DAT_00400762 != '\0') && ((_tick_count & 7) == 0)) {
      drops_spawn();
    }
    slot = (MM_ObjectCore *)0x4019f8;
    cVar9 = '\0';
    do {
      bVar5 = false;
      if (slot->status != 0) {
        psVar3 = &(slot->screen_xy_prev1).y;
        *(char *)psVar3 = *(char *)psVar3 + '\x01';
        if ((char)(slot->screen_xy_prev1).y <= *(char *)&(slot->screen_xy_prev1).y) {
          *(undefined1 *)&(slot->screen_xy_prev1).y = 0;
          *(int *)&slot->visible = *(int *)&slot->visible + 4;
          if ((**(int **)&slot->visible == -1) && (slot->mode != 2)) {
            pMVar10 = (MM_ObjectCore *)0x4019f8;
            bVar4 = true;
            cVar8 = '\0';
            do {
              if ((((pMVar10 != slot) && (pMVar10->status == 1)) &&
                  (*(short *)&pMVar10->world_x == *(short *)&slot->world_x)) &&
                 (*(short *)&pMVar10->world_y < *(short *)&slot->world_y)) {
                bVar4 = false;
                break;
              }
              pMVar10 = pMVar10 + 1;
              cVar8 = cVar8 + '\x01';
            } while (cVar8 != '\n');
            *(undefined ***)&slot->visible = &PTR_DAT_000224d6;
            slot->mode = 0;
            if (slot->zone != 0) {
              slot->zone = slot->zone - 1;
            }
            if (slot->zone == 0) {
              if ((slot->velocity_y == -0x20000) && (bVar4)) {
                *(undefined1 *)((int)&(slot->screen_xy_prev1).y + 1) = 1;
                slot->velocity_y = -0x40000;
                uVar7 = random_number(2);
                slot->zone = (char)uVar7 + 4;
              }
              else {
                *(undefined1 *)((int)&(slot->screen_xy_prev1).y + 1) = 4;
                slot->velocity_y = -0x20000;
                uVar7 = random_number(2);
                slot->zone = (char)uVar7 + 1;
              }
            }
          }
          else if ((**(int **)&slot->visible == -1) && (slot->mode == 2)) {
            slot->status = 0;
            sprite_list_remove(0xf,(int)(short)(char)slot->colour_flags);
          }
        }
        if (slot->mode == 0) {
          uVar1 = slot->world_y;
          slot->world_y = slot->velocity_y + slot->world_y;
          object_pos(slot);
          iVar6 = floor_under_object(1);
          if (slot->world_z < iVar6) {
            slot->world_y = uVar1 & 0xfffc0000;
            *(undefined **)&slot->visible = &DAT_000224e2;
            *(undefined1 *)&(slot->screen_xy_prev1).y = 0;
            *(undefined1 *)((int)&(slot->screen_xy_prev1).y + 1) = 1;
            slot->mode = 2;
            bVar5 = true;
          }
        }
        drop_screen((int)slot);
        if (((bVar5) && (*(short *)&slot->world_x >> 3 < 0x35)) &&
           ((sVar2 = (slot->screen_xy_prev1).x, -1 < sVar2 && (sVar2 < 0xf0)))) {
          send_sound(0x59);
        }
      }
      slot = slot + 1;
      cVar9 = cVar9 + '\x01';
    } while (cVar9 != '\n');
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (a marble's update): touching a running one: it is taken (marble state 0x0B, +0x57 = 0x66), the
// dropped one bursts (0x22546).

void drops_contact(mm_marble *obj)

{
  char cVar1;
  int iVar2;
  
  if (_race_number == 4) {
    iVar2 = 0x4019f8;
    cVar1 = '\0';
    do {
      if ((*(char *)(iVar2 + 0x18) != '\0') && (*(char *)(iVar2 + 0x1a) == '\0')) {
        if (((short)(*(short *)(iVar2 + 0xc) + -6) <= _obj_x_whole) &&
           (((_obj_x_whole < (short)(*(short *)(iVar2 + 0xc) + 6) &&
             ((short)(*(short *)(iVar2 + 0x10) + -4) <= (short)obj_y_whole)) &&
            ((short)obj_y_whole < (short)(*(short *)(iVar2 + 0x10) + 8))))) {
          *(undefined1 *)(iVar2 + 0x1a) = 2;
          *(undefined **)(iVar2 + 0x1c) = &DAT_00022546;
          *(undefined1 *)(iVar2 + 0x25) = 4;
          *(undefined1 *)(iVar2 + 0x24) = 0;
          obj->mode = 0xb;
          obj->impact_meter = 0x66;
          send_sound(0x3e);
        }
      }
      iVar2 = iVar2 + 0x38;
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\n');
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// screen position, and wall masks in three columns of the course (cells x 0x29 / 0x31 / 0x39 from y
// 0x34 on), else none.

void drop_screen(int slot)

{
  char cVar1;
  
  _obj_x_whole = *(short *)(slot + 0xc);
  obj_y_whole = *(word *)(slot + 0x10);
  *(uint *)(slot + 0x20) =
       CONCAT22((obj_y_whole - _obj_x_whole) + 0x88,
                (*(short *)(slot + 0x14) + scroll_screen + 0x54) -
                (short)((int)_obj_x_whole + (int)(short)obj_y_whole >> 1));
  cVar1 = (char)(*(short *)(slot + 0xc) >> 3);
  if ((((cVar1 == '9') || (cVar1 == '1')) || (cVar1 == ')')) &&
     ('3' < (char)(*(short *)(slot + 0x10) >> 3))) {
    wall_masks((mm_marble *)slot,3);
  }
  else {
    cVar1 = '\0';
    do {
      *(undefined2 *)(slot + 0x26 + (int)(short)(cVar1 * 6)) = 0;
      cVar1 = cVar1 + '\x01';
    } while (cVar1 != '\x03');
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Course screen setup: level header for the race, clear video, draw the course rows, load the
// palettes, clear the text layer.

void race_screen_setup(void)

{
  _race_number = 0;
  _height_data_page = 0;
  _DAT_00400664 = 1;
  _level_header = level_table;
  clear_text_rows(0);
  clear_8k();
  draw_course_rows();
  load_palette_table();
  return;
}



// WARNING: Removing unreachable block (ram,0x0001a2e2)
// WARNING: Removing unreachable block (ram,0x0001a408)
// WARNING: Removing unreachable block (ram,0x0001a412)
// WARNING: Removing unreachable block (ram,0x0001a414)
// WARNING: Removing unreachable block (ram,0x0001a418)
// WARNING: Removing unreachable block (ram,0x0001a41a)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Game-supplied self-test page: waits for the test switch, then draws a course screen (probable).

void game_test_screen(void)

{
  do {
  } while ((DAT_00f60001 & 1) == 0);
  clear_text_rows(0);
  load_palette_table();
  bios_print_message(0x22a9e,0x2000);
  bios_print_message(0x22906,0x2000);
  *DAT_000001dc = 0;
  *DAT_000001d8 = 0;
  do {
  } while( true );
}



// Write 192 colour words from a ROM table to their palette addresses, then the alphanumeric
// colours.

void load_palette_table(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  
  sVar1 = 0;
  puVar2 = &DAT_00024694;
  puVar3 = &DAT_00024514;
  do {
    *(undefined2 *)*puVar2 = *puVar3;
    sVar1 = sVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 < 0xc0);
  load_alpha_palette();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Classify every cell, then pack 10-bit dictionary indices into the hidden columns.
// 
// COLLISION TOUR 03: at level setup, rasterize height primitives into temporary workspace, classify
// terrain corners, then pack compact collision/terrain codes into hidden VIDEO RAM columns. The
// decompiler types scratch bytes as MM_LevelObjectRecord: do NOT treat that temporary array as
// active game objects.

void build_collision(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  MM_LevelObjectRecord *pMVar6;
  short sVar7;
  short *psVar8;
  short *psVar9;
  int local_e;
  short local_a;
  sword *local_8;
  
  sVar4 = *(short *)(_level_header + 0x1a);
  psVar8 = *(short **)(_level_header + 8);
  local_8 = row_base_heights;
  _DAT_0040065e = _terrain_code_table + *(short *)(_level_header + 0x24) * 2 + -2;
  sVar5 = -0x18;
  do {
    sVar1 = sVar5 + 0x18;
    sVar7 = 0x18;
    if (*(short *)(_level_header + 0x18) + -0x18 < (int)sVar1) {
      sVar7 = *(short *)(_level_header + 0x18) - sVar1;
    }
    sVar2 = 0;
    pMVar6 = &level_object_slots;
    do {
      pMVar6->velocity_x = 0;
      sVar2 = sVar2 + 1;
      pMVar6 = (MM_LevelObjectRecord *)&pMVar6->velocity_y;
    } while (sVar2 < 0x420);
    local_e = *(int *)(_level_header + 0x1c);
    slapstic_select_bank((int)(short)(char)(&DAT_00024994)[_race_number]);
    psVar9 = psVar8;
    for (uVar3 = 0; (short)uVar3 < sVar4; uVar3 = uVar3 + 1) {
      main_loop_count = main_loop_count + '\x01';
      psVar8 = psVar9;
      if ((uVar3 & 0xf) == 0) {
        psVar8 = psVar9 + 1;
        local_a = *psVar9;
      }
      raster_primitive(local_e,(int)(short)(sVar5 + 0x2d),(int)(short)((sVar1 >> 1) + 0x15),
                       (int)sVar7,(int)(short)(local_a >> ((byte)uVar3 & 0xf) & 1));
      local_e = local_e + 8;
      psVar9 = psVar8;
    }
    while( true ) {
      psVar8 = psVar9 + 1;
      local_a = *psVar9;
      if (((int)local_a & 0xfffeU) == 0xfffe) break;
      psVar9 = psVar9 + 2;
      *(short *)((int)&level_object_slots +
                (((int)local_a >> 8 & 0xffU) * 0x16 + ((int)local_a & 0xffU)) * 8) = *psVar8;
    }
    slapstic_select_bank((int)_height_data_page);
    pMVar6 = &level_object_slots;
    for (sVar5 = 0; sVar5 < sVar7; sVar5 = sVar5 + 1) {
      main_loop_count = main_loop_count + '\x01';
      classify_cell((int)sVar5 & 1,(int)*local_8,(int)pMVar6);
      pMVar6 = (MM_LevelObjectRecord *)&pMVar6[2].velocity_y;
      local_8 = local_8 + 1;
    }
    pMVar6 = &level_object_slots;
    for (sVar5 = 0; sVar5 < sVar7 >> 1; sVar5 = sVar5 + 1) {
      collision_pack_row((int)&VIDEORAM +
                         (int)(short)(&DAT_0001eb3a)[(int)sVar5 + ((int)sVar1 >> 1)],(int)pMVar6);
      pMVar6 = (MM_LevelObjectRecord *)&pMVar6[4].velocity_z;
    }
    sVar5 = sVar1;
  } while (local_a != -1);
  pMVar6 = &level_object_slots;
  for (sVar4 = 0; sVar4 < 0x46b; sVar4 = sVar4 + 1) {
    pMVar6->velocity_x = 0;
    pMVar6 = (MM_LevelObjectRecord *)&pMVar6->velocity_y;
  }
  return;
}



// Row decompressor (hand-written assembly): one 36-tile playfield row from an MSB-first bitstream.
// Codes: 1+12-bit literal (+remember flag), 0000+n run counting up from LAST, 0kkk+n run of a fixed
// tile, 0101/0110+n alternating pair, 0111+5-bit dictionary index. Palette bits come from a
// separate run-length stream.

void decode_row(int arg1,int arg2,int arg3)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  short unaff_D3w;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  short unaff_D6w;
  byte *pbVar8;
  short *psVar9;
  short *psVar10;
  
  cVar4 = '\0';
  bVar5 = 0;
  psVar9 = (short *)arg1;
  do {
    uVar2 = *(int *)arg2 >> ((byte)(0x12 - bVar5) & 0x3f);
    uVar3 = (ushort)uVar2;
    uVar7 = uVar3 & 0x1fff;
    if ((uVar2 & 0x2000) == 0) {
      if ((uVar2 & 0x1c00) == 0) {
        uVar3 = (short)(uVar3 & 0x1fff) >> 7 & 7;
        do {
          if (cVar4 == '\0') {
            pbVar8 = (byte *)(arg3 + 1);
            cVar4 = *(char *)arg3;
            arg3 = arg3 + 2;
            unaff_D3w = (ushort)*pbVar8 << 8;
          }
          cVar4 = cVar4 + -1;
          unaff_D6w = unaff_D6w + 1;
          psVar10 = psVar9 + 1;
          *psVar9 = unaff_D3w + unaff_D6w;
          uVar3 = uVar3 - 1;
          psVar9 = psVar10;
        } while (-1 < (short)uVar3);
        bVar6 = bVar5 + 7;
      }
      else if ((uVar3 & 0x1c00) == 0x1c00) {
        if (cVar4 == '\0') {
          pbVar8 = (byte *)(arg3 + 1);
          cVar4 = *(char *)arg3;
          arg3 = arg3 + 2;
          unaff_D3w = (ushort)*pbVar8 << 8;
        }
        cVar4 = cVar4 + -1;
        psVar10 = psVar9 + 1;
        *psVar9 = unaff_D3w + *(short *)(&tile_dictionary + (short)((short)uVar7 >> 4 & 0x3e));
        bVar6 = bVar5 + 9;
      }
      else if ((uVar3 & 0x1c00) < 0x1001) {
        uVar3 = (short)(uVar3 & 0x1fff) >> 7 & 7;
        sVar1 = *(short *)(&fixed_tiles + (short)((short)uVar7 >> 9 & 0xe));
        do {
          if (cVar4 == '\0') {
            pbVar8 = (byte *)(arg3 + 1);
            cVar4 = *(char *)arg3;
            arg3 = arg3 + 2;
            unaff_D3w = (ushort)*pbVar8 << 8;
          }
          cVar4 = cVar4 + -1;
          psVar10 = psVar9 + 1;
          *psVar9 = unaff_D3w + sVar1;
          uVar3 = uVar3 - 1;
          psVar9 = psVar10;
        } while (-1 < (short)uVar3);
        bVar6 = bVar5 + 7;
      }
      else {
        uVar7 = 0x4d;
        if ((uVar2 & 0x400) == 0) {
          uVar7 = 0x4e;
        }
        uVar3 = (short)(uVar3 & 0x1fff) >> 7 & 7;
        do {
          if (cVar4 == '\0') {
            pbVar8 = (byte *)(arg3 + 1);
            cVar4 = *(char *)arg3;
            arg3 = arg3 + 2;
            unaff_D3w = (ushort)*pbVar8 << 8;
          }
          cVar4 = cVar4 + -1;
          psVar10 = psVar9 + 1;
          *psVar9 = unaff_D3w + uVar7;
          uVar7 = uVar7 ^ 3;
          uVar3 = uVar3 - 1;
          psVar9 = psVar10;
        } while (-1 < (short)uVar3);
        bVar6 = bVar5 + 7;
      }
    }
    else {
      if (cVar4 == '\0') {
        pbVar8 = (byte *)(arg3 + 1);
        cVar4 = *(char *)arg3;
        arg3 = arg3 + 2;
        unaff_D3w = (ushort)*pbVar8 << 8;
      }
      cVar4 = cVar4 + -1;
      if ((uVar2 & 1) != 0) {
        unaff_D6w = (short)uVar7 >> 1;
      }
      psVar10 = psVar9 + 1;
      *psVar9 = unaff_D3w + ((short)uVar7 >> 1);
      bVar6 = bVar5 + 0xe;
    }
    bVar5 = bVar6 & 0xef;
    if ((bVar6 & 0x10) != 0) {
      arg2 = arg2 + 2;
    }
    psVar9 = psVar10;
  } while (psVar10 < (short *)(arg1 + 0x48));
  return;
}



// Re-sort an object within the sprite display list after it moves (probable).
// 
// SPRITE SORT: update the ordering of an existing record without physically moving its 14-byte
// record.

void sprite_list_resort(int arg1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = sprite_draw_order;
  pbVar4 = sprite_draw_order + (arg1 & 0xff);
  while( true ) {
    if ((*pbVar3 == 0xff) || (*pbVar4 == 0xff)) {
      return;
    }
    iVar2 = behind((int)sprite_sort_record_ptrs[*pbVar3],(int)sprite_sort_record_ptrs[*pbVar4]);
    if (iVar2 != 0) {
      bVar1 = *pbVar3;
      *pbVar3 = *pbVar4;
      *pbVar4 = bVar1;
    }
    pbVar3 = pbVar3 + 1;
    if (pbVar3 == &operator_options) break;
    pbVar4 = pbVar4 + 1;
    if (pbVar4 == &operator_options) {
      return;
    }
  }
  return;
}



// 1 if box X must be drawn after (in front of) box Y.
// 
// SPRITE SORT: compare two 14-byte X/Y/Z min-max bounding boxes; this determines drawing priority,
// not gameplay collision.

undefined1 behind(int arg1,int arg2)

{
  undefined1 uVar1;
  
  if ((int)*(short *)(arg2 + 2) + (int)*(short *)(arg2 + 4) + (int)*(short *)(arg2 + 6) <
      (int)*(short *)(arg1 + 8) + (int)*(short *)(arg1 + 10) + (int)*(short *)(arg1 + 0xc)) {
    if ((int)*(short *)(arg1 + 2) + (int)*(short *)(arg1 + 4) + (int)*(short *)(arg1 + 6) <
        (int)*(short *)(arg2 + 8) + (int)*(short *)(arg2 + 10) + (int)*(short *)(arg2 + 0xc)) {
      if (*(short *)(arg2 + 4) < *(short *)(arg1 + 10)) {
        if (*(short *)(arg1 + 4) < *(short *)(arg2 + 10)) {
          if (*(short *)(arg2 + 2) < *(short *)(arg1 + 8)) {
            if (*(short *)(arg1 + 2) < *(short *)(arg2 + 8)) {
              if (*(short *)(arg2 + 6) < *(short *)(arg1 + 0xc)) {
                uVar1 = 1;
              }
              else {
                uVar1 = 0;
              }
            }
            else {
              uVar1 = 1;
            }
          }
          else {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the motion objects of one animation frame. a0 = frame (dx, dy, -, -, -, -, long sprite-data
// pointer with bit 0 = mirrored), (d1, d2) = screen position in sprite units (X + 24, Y + 16), d3 =
// bits or-ed into every code. Returns [(code, X word, Y word)] as written to sprite RAM.

void frame_sprites(mm_marble *obj,int d1,int d2,int d3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  char *pcVar6;
  ushort uVar7;
  uint uVar8;
  short sVar9;
  char cVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  short *psVar15;
  
  if (obj != (mm_marble *)0xffffffff) {
    sVar3 = *(char *)&obj->vx + d1._2_2_;
    sVar4 = *(char *)((int)&obj->vx + 1) + d2._2_2_;
    pcVar6 = (char *)(obj->vz & 0xfffffffe);
    if ((obj->vz & 1U) == 0) {
      uVar8 = 0;
      sVar9 = 0x100;
    }
    else {
      uVar8 = 0x8000;
      sVar9 = -0x100;
    }
    cVar10 = *pcVar6;
    if (cVar10 == -1) {
      cVar10 = pcVar6[2];
      uVar7 = (pcVar6[3] + sVar3) * 0x20 & 0x3fe0;
      puVar11 = _mo_link_1;
      puVar12 = _mo_link_2;
      puVar13 = _mo_link_0;
      psVar15 = _mo_link_3;
      do {
        _mo_link_2 = puVar12 + 1;
        *puVar12 = uVar7;
        uVar5 = CONCAT11((char)(uVar8 >> 8),pcVar6[4]);
        uVar8 = (uint)uVar5;
        _mo_link_0 = puVar13 + 1;
        *puVar13 = uVar5 | (sVar4 + pcVar6[5]) * 0x20 & 0x3fe0U;
        _mo_link_1 = puVar11 + 1;
        *puVar11 = d3._2_2_ | *(ushort *)(pcVar6 + 6);
        _mo_link_3 = psVar15 + 1;
        *psVar15 = _mo_link_count;
        _mo_link_count = _mo_link_count + 1;
        uVar7 = sVar9 + uVar7;
        cVar10 = cVar10 + -1;
        puVar11 = _mo_link_1;
        puVar12 = _mo_link_2;
        puVar13 = _mo_link_0;
        psVar15 = _mo_link_3;
        pcVar6 = pcVar6 + 4;
      } while (cVar10 != '\0');
    }
    else {
      uVar7 = (pcVar6[1] + sVar3) * 0x20 & 0x3fe0;
      cVar1 = pcVar6[2];
      cVar2 = pcVar6[3];
      puVar11 = (ushort *)(pcVar6 + 4);
      puVar12 = _mo_link_1;
      puVar13 = _mo_link_2;
      puVar14 = _mo_link_0;
      psVar15 = _mo_link_3;
      do {
        _mo_link_1 = puVar12 + 1;
        *puVar12 = d3._2_2_ | *puVar11;
        _mo_link_2 = puVar13 + 1;
        *puVar13 = uVar7;
        _mo_link_0 = puVar14 + 1;
        *puVar14 = (ushort)CONCAT31((int3)(uVar8 >> 8),cVar1) | (cVar2 + sVar4) * 0x20 & 0x3fe0U;
        _mo_link_3 = psVar15 + 1;
        *psVar15 = _mo_link_count;
        _mo_link_count = _mo_link_count + 1;
        uVar7 = sVar9 + uVar7;
        cVar10 = cVar10 + -1;
        puVar11 = puVar11 + 1;
        puVar12 = _mo_link_1;
        puVar13 = _mo_link_2;
        puVar14 = _mo_link_0;
        psVar15 = _mo_link_3;
      } while (cVar10 != '\0');
    }
  }
  return;
}



// Pack one row of the height grid into the hidden playfield columns (helper of build_collision)
// (probable).
// 
// COLLISION TOUR 03: bit-pack the classified terrain/collision indices into the off-screen portion
// of VIDEORAM; several 10-bit fields are combined through shifts and masks.

void collision_pack_row(int arg1,int arg2)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  
  sVar2 = 0;
  while( true ) {
    *(uint *)arg1 =
         CONCAT31((int3)(CONCAT22(*(short *)arg2 << 6 | *(ushort *)(arg2 + 8) >> 4,
                                  *(short *)(arg2 + 0x10) << 2 |
                                  (ushort)(((uint)*(ushort *)(arg2 + 8) << 0x1c) >> 0x10)) >> 8),
                  *(byte *)(arg2 + 0x18) | (byte)(*(short *)(arg2 + 0x10) << 2));
    if (sVar2 == 5) break;
    uVar1 = *(ushort *)(arg2 + 0x30);
    puVar3 = (ushort *)(arg1 + 8);
    *(uint *)(arg1 + 4) =
         CONCAT22(*(short *)(arg2 + 0x18) << 8 | *(ushort *)(arg2 + 0x20) >> 2,
                  uVar1 >> 6 |
                  *(short *)(arg2 + 0x28) << 4 |
                  (ushort)(((uint)*(ushort *)(arg2 + 0x20) << 0x1e) >> 0x10));
    arg1 = arg1 + 10;
    *puVar3 = *(ushort *)(arg2 + 0x38) | (ushort)(((uint)uVar1 << 0x1a) >> 0x10);
    arg2 = arg2 + 0x40;
    sVar2 = sVar2 + 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// for one cell: 4 corner heights -> terrain code.
// 
// COLLISION TOUR 03: classify the four corner heights of an 8-unit terrain cell. Common
// slopes/plateaux use compact encodings; uncommon profiles may use a dictionary or custom data.

void classify_cell(int arg1,int arg2,int arg3)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar8;
  int *piVar7;
  short sVar9;
  short sVar10;
  short sVar11;
  
  piVar1 = (int *)*_level_header;
  sVar5 = 0x16;
  do {
    sVar2 = sVar5 + -1;
    if (sVar2 == 0 || sVar5 < 1) {
      if (sVar2 < 0) {
        return;
      }
      if (arg1._2_2_ != 0) {
        *(short *)arg3 = 0;
        return;
      }
    }
    sVar5 = *(short *)arg3;
    sVar9 = *(short *)(arg3 + 2);
    sVar10 = *(short *)(arg3 + 4);
    sVar11 = *(short *)(arg3 + 6);
    sVar3 = arg2._2_2_ + -0x40;
    sVar4 = arg2._2_2_ + 0x40;
    sVar6 = sVar5;
    if ((sVar5 == 0) || (0xfff < sVar5)) {
      if (((((sVar5 == 0) || ((sVar3 <= sVar5 && (sVar5 < sVar4)))) &&
           ((sVar9 == 0 || ((sVar3 <= sVar9 && (sVar9 < sVar4)))))) &&
          ((sVar10 == 0 || ((sVar3 <= sVar10 && (sVar10 < sVar4)))))) &&
         ((sVar11 == 0 || ((sVar3 <= sVar11 && (sVar11 < sVar4)))))) {
        if ((sVar9 == sVar5) && ((sVar10 == sVar9 && (sVar11 == sVar10)))) {
          if (sVar5 != 0) {
            sVar6 = (sVar5 - arg2._2_2_) + -0xfc0;
          }
        }
        else {
          if (sVar5 == sVar9) {
            if (sVar5 == sVar10) {
              if (sVar5 != sVar11) {
                sVar4 = sVar11;
              }
            }
            else {
              sVar4 = sVar10;
            }
          }
          else {
            sVar4 = sVar9;
          }
          if (((sVar5 != sVar10) && (sVar4 != sVar10)) || ((sVar5 != sVar11 && (sVar4 != sVar11))))
          goto LAB_0001ab7c;
          if (sVar4 < sVar5) {
            if (sVar4 == 0) {
              sVar6 = 0x1000;
              sVar4 = sVar5;
            }
            else {
              sVar6 = sVar5 - sVar4;
              sVar4 = sVar5;
            }
          }
          else if (sVar5 == 0) {
            sVar6 = 0x1000;
          }
          else {
            sVar6 = sVar4 - sVar5;
          }
          if (sVar6 == 0x1000) {
            sVar6 = 0x1f;
          }
          else if ((0x60 < sVar6) ||
                  (sVar6 = *(short *)(&DAT_0001ec28 + (short)(sVar6 * 2)), sVar6 < 0))
          goto LAB_0001ab7c;
          sVar6 = sVar6 * 0x80 + (sVar4 - arg2._2_2_) + 0x40;
          if (sVar4 == sVar9) {
            sVar6 = sVar6 + 0x1000;
          }
          if (sVar4 == sVar10) {
            sVar6 = sVar6 + 0x2000;
          }
          if (sVar4 == sVar11) {
            sVar6 = sVar6 + 0x4000;
          }
          if (sVar4 == sVar5) {
            sVar6 = sVar6 + -0x8000;
          }
        }
      }
      else {
LAB_0001ab7c:
        sVar4 = 0x80 - arg2._2_2_;
        if (sVar9 != 0) {
          sVar9 = sVar4 + sVar9;
        }
        if (sVar10 != 0) {
          sVar10 = sVar4 + sVar10;
        }
        if (sVar11 != 0) {
          sVar11 = sVar4 + sVar11;
        }
        if (sVar5 != 0) {
          sVar5 = sVar4 + sVar5;
        }
        piVar7 = piVar1;
        do {
          piVar8 = piVar7 + 1;
          if (*piVar7 == -1) break;
          piVar7 = piVar8;
        } while (CONCAT22(sVar10 + sVar9 * 0x100,sVar5 + sVar11 * 0x100) != *piVar8);
        sVar6 = (short)piVar8 - (short)piVar1;
      }
    }
    sVar5 = dict_index((int)sVar6);
    *(short *)arg3 = sVar5;
    arg3 = (int)(arg3 + 8);
    sVar5 = sVar2;
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// binary search (unsigned words), step 0x400 bytes halving.

uint dict_index(int arg1)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = 0x400;
  puVar3 = _terrain_code_table;
  do {
    if ((ushort)arg1 < *puVar3) {
      uVar1 = -uVar2;
    }
    else {
      uVar1 = uVar2;
      if ((ushort)arg1 == *puVar3) {
        return (uint)((int)puVar3 - (int)_terrain_code_table) >> 1;
      }
    }
    puVar3 = (ushort *)((int)puVar3 + uVar1);
    if (_DAT_0040065e < puVar3) {
      puVar3 = _DAT_0040065e;
    }
    else if (puVar3 < _terrain_code_table) {
      puVar3 = _terrain_code_table;
    }
    uVar2 = uVar2 >> 1;
  } while( true );
}



// ports = [(port_a, port_b) for player 1, (port_a, port_b) for player 2].

void read_trackball(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  MM_MarbleRecord *pMVar4;
  
  pMVar4 = &marble_p1;
  cVar3 = '\0';
  do {
    bVar1 = *(byte *)((short)cVar3 * 4 + 0xf20001);
    bVar2 = bVar1 - pMVar4->port_trackball_y;
    pMVar4->port_trackball_y = bVar1;
    if ((('`' < (char)bVar2) || ((char)bVar2 < -0x60)) &&
       ((char)(bVar2 ^ pMVar4->trackball_dy) < '\0')) {
      if ((char)bVar2 < '\0') {
        bVar2 = 0x7f;
      }
      else {
        bVar2 = 0x80;
      }
    }
    pMVar4->trackball_dy = bVar2;
    bVar1 = *(byte *)((short)cVar3 * 4 + 0xf20003);
    bVar2 = bVar1 - pMVar4->port_trackball_x;
    pMVar4->port_trackball_x = bVar1;
    if ((('`' < (char)bVar2) || ((char)bVar2 < -0x60)) &&
       ((char)(bVar2 ^ pMVar4->trackball_dx) < '\0')) {
      if ((char)bVar2 < '\0') {
        bVar2 = 0x7f;
      }
      else {
        bVar2 = 0x80;
      }
    }
    pMVar4->trackball_dx = bVar2;
    pMVar4 = pMVar4 + 1;
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\x02');
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Walk the four SLAPSTIC banks in turn (used while building the floor) (probable).

bool slapstic_read_banks(void)

{
  short sVar1;
  char cVar2;
  short sVar3;
  
  cVar2 = '\0';
  sVar3 = 0;
  do {
    slapstic_select_bank((int)sVar3);
    sVar1 = 4;
    do {
      cVar2 = *(char *)(sVar1 + 0x80000) + cVar2;
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x7c);
    sVar1 = 0xe4;
    do {
      _WATCHDOG = 0;
      cVar2 = *(char *)(sVar1 + 0x80000) + cVar2;
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x2000);
    sVar3 = sVar3 + 1;
  } while (sVar3 < 4);
  return cVar2 == -5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Floor rasteriser: lays one 8-byte primitive's height profile into the height grid (used by the
// collision builder).
// 
// COLLISION TOUR 03: expand one height-profile primitive into the temporary terrain-height grid
// during course construction. SLAPSTIC ROM bank selection occurs in build_collision().

void raster_primitive(int arg1,int arg2,int arg3,int arg4,int arg5)

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  ushort uVar9;
  short sVar10;
  ushort uVar11;
  ushort uVar12;
  short sVar13;
  short sVar15;
  short *psVar14;
  uint uVar16;
  char *pcVar17;
  int iVar18;
  ushort uVar19;
  ushort local_1c;
  ushort local_1a;
  ushort local_14;
  short local_12;
  
  uVar12 = (ushort)*(char *)arg1;
  uVar19 = (ushort)((uVar12 & 1) == 0);
  uVar5 = *(ushort *)arg1 & 0xff;
  sVar13 = (short)*(char *)(arg1 + 2);
  uVar6 = *(ushort *)(arg1 + 2) & 0xff;
  if (((int)sVar13 + (int)(short)uVar6 & 4U) != 0) {
    uVar19 = uVar19 | 2;
  }
  uVar4 = (uVar12 - 1) + sVar13;
  uVar6 = (uVar5 - 1) + uVar6;
  uVar2 = *(ushort *)(arg1 + 4);
  if ((uVar2 & 2) != 0) {
    uVar19 = (uVar2 & 0xc) + 0x10 | uVar19;
  }
  uVar9 = (ushort)*(char *)(arg1 + 6);
  if ((uVar9 & 0x80) != 0) {
    uVar19 = uVar19 | 0x80;
  }
  if (arg5._2_2_ != 0) {
    uVar11 = *(ushort *)(arg1 + 6);
    pcVar1 = *(char **)(*(int *)(_level_header + 0x20) + (short)(uVar9 & 0x1f) * 4);
    uVar7 = uVar11 & 8;
    uVar11 = uVar11 & 7;
    iVar18 = (short)(uVar11 << 1) * 2;
    sVar3 = *(short *)(&DAT_0001ecea + iVar18);
    sVar13 = *(short *)(&DAT_0001ecec + iVar18);
    if (sVar3 < 0) {
      local_12 = uVar12 - 1;
      local_1c = uVar4;
    }
    else {
      local_12 = uVar4 + 1;
      local_1c = uVar12;
    }
    if (sVar13 < 0) {
      local_14 = uVar5 - 1;
      local_1a = uVar6;
    }
    else {
      local_14 = uVar6 + 1;
      local_1a = uVar5;
    }
    if (uVar11 < 4) {
      pcVar17 = pcVar1;
      for (; local_1a != local_14; local_1a = sVar13 + local_1a) {
        for (iVar18 = (int)(short)local_1c; iVar18 != local_12; iVar18 = sVar3 + iVar18) {
          uVar16 = ((int)(short)iVar18 + (int)(short)local_1a) - (int)arg2._2_2_;
          sVar10 = (short)uVar16;
          if (((-1 < sVar10) && ((int)uVar16 < (int)arg4._2_2_)) &&
             ((sVar15 = (arg3._2_2_ - (short)iVar18) + (sVar10 >> 1), -1 < sVar15 &&
              ((int)sVar15 < (int)(0x16 - ((int)sVar10 & 1U)))))) {
            iVar8 = ((int)sVar15 + (uVar16 & 0xffff) * 0x16) * 8;
            psVar14 = (short *)((int)&level_object_slots + iVar8);
            if (uVar7 == 0) {
              sVar10 = (short)*pcVar17;
            }
            else {
              sVar10 = -(short)*pcVar17;
            }
            sVar10 = uVar2 + sVar10;
            if (iVar18 == (short)uVar12) {
              if (local_1a == uVar5) {
                *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
              }
              else if (local_1a == uVar6) {
                *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
              }
              else {
                *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
                *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
              }
            }
            else if (iVar18 == (short)uVar4) {
              if (local_1a == uVar5) {
                *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              }
              else if (local_1a == uVar6) {
                *psVar14 = sVar10;
              }
              else {
                *psVar14 = sVar10;
                *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              }
            }
            else if (local_1a == uVar5) {
              *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
            }
            else if (local_1a == uVar6) {
              *psVar14 = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
            }
            else {
              *psVar14 = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
            }
          }
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == -0x80) {
            pcVar17 = pcVar1;
          }
        }
      }
    }
    else {
      pcVar17 = pcVar1;
      for (iVar18 = (int)(short)local_1c; iVar18 != local_12; iVar18 = sVar3 + iVar18) {
        for (uVar11 = local_1a; uVar11 != local_14; uVar11 = sVar13 + uVar11) {
          uVar16 = ((int)(short)iVar18 + (int)(short)uVar11) - (int)arg2._2_2_;
          sVar10 = (short)uVar16;
          if ((((-1 < sVar10) && ((int)uVar16 < (int)arg4._2_2_)) &&
              (sVar15 = (arg3._2_2_ - (short)iVar18) + (sVar10 >> 1), -1 < sVar15)) &&
             ((int)sVar15 < (int)(0x16 - ((int)sVar10 & 1U)))) {
            iVar8 = ((int)sVar15 + (uVar16 & 0xffff) * 0x16) * 8;
            psVar14 = (short *)((int)&level_object_slots + iVar8);
            if (uVar7 == 0) {
              sVar10 = (short)*pcVar17;
            }
            else {
              sVar10 = -(short)*pcVar17;
            }
            sVar10 = uVar2 + sVar10;
            if (iVar18 == (short)uVar12) {
              if (uVar11 == uVar5) {
                *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
              }
              else if (uVar11 == uVar6) {
                *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
              }
              else {
                *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
                *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
              }
            }
            else if (iVar18 == (short)uVar4) {
              if (uVar11 == uVar5) {
                *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              }
              else if (uVar11 == uVar6) {
                *psVar14 = sVar10;
              }
              else {
                *psVar14 = sVar10;
                *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              }
            }
            else if (uVar11 == uVar5) {
              *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
            }
            else if (uVar11 == uVar6) {
              *psVar14 = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
            }
            else {
              *psVar14 = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 2) = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 4) = sVar10;
              *(short *)((int)&level_object_slots + iVar8 + 6) = sVar10;
            }
          }
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == -0x80) {
            pcVar17 = pcVar1;
          }
        }
      }
    }
  }
  slapstic_profile_page((int)(short)(uVar9 & 0x60 | uVar19));
  return;
}



// Turn an object's animation frame into motion-object entries: tiles, sizes, offsets and colour.
// 
// SPRITE SORT: fill one 14-byte object_type/object_index and X/Y/Z bounding-box record.

void frame_to_sprites(int arg1)

{
  short sVar1;
  short sVar2;
  short unaff_D2w;
  short unaff_D3w;
  short sVar3;
  int iVar4;
  int iVar5;
  short local_6;
  
  if (*(char *)arg1 == '\0') {
    sVar2 = 0x7fff;
    local_6 = 0x7fff;
    sVar3 = 0x7fff;
    unaff_D3w = 0;
    sVar1 = 0;
    unaff_D2w = 0;
  }
  else if ((*(char *)arg1 == '\x01') || (*(char *)arg1 == '\x02')) {
    if (*(char *)arg1 == '\x01') {
      iVar4 = (&object_table)[(short)*(char *)(arg1 + 1)];
    }
    else {
      iVar4 = (&DAT_0001effe)[(short)*(char *)(arg1 + 1)];
    }
    local_6 = *(short *)(iVar4 + 0xc) + -3;
    sVar3 = *(short *)(iVar4 + 0x10) + -3;
    sVar2 = *(short *)(iVar4 + 0x14) + 1;
    unaff_D3w = 6;
    sVar1 = 6;
    unaff_D2w = 6;
  }
  else if ((*(char *)arg1 == '\x04') || (*(char *)arg1 == '\x0e')) {
    if (*(char *)arg1 == '\x04') {
      iVar5 = (&DAT_0001f006)[(short)*(char *)(arg1 + 1)];
      iVar4 = **(int **)(iVar5 + 0x58);
      sVar2 = 0;
      unaff_D3w = 0x10;
    }
    else {
      iVar5 = *(int *)(&DAT_0001f07a + (short)*(char *)(arg1 + 1) * 4);
      iVar4 = **(int **)(iVar5 + 0x3a);
      sVar2 = -8;
      unaff_D3w = 0;
    }
    if (iVar4 == -1) {
      local_6 = -4;
      sVar3 = -4;
      sVar1 = 8;
      unaff_D2w = 8;
    }
    else {
      local_6 = (short)*(char *)(iVar4 + 4);
      sVar3 = (short)*(char *)(iVar4 + 5);
      sVar1 = (short)*(char *)(iVar4 + 6);
      unaff_D2w = (short)*(char *)(iVar4 + 7);
    }
    local_6 = local_6 + *(short *)(iVar5 + 0xc);
    sVar3 = sVar3 + *(short *)(iVar5 + 0x10);
    sVar2 = sVar2 + *(short *)(iVar5 + 0x14);
  }
  else if (*(char *)arg1 == ')') {
    sVar2 = (short)*(char *)(arg1 + 1);
    sVar1 = 4;
    unaff_D2w = 4;
    unaff_D3w = 0x14;
    local_6 = popup_slots[sVar2].cell_x * 8 + 2;
    sVar3 = popup_slots[sVar2].cell_y * 8 + 2;
    sVar2 = popup_slots[sVar2].height_offset;
  }
  else if (*(char *)arg1 == '*') {
    iVar4 = (short)*(char *)(arg1 + 1) * 0xc;
    sVar1 = 0;
    unaff_D2w = 0;
    unaff_D3w = 0;
    local_6 = *(short *)(iVar4 + 0x40098c);
    sVar3 = *(short *)(iVar4 + 0x40098e);
    sVar2 = *(short *)(iVar4 + 0x400990) + -8;
  }
  else if (*(char *)arg1 == ',') {
    unaff_D3w = 0;
    sVar1 = 0;
    unaff_D2w = 0;
    sVar2 = 0;
    local_6 = 0;
    sVar3 = 0;
  }
  else if (((*(char *)arg1 == '\a') || (*(char *)arg1 == '\b')) || (*(char *)arg1 == '\t')) {
    iVar5 = *(int *)(&DAT_0001f096 + (short)*(char *)(arg1 + 1) * 4);
    iVar4 = **(int **)(iVar5 + 0x1c);
    sVar1 = (short)*(char *)(iVar4 + 6);
    unaff_D2w = (short)*(char *)(iVar4 + 7);
    if (*(char *)(iVar5 + 0x1a) == '\x02') {
      sVar2 = -8;
      unaff_D3w = 0;
    }
    else {
      sVar2 = 0;
      unaff_D3w = 6;
    }
    local_6 = (short)*(char *)(iVar4 + 4) + *(short *)(iVar5 + 0xc);
    sVar3 = (short)*(char *)(iVar4 + 5) + *(short *)(iVar5 + 0x10);
    sVar2 = sVar2 + *(short *)(iVar5 + 0x14);
  }
  else if (*(char *)arg1 == '\x0f') {
    iVar4 = *(int *)(&DAT_0001f0ba + (short)*(char *)(arg1 + 1) * 4);
    if (*(char *)(iVar4 + 0x1a) == '\x02') {
      unaff_D3w = 0;
      unaff_D2w = 0;
      sVar1 = 0;
      local_6 = 0;
      sVar3 = 0;
    }
    else {
      local_6 = -4;
      sVar3 = -4;
      sVar1 = 8;
      unaff_D2w = 8;
      unaff_D3w = 4;
    }
    local_6 = local_6 + *(short *)(iVar4 + 0xc);
    sVar3 = sVar3 + *(short *)(iVar4 + 0x10);
    sVar2 = *(short *)(iVar4 + 0x14);
  }
  else {
    sVar1 = *(char *)(arg1 + 1) * 4;
    iVar4 = (&level_object_slots)[(short)*(char *)(arg1 + 1)];
    sVar2 = 0;
    local_6 = 0;
    sVar3 = 0;
    switch(*(undefined1 *)arg1) {
    case 3:
      iVar5 = **(int **)(iVar4 + 0x3e);
      local_6 = (short)*(char *)(iVar5 + 4);
      sVar1 = (short)*(char *)(iVar5 + 6);
      sVar3 = (short)*(char *)(iVar5 + 5);
      unaff_D2w = (short)*(char *)(iVar5 + 7);
      sVar2 = -0x10;
      unaff_D3w = 0x10;
      break;
    case 5:
      iVar5 = **(int **)(iVar4 + 0x3e);
      local_6 = (short)*(char *)(iVar5 + 4);
      sVar1 = (short)*(char *)(iVar5 + 6);
      sVar3 = (short)*(char *)(iVar5 + 5);
      unaff_D2w = (short)*(char *)(iVar5 + 7);
      sVar2 = 0;
      unaff_D3w = 0x18;
      break;
    case 6:
      local_6 = 0;
      sVar1 = 0x20;
      sVar3 = (short)*(char *)(**(int **)(iVar4 + 0x3e) + 4);
      unaff_D2w = (short)*(char *)(**(int **)(iVar4 + 0x3e) + 6);
      sVar2 = 0;
      unaff_D3w = 0x28;
      break;
    case 10:
      iVar5 = **(int **)(iVar4 + 0x3e);
      local_6 = (short)*(char *)(iVar5 + 4);
      sVar1 = (short)*(char *)(iVar5 + 6);
      sVar3 = (short)*(char *)(iVar5 + 5);
      unaff_D2w = (short)*(char *)(iVar5 + 7);
      sVar2 = -8;
      unaff_D3w = 0;
      break;
    case 0xb:
    case 0xd:
      iVar5 = **(int **)(iVar4 + 0x3e);
      if (iVar5 == -1) {
        local_6 = 0;
        sVar3 = 0;
        sVar1 = 8;
        unaff_D2w = 8;
        sVar2 = -8;
        unaff_D3w = 0;
      }
      else {
        local_6 = (short)*(char *)(iVar5 + 4);
        sVar1 = (short)*(char *)(iVar5 + 6);
        sVar3 = (short)*(char *)(iVar5 + 5);
        unaff_D2w = (short)*(char *)(iVar5 + 7);
        sVar2 = -8;
        unaff_D3w = 0x18;
      }
      break;
    case 0xc:
      iVar5 = **(int **)(iVar4 + 0x3e);
      if (iVar5 == -1) {
        local_6 = 0;
        sVar3 = 0;
        sVar1 = 8;
        unaff_D2w = 8;
        sVar2 = -8;
        unaff_D3w = 0;
      }
      else {
        local_6 = (short)*(char *)(iVar5 + 4);
        sVar1 = (short)*(char *)(iVar5 + 6);
        sVar3 = (short)*(char *)(iVar5 + 5);
        unaff_D2w = (short)*(char *)(iVar5 + 7);
        sVar2 = 0;
        unaff_D3w = 0x10;
      }
    }
    local_6 = local_6 + *(short *)(iVar4 + 0xc);
    sVar3 = sVar3 + *(short *)(iVar4 + 0x10);
    sVar2 = sVar2 + *(short *)(iVar4 + 0x14);
  }
  *(short *)(arg1 + 2) = local_6;
  *(short *)(arg1 + 4) = sVar3;
  *(short *)(arg1 + 6) = sVar2;
  *(short *)(arg1 + 8) = local_6 + sVar1;
  *(short *)(arg1 + 10) = sVar3 + unaff_D2w;
  *(short *)(arg1 + 0xc) = sVar2 + unaff_D3w;
  return;
}



// Absolute value of a 32-bit number.

int abs_long_2(int arg1)

{
  if (arg1 < 0) {
    arg1 = -arg1;
  }
  return arg1;
}



// Negative absolute value of a 32-bit number.

int neg_abs_long(int arg1)

{
  if (0 < arg1) {
    arg1 = -arg1;
  }
  return arg1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Uses the edge heights/flags from FUN_1C676 to decide which way a wall faces. Velocity components
// pointing into a wall are reflected; if anything changed, the position is restored from the start
// of this update and 0x400666/0x400668 set.
// 
// COLLISION TOUR 03: terrain-side collision uses edge flags, subcell position and height
// differences. Reflect X and/or Y velocity by setting its sign; restore only affected position axes
// and set restoration flags. Sound 0x34 on impact.

void wall_bounce(MM_ObjectCore *arg1)

{
  short sVar1;
  short sVar2;
  word wVar3;
  word wVar4;
  word wVar5;
  word wVar6;
  int arg1_00;
  int arg1_01;
  
  wVar6 = current_tile_y;
  wVar5 = current_tile_x;
  wVar4 = obj_cell_y;
  wVar3 = obj_cell_x;
  arg1_00 = arg1->velocity_x;
  arg1_01 = arg1->velocity_y;
  sVar1 = current_tile_x - obj_cell_x;
  sVar2 = current_tile_y - obj_cell_y;
  if (((((edge_pos_x != '\0') && (edge_pos_x < '\x03')) && ((short)obj_sub_x < 4)) &&
      (3 < _edge_height_pos_x)) ||
     ((('\x02' < edge_neg_x && (sVar1 == 1)) && (3 < _edge_height_neg_x)))) {
    arg1_00 = abs_long_2(arg1_00);
  }
  if ((((edge_pos_y != '\0') && (edge_pos_y < '\x03')) &&
      ((4 < (short)obj_sub_y && (3 < _edge_height_pos_y)))) ||
     ((('\x02' < edge_neg_y && (sVar2 == -1)) && (3 < _edge_height_neg_y)))) {
    arg1_01 = neg_abs_long(arg1_01);
  }
  if ((((edge_neg_x != '\0') && (edge_neg_x < '\x03')) &&
      ((4 < (short)obj_sub_x && (3 < _edge_height_neg_x)))) ||
     ((('\x02' < edge_pos_x && (sVar1 == -1)) && (3 < _edge_height_pos_x)))) {
    arg1_00 = neg_abs_long(arg1_00);
  }
  if (((((edge_neg_y != '\0') && (edge_neg_y < '\x03')) && ((short)obj_sub_y < 4)) &&
      (3 < _edge_height_neg_y)) ||
     ((('\x02' < edge_pos_y && (sVar2 == 1)) && (3 < _edge_height_pos_y)))) {
    arg1_01 = abs_long_2(arg1_01);
  }
  if (((((edge_corner_bits & 1) != 0) && (sVar1 != -1)) &&
      ((sVar2 != 1 && ((((short)obj_sub_x < 4 && (4 < (short)obj_sub_y)) && (3 < _corner_height_0)))
       ))) || (((((edge_corner_bits & 0x40) != 0 && (wVar5 != wVar3)) && (wVar6 != wVar4)) &&
               (3 < _corner_height_2)))) {
    arg1_01 = neg_abs_long(arg1_01);
    arg1_00 = abs_long_2(arg1_00);
  }
  if (((((edge_corner_bits & 2) != 0) && (sVar1 != 1)) &&
      ((sVar2 != 1 && (((4 < (short)obj_sub_x && (4 < (short)obj_sub_y)) && (3 < _corner_height_1)))
       ))) || ((((edge_corner_bits & 0x80) != 0 && (wVar5 != wVar3)) &&
               ((wVar6 != wVar4 && (3 < _corner_height_3)))))) {
    arg1_01 = neg_abs_long(arg1_01);
    arg1_00 = neg_abs_long(arg1_00);
  }
  if (((((edge_corner_bits & 4) != 0) && (sVar1 != 1)) &&
      ((sVar2 != -1 &&
       (((4 < (short)obj_sub_x && ((short)obj_sub_y < 4)) && (3 < _corner_height_2)))))) ||
     ((((edge_corner_bits & 0x10) != 0 && (wVar5 != wVar3)) &&
      ((wVar6 != wVar4 && (3 < _corner_height_0)))))) {
    arg1_01 = abs_long_2(arg1_01);
    arg1_00 = neg_abs_long(arg1_00);
  }
  if (((((edge_corner_bits & 8) != 0) && (sVar1 != -1)) &&
      ((sVar2 != -1 &&
       ((((short)obj_sub_x < 4 && ((short)obj_sub_y < 4)) && (3 < _corner_height_3)))))) ||
     ((((edge_corner_bits & 0x20) != 0 && (wVar5 != wVar3)) &&
      ((wVar6 != wVar4 && (3 < _corner_height_1)))))) {
    arg1_01 = abs_long_2(arg1_01);
    arg1_00 = abs_long_2(arg1_00);
  }
  if (arg1_00 != arg1->velocity_x) {
    restored_flag_x = '\x01';
    arg1->world_x = obj_x_prev;
    arg1->velocity_x = arg1_00;
  }
  if (arg1_01 != arg1->velocity_y) {
    restored_flag_y = '\x01';
    arg1->world_y = physics_start_y;
    arg1->velocity_y = arg1_01;
  }
  if ((restored_flag_x != '\0') || (restored_flag_y != '\0')) {
    send_sound(0x34);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the object's screen position, X = y - x + 0x88 and Y = scroll + z + 0x54 - (x + y)/2, kept with
// the two previous ones at +0x1E, +0x22, +0x26 (a position equal to one of the last two is not
// taken: no jitter).

void screen_pos(MM_ObjectCore *obj,int refresh)

{
  MM_ScreenXY MVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  
  if ((char)refresh != '\0') {
    obj_cell_y = 0xffff;
    obj_cell_x = 0xffff;
  }
  sprite_pos_update(obj);
  sVar3 = *(short *)&obj->world_z;
  cVar4 = *(char *)&obj[1].screen_xy.y;
  if ((((cVar4 == '/') || (cVar4 == '0')) || (cVar4 == '1')) && ((_obj_x_whole & 1) != 0)) {
    iVar2 = obj->velocity_x;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (0x4000 < iVar2) {
      sVar3 = sVar3 + 2;
    }
  }
  MVar1.x = (obj_y_whole - _obj_x_whole) + 0x88;
  MVar1.y = (sVar3 + scroll_screen + 0x54) -
            (short)((int)(short)obj_y_whole + (int)(short)_obj_x_whole >> 1);
  if ((MVar1 != obj->screen_xy) && (MVar1 != obj->screen_xy_prev1)) {
    cVar4 = '\x02';
    do {
      *(undefined4 *)((int)&(obj->screen_xy).x + (int)(short)((short)cVar4 << 2)) =
           *(undefined4 *)((int)&(obj->screen_xy).x + (int)(short)((cVar4 + -1) * 4));
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
    obj->screen_xy = MVar1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// whole-pixel position + tile, refresh terrain when the tile changes

void sprite_pos_update(MM_ObjectCore *obj)

{
  word wVar1;
  word wVar2;
  
  wVar2 = obj_cell_y;
  wVar1 = obj_cell_x;
  _obj_x_whole = *(undefined2 *)&obj->world_x;
  obj_y_whole = *(word *)&obj->world_y;
  obj_z_whole = *(word *)&obj->world_z;
  derive_cell_fields();
  if ((wVar1 != obj_cell_x) || (wVar2 != obj_cell_y)) {
    terrain_sample();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Copy an object's whole-pixel position into the shared position words and derive its sprite
// fields.

void object_pos(MM_ObjectCore *slot)

{
  _obj_x_whole = *(undefined2 *)&slot->world_x;
  obj_y_whole = *(word *)&slot->world_y;
  derive_cell_fields();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Set the shared position from a cell (x, y in cells, times 8), then derive the cell fields.

void cell_to_position(int arg1)

{
  _obj_x_whole = (short)*(char *)(arg1 + 4) << 3;
  obj_y_whole = (short)*(char *)(arg1 + 5) << 3;
  derive_cell_fields();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// From the shared whole-pixel position: position within the cell (low 3 bits) and the cell itself
// (shifted by 3).

void derive_cell_fields(void)

{
  obj_sub_x = _obj_x_whole & 7;
  obj_sub_y = obj_y_whole & 7;
  obj_cell_x = (short)_obj_x_whole >> 3;
  obj_cell_y = (short)obj_y_whole >> 3;
  _DAT_004006a2 = (ushort)((_obj_x_whole & 7) <= (obj_y_whole & 7));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// once a race (0x40076C, armed at the start), if the race's random number (0x400444) is below its
// threshold, a marble at rest in one of the listed zones with 3 to 6 seconds left sets off the
// +0xCB effect on every marble.

void hurry_event(void)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  MM_MarbleRecord *pMVar6;
  byte *pbVar7;
  byte *pbVar8;
  MM_MarbleRecord *pMVar9;
  
  pbVar1 = *(byte **)(&DAT_00024aae + (short)(_race_number << 2));
  if (((DAT_0040076c != '\0') && (DAT_00400444 < (byte)(&DAT_00024a94)[_race_number])) &&
     (*pbVar1 != 0xff)) {
    pMVar6 = &marble_p1;
    for (cVar5 = '\0'; cVar5 != _player_count; cVar5 = cVar5 + '\x01') {
      bVar3 = false;
      pbVar7 = pbVar1;
      while (*pbVar7 != 0xff) {
        pbVar8 = pbVar7 + 1;
        bVar2 = *pbVar7;
        pbVar7 = pbVar8;
        if (pMVar6->zone == bVar2) {
          bVar3 = true;
        }
      }
      if (((pMVar6->status == 1) && (pMVar6->mode == 0)) &&
         ((pMVar6->timer_seconds < 7 && ((2 < pMVar6->timer_seconds && (bVar3)))))) {
        DAT_0040076c = '\0';
        pMVar9 = &marble_p1;
        for (cVar4 = '\0'; cVar4 != _player_count; cVar4 = cVar4 + '\x01') {
          if (pMVar9->status == 1) {
            pMVar9->field_0xcb = 1;
          }
          pMVar9 = pMVar9 + 1;
        }
      }
      pMVar6 = pMVar6 + 1;
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// marble vs marble / enemy contact (swap velocities, push apart)

undefined2 contact(MM_MarbleRecord *obj)

{
  sdword sVar1;
  MM_MarbleRecord *arg1;
  short sVar2;
  short sVar3;
  word wVar4;
  word wVar5;
  ushort uVar6;
  ushort uVar7;
  char cVar9;
  char cVar10;
  short sVar8;
  int iVar11;
  int iVar12;
  short sVar13;
  short local_a;
  undefined2 local_6;
  
  wVar5 = obj_z_whole;
  wVar4 = obj_y_whole;
  sVar3 = _obj_x_whole;
  sVar13 = 4;
  if (((_race_number != 1) && (_race_number != 3)) && (_race_number != 5)) {
    sVar13 = 2;
  }
  local_6 = 0;
  for (local_a = 0; local_a != sVar13; local_a = local_a + 1) {
    arg1 = *(MM_MarbleRecord **)(&DAT_00024ac6 + (short)(local_a << 2));
    if ((((arg1 != obj) && (arg1->status == 1)) &&
        ((uVar6 = sVar3 - *(short *)&arg1->world_x, -8 < (short)uVar6 &&
         (((short)uVar6 < 8 && (uVar7 = wVar4 - *(short *)&arg1->world_y, -8 < (short)uVar7)))))) &&
       (((short)uVar7 < 8 &&
        (((((sVar2 = wVar5 - *(short *)&arg1->world_z, -0xf < sVar2 && (sVar2 < 0xf)) &&
           (arg1->mode != 4)) && ((arg1->mode != 2 && (arg1->mode != 0xb)))) &&
         (obj->special_action != 10)))))) {
      if ((short)uVar6 < 0) {
        uVar6 = -uVar6;
      }
      if ((short)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      if ((ushort)(uVar6 * 0x10) < (ushort)(uVar7 * 0x10)) {
        uVar6 = uVar7 * 0x10 + (uVar6 & 0xfff) * 6;
      }
      else {
        uVar6 = uVar6 * 0x10 + (uVar7 & 0xfff) * 6;
      }
      if (uVar6 < 0x70) {
        local_6 = 1;
        cVar9 = '\x01';
        if ((obj != &marble_p1) && (obj != &marble_p2)) {
          cVar9 = '\0';
        }
        cVar10 = '\x01';
        if ((arg1 != &marble_p1) && (arg1 != &marble_p2)) {
          cVar10 = '\0';
        }
        obj->world_x = obj_x_prev;
        obj->world_y = physics_start_y;
        obj->world_z = physics_start_z;
        sVar1 = obj->velocity_x;
        obj->velocity_x = arg1->velocity_x;
        arg1->velocity_x = sVar1;
        sVar1 = obj->velocity_y;
        obj->velocity_y = arg1->velocity_y;
        arg1->velocity_y = sVar1;
        sVar8 = *(short *)&obj->velocity_x;
        if (sVar8 < 0) {
          sVar8 = -sVar8;
        }
        iVar12 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xc;
        if (cVar9 != cVar10) {
          iVar12 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xe;
        }
        if (arg1->world_x < obj->world_x) {
          iVar12 = -iVar12;
        }
        sVar8 = *(short *)&obj->velocity_y;
        if (sVar8 < 0) {
          sVar8 = -sVar8;
        }
        iVar11 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xc;
        if (cVar9 != cVar10) {
          iVar11 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xe;
        }
        if (arg1->world_y < obj->world_y) {
          iVar11 = -iVar11;
        }
        obj->velocity_x = obj->velocity_x - iVar12;
        obj->velocity_y = obj->velocity_y - iVar11;
        sVar8 = *(short *)&arg1->velocity_x;
        if (sVar8 < 0) {
          sVar8 = -sVar8;
        }
        iVar12 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xc;
        if (cVar9 != cVar10) {
          iVar12 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xe;
        }
        if (arg1->world_x < obj->world_x) {
          iVar12 = -iVar12;
        }
        sVar8 = *(short *)&arg1->velocity_y;
        if (sVar8 < 0) {
          sVar8 = -sVar8;
        }
        iVar11 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xc;
        if (cVar9 != cVar10) {
          iVar11 = (int)(short)(char)(&DAT_00024ad6)[sVar8] << 0xe;
        }
        if (arg1->world_y < obj->world_y) {
          iVar11 = -iVar11;
        }
        arg1->velocity_x = iVar12 + arg1->velocity_x;
        arg1->velocity_y = iVar11 + arg1->velocity_y;
        if (cVar9 == '\0') {
          if (*(short *)&obj->field_0x6c == -1) {
            *(undefined2 *)&obj->field_0x6c = 0x96;
          }
          obj->mode = 0x24;
          obj->impact_previous = obj->impact_previous + 0x14;
          enter_regroup((MM_EnemyRecord *)obj);
        }
        if (cVar10 == '\0') {
          if (*(short *)&arg1->field_0x6c == -1) {
            *(undefined2 *)&arg1->field_0x6c = 0x96;
          }
          arg1->mode = 0x24;
          arg1->impact_previous = arg1->impact_previous + 0x14;
          enter_regroup((MM_EnemyRecord *)arg1);
        }
        if ((cVar9 == '\0') || (cVar10 == '\0')) {
          send_sound(0x32);
        }
        else {
          send_sound(0x37);
        }
        if ((-1 < sVar2) && (obj->airborne != 0)) {
          if (cVar10 == '\0') {
            remove_object((mm_marble *)arg1,1,0);
            arg1->status = 2;
          }
          else {
            stop_roll();
          }
          state_entry(arg1,2);
        }
      }
    }
  }
  return local_6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// The marble's rolling stripe: picks the four band tiles from the direction and speed of travel.

void marble_stripe(MM_MarbleRecord *obj)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  word wVar9;
  char cVar11;
  short sVar10;
  short sVar12;
  short sVar13;
  short sVar14;
  uint uVar15;
  sword *psVar16;
  sword *psVar17;
  uint *puVar18;
  short sVar19;
  MM_MaskSprite *pMVar20;
  undefined4 *puVar21;
  uint *puVar22;
  short *psVar23;
  undefined4 local_3e;
  short asStack_3a [14];
  sword local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  ushort local_e;
  short local_c;
  short local_a;
  short local_8;
  ushort local_6;
  
  if (obj->special_action == 10) {
    uVar1 = 0;
    local_6 = 0;
  }
  else {
    uVar1 = (ushort)(obj->velocity_x >> 4);
    local_6 = (ushort)(obj->velocity_y >> 4);
  }
  if ((short)uVar1 < 0) {
    uVar2 = -uVar1;
  }
  else {
    uVar2 = uVar1;
  }
  if ((short)local_6 < 0) {
    uVar3 = -local_6;
  }
  else {
    uVar3 = local_6;
  }
  if ((uVar2 == 0) || (uVar3 == 0)) {
    if ((uVar2 == 0) && (uVar3 == 0)) {
      if (_race_number != 4) goto LAB_0001c458;
      local_6 = 0x10;
      uVar3 = 0x10;
      uVar2 = 0x10;
      uVar1 = 0x10;
      goto LAB_0001c0de;
    }
    if (uVar2 == 0) {
      sVar7 = 0;
      sVar8 = 0x4000;
    }
    else {
      sVar7 = 0x4000;
      sVar8 = 0;
      uVar3 = uVar2;
    }
    uVar15 = (uint)uVar3;
    if (-1 < (short)uVar1) {
      sVar7 = -sVar7;
    }
    if ((short)local_6 < 0) {
      sVar8 = -sVar8;
    }
  }
  else {
LAB_0001c0de:
    if (uVar3 < uVar2) {
      local_e = (ushort)(((uint)uVar3 << 0xe) / (uint)uVar2);
    }
    else {
      local_e = (ushort)(((uint)uVar2 << 0xe) / (uint)uVar3);
    }
    uVar4 = interp((uint)(ushort)((short)((uint)local_e * (uint)local_e >> 0xe) + 0x4000));
    uVar15 = (uint)uVar4;
    if (uVar3 < uVar2) {
      sVar7 = (short)(0x10000000 / uVar15);
      sVar8 = (short)((uint)local_e * (0x10000000 / uVar15 & 0xffff) >> 0xe);
    }
    else {
      sVar8 = (short)(0x10000000 / uVar15);
      sVar7 = (short)((uint)local_e * (0x10000000 / uVar15 & 0xffff) >> 0xe);
    }
    if (-1 < (short)uVar1) {
      sVar7 = -sVar7;
    }
    if ((short)local_6 < 0) {
      sVar8 = -sVar8;
    }
    if (uVar3 < uVar2) {
      uVar15 = uVar2 * uVar15 >> 0xe & 0xffff;
    }
    else {
      uVar15 = uVar3 * uVar15 >> 0xe & 0xffff;
    }
  }
  uVar1 = (ushort)(uVar15 / 7);
  if ((_race_number == 4) && (uVar1 = 0x600 - uVar1, (short)uVar1 < 0)) {
    uVar1 = 0;
  }
  sVar12 = (short)uVar1 >> 6;
  sVar19 = (&cos)[sVar12] +
           (short)((int)(short)((&cos)[sVar12 + 1] - (&cos)[sVar12]) * (int)(short)(uVar1 & 0x3f) >>
                  6);
  sVar12 = (short)(0x1922 - uVar1) >> 6;
  sVar12 = (&cos)[sVar12] +
           (short)((int)(short)((&cos)[sVar12 + 1] - (&cos)[sVar12]) *
                   (int)(short)(0x1922 - uVar1 & 0x3f) >> 6);
  sVar10 = (short)((int)sVar8 * (int)sVar8 >> 0xe);
  sVar5 = (short)((int)sVar7 * (int)sVar7 >> 0xe);
  local_10 = sVar5;
  sVar13 = (short)((int)sVar7 * (int)(short)((int)sVar8 * (int)(short)(0x4000 - sVar19) >> 0xe) >>
                  0xe);
  local_12 = (short)(-((int)sVar12 * (int)sVar7) >> 0xe);
  local_1c = sVar13;
  local_14 = (short)((int)sVar12 * (int)sVar8 >> 0xe);
  local_1a = -local_12;
  local_18 = -local_14;
  local_16 = sVar19;
  sVar7 = 0;
  do {
    local_8 = *(short *)((int)obj->orientation_x + (int)(short)(sVar7 * 2));
    local_a = *(short *)((int)obj->orientation_y + (int)(short)(sVar7 * 2));
    local_c = *(short *)((int)obj->orientation_z + (int)(short)(sVar7 * 2));
    sVar12 = (short)((int)(short)(sVar10 + (short)((int)sVar19 * (int)sVar5 >> 0xe)) * (int)local_8
                     + (int)sVar13 * (int)local_a + (int)local_12 * (int)local_c >> 0xe);
    sVar14 = (short)((int)local_1c * (int)local_8 +
                     (int)(short)(sVar5 + (short)((int)sVar19 * (int)sVar10 >> 0xe)) * (int)local_a
                     + (int)local_14 * (int)local_c >> 0xe);
    sVar8 = (short)((int)local_1a * (int)local_8 + (int)local_18 * (int)local_a +
                    (int)local_16 * (int)local_c >> 0xe);
    if (((char)obj->field_0xca == sVar7) &&
       ((uVar15 = (int)sVar12 * (int)sVar12 + (int)sVar14 * (int)sVar14 + (int)sVar8 * (int)sVar8,
        uVar15 < 0x1f80000 || (0x2080000 < uVar15)))) {
      sVar6 = interp(0x2000000 / (uVar15 >> 0xe & 0xffff) & 0xffff);
      sVar12 = (short)((int)sVar6 * (int)sVar12 >> 0xe);
      sVar14 = (short)((int)sVar6 * (int)sVar14 >> 0xe);
      sVar8 = (short)((int)sVar6 * (int)sVar8 >> 0xe);
    }
    *(short *)((int)obj->orientation_x + (int)(short)(sVar7 * 2)) = sVar12;
    *(short *)((int)obj->orientation_y + (int)(short)(sVar7 * 2)) = sVar14;
    *(short *)((int)obj->orientation_z + (int)(short)(sVar7 * 2)) = sVar8;
    sVar7 = sVar7 + 1;
  } while (sVar7 != 2);
  psVar16 = obj->orientation_x;
  sVar7 = 0;
  do {
    sVar8 = *psVar16;
    sVar12 = psVar16[1];
    psVar16[2] = -sVar8;
    psVar16[3] = -sVar12;
    psVar16[4] = sVar8 + sVar12;
    psVar16[5] = -sVar12 - sVar8;
    psVar17 = psVar16 + 7;
    psVar16[6] = sVar8 - sVar12;
    psVar16 = psVar16 + 8;
    *psVar17 = sVar12 - sVar8;
    sVar7 = sVar7 + 1;
  } while (sVar7 < 3);
  obj->field_0xca = obj->field_0xca + '\x01';
  if (obj->field_0xca == '\b') {
    obj->field_0xca = 0;
  }
LAB_0001c458:
  local_1e = (obj->screen_xy).x;
  sVar7 = (obj->screen_xy).y;
  cVar11 = '\0';
  if (obj->mode == 8) {
    if (*(int *)obj->secondary_effect_frame_ptr == 0x215c6) {
      cVar11 = '\x01';
    }
    else if (*(int *)obj->secondary_effect_frame_ptr == 0x215ea) {
      cVar11 = '\x02';
    }
  }
  sVar8 = 0;
  puVar21 = &local_3e;
  do {
    sVar12 = *(short *)((int)obj->orientation_x + (int)(short)(sVar8 * 2));
    sVar10 = *(short *)((int)obj->orientation_y + (int)(short)(sVar8 * 2));
    sVar13 = *(short *)((int)obj->orientation_z + (int)(short)(sVar8 * 2));
    if (cVar11 != '\0') {
      if (cVar11 == '\x01') {
        sVar13 = sVar13 - (sVar13 >> 2);
      }
      else {
        sVar13 = (sVar13 >> 1) + sVar13;
      }
    }
    *puVar21 = CONCAT22((short)(((int)sVar10 - (int)sVar12 >> 10) + local_1e * 2 >> 1),
                        (short)(((int)sVar13 - ((int)sVar12 + (int)sVar10 >> 1) >> 10) +
                                (short)(sVar7 + 7) * 2 >> 1));
    sVar8 = sVar8 + 1;
    puVar21 = puVar21 + 1;
  } while (sVar8 != 8);
  puVar22 = &local_3e;
  sVar7 = 0;
  do {
    puVar18 = (uint *)((int)asStack_3a + (short)((sVar7 + 1) * 4) + -4);
    sVar8 = sVar7;
    while (sVar8 = sVar8 + 1, sVar8 != 8) {
      if ((int)(*puVar18 & 0xffff0000) < (int)(*puVar22 & 0xffff0000)) {
        uVar15 = *puVar22;
        *puVar22 = *puVar18;
        *puVar18 = uVar15;
      }
      puVar18 = puVar18 + 1;
    }
    puVar22 = puVar22 + 1;
    sVar7 = sVar7 + 1;
  } while (sVar7 != 7);
  sVar7 = 0;
  pMVar20 = obj->stripe_sprites;
  psVar23 = (short *)&local_3e;
  do {
    sVar8 = *psVar23;
    sVar12 = psVar23[1];
    sVar10 = psVar23[2] - sVar8;
    sVar13 = psVar23[3] - sVar12;
    if (2 < sVar10) {
      sVar10 = 2;
    }
    if (sVar13 < 0) {
      sVar5 = -sVar13;
    }
    else {
      sVar5 = sVar13;
    }
    if (0xc < sVar5) {
      sVar5 = 0xc;
    }
    wVar9 = *(word *)(&DAT_00024ade + (short)((sVar10 + sVar5 * 3) * 2));
    if (sVar13 < 0) {
      wVar9 = wVar9 + 0x8000;
      sVar8 = sVar10 + -6 + sVar8;
      sVar12 = sVar13 + sVar12;
    }
    pMVar20->x = sVar8;
    pMVar20->y = sVar12 + *(char *)(sVar5 + 0x24b2c);
    pMVar20->code = wVar9;
    sVar7 = sVar7 + 1;
    pMVar20 = pMVar20 + 1;
    psVar23 = psVar23 + 4;
  } while (sVar7 != 4);
  return;
}



// interpolated lookup in table 0x1EE6E (1/sqrt-like), index (v>>10)-12.

int interp(int v)

{
  short sVar1;
  
  sVar1 = (v._2_2_ >> 10) - 0xc;
  return (int)(short)(inv_sqrt_table[sVar1] +
                     (short)((int)(short)(v._2_2_ & 0x3ff) *
                             (int)(short)(inv_sqrt_table[sVar1 + 1] - inv_sqrt_table[sVar1]) >> 10))
  ;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// edge/wall heights around the marble cell
// 
// COLLISION TOUR 03: derive local wall/ledge edge flags and height differences by comparing nearby
// terrain samples, plus corner bits, relative to the current object height.

void edge_heights(void)

{
  edge_corner_bits = 0;
  edge_neg_y = '\0';
  edge_neg_x = '\0';
  edge_pos_y = '\0';
  edge_pos_x = '\0';
  if ((_DAT_00401c2c != _DAT_00401c2e) || (_DAT_00401c42 != _DAT_00401c40)) {
    if ((_DAT_00401c2c < _DAT_00401c2e) || (_DAT_00401c42 < _DAT_00401c40)) {
      edge_pos_x = '\x01';
      _edge_height_pos_x = _DAT_00401c40;
    }
    else {
      edge_pos_x = '\x03';
      _edge_height_pos_x = _DAT_00401c42;
    }
    if (_DAT_00401c40 == _DAT_00401c2e) {
      edge_pos_x = edge_pos_x + '\x01';
    }
    if (edge_pos_x == '\x01') {
      _edge_height_pos_x =
           (short)((int)(short)(_DAT_00401c2e - _DAT_00401c40) * (int)(short)obj_sub_y + 4 >> 3) +
           _edge_height_pos_x;
    }
    else if (edge_pos_x == '\x03') {
      _edge_height_pos_x =
           (short)((int)(short)(_DAT_00401c2c - _DAT_00401c42) * (int)(short)obj_sub_y + 4 >> 3) +
           _edge_height_pos_x;
    }
  }
  if ((_DAT_00401c2c != _DAT_00401c2a) || (_DAT_00401c36 != _DAT_00401c30)) {
    if ((_DAT_00401c2c < _DAT_00401c2a) || (_DAT_00401c36 < _DAT_00401c30)) {
      edge_pos_y = '\x01';
      _edge_height_pos_y = _DAT_00401c2a;
    }
    else {
      edge_pos_y = '\x03';
      _edge_height_pos_y = _DAT_00401c2c;
    }
    if (_DAT_00401c30 == _DAT_00401c2a) {
      edge_pos_y = edge_pos_y + '\x01';
    }
    if (edge_pos_y == '\x01') {
      _edge_height_pos_y =
           (short)((int)(short)(_DAT_00401c30 - _DAT_00401c2a) * (int)(short)obj_sub_x + 4 >> 3) +
           _edge_height_pos_y;
    }
    else if (edge_pos_y == '\x03') {
      _edge_height_pos_y =
           (short)((int)(short)(_DAT_00401c36 - _DAT_00401c2c) * (int)(short)obj_sub_x + 4 >> 3) +
           _edge_height_pos_y;
    }
  }
  if ((_DAT_00401c38 != _DAT_00401c3a) || (_DAT_00401c36 != _DAT_00401c34)) {
    if ((_DAT_00401c38 < _DAT_00401c3a) || (_DAT_00401c36 < _DAT_00401c34)) {
      edge_neg_x = '\x01';
      _edge_height_neg_x = _DAT_00401c34;
    }
    else {
      edge_neg_x = '\x03';
      _edge_height_neg_x = _DAT_00401c36;
    }
    if (_DAT_00401c34 == _DAT_00401c3a) {
      edge_neg_x = edge_neg_x + '\x01';
    }
    if (edge_neg_x == '\x01') {
      _edge_height_neg_x =
           (short)((int)(short)(_DAT_00401c34 - _DAT_00401c3a) * (int)(short)obj_sub_y + 4 >> 3) +
           _edge_height_neg_x;
    }
    else if (edge_neg_x == '\x03') {
      _edge_height_neg_x =
           (short)((int)(short)(_DAT_00401c36 - _DAT_00401c38) * (int)(short)obj_sub_y + 4 >> 3) +
           _edge_height_neg_x;
    }
  }
  if ((_DAT_00401c38 != _DAT_00401c3e) || (_DAT_00401c42 != _DAT_00401c44)) {
    if ((_DAT_00401c38 < _DAT_00401c3e) || (_DAT_00401c42 < _DAT_00401c44)) {
      edge_neg_y = '\x01';
      _edge_height_neg_y = _DAT_00401c3e;
    }
    else {
      edge_neg_y = '\x03';
      _edge_height_neg_y = _DAT_00401c38;
    }
    if (_DAT_00401c44 == _DAT_00401c3e) {
      edge_neg_y = edge_neg_y + '\x01';
    }
    if (edge_neg_y == '\x01') {
      _edge_height_neg_y =
           (short)((int)(short)(_DAT_00401c3e - _DAT_00401c44) * (int)(short)obj_sub_x + 4 >> 3) +
           _edge_height_neg_y;
    }
    else if (edge_neg_y == '\x03') {
      _edge_height_neg_y =
           (short)((int)(short)(_DAT_00401c38 - _DAT_00401c42) * (int)(short)obj_sub_x + 4 >> 3) +
           _edge_height_neg_y;
    }
  }
  if (((_DAT_00401c2c < _terrain_sample_buf) && (_DAT_00401c2e < _terrain_sample_buf)) &&
     (_DAT_00401c2a < _terrain_sample_buf)) {
    edge_corner_bits = 1;
    _corner_height_0 = _terrain_sample_buf;
  }
  if (((_DAT_00401c36 < _DAT_00401c32) && (_DAT_00401c30 < _DAT_00401c32)) &&
     (_DAT_00401c34 < _DAT_00401c32)) {
    edge_corner_bits = edge_corner_bits | 2;
    _corner_height_1 = _DAT_00401c32;
  }
  if (((_DAT_00401c38 < _DAT_00401c3c) && (_DAT_00401c3a < _DAT_00401c3c)) &&
     (_DAT_00401c3e < _DAT_00401c3c)) {
    edge_corner_bits = edge_corner_bits | 4;
    _corner_height_2 = _DAT_00401c3c;
  }
  if (((_DAT_00401c42 < _DAT_00401c46) && (_DAT_00401c44 < _DAT_00401c46)) &&
     (_DAT_00401c40 < _DAT_00401c46)) {
    edge_corner_bits = edge_corner_bits | 8;
    _corner_height_3 = _DAT_00401c46;
  }
  if (((_terrain_sample_buf < _DAT_00401c2c) && (_DAT_00401c2e < _DAT_00401c2c)) &&
     (_DAT_00401c2a < _DAT_00401c2c)) {
    edge_corner_bits = edge_corner_bits | 0x10;
    _corner_height_0 = _DAT_00401c2c;
  }
  if (((_DAT_00401c32 < _DAT_00401c36) && (_DAT_00401c30 < _DAT_00401c36)) &&
     (_DAT_00401c34 < _DAT_00401c36)) {
    edge_corner_bits = edge_corner_bits | 0x20;
    _corner_height_1 = _DAT_00401c36;
  }
  if (((_DAT_00401c3c < _DAT_00401c38) && (_DAT_00401c3a < _DAT_00401c38)) &&
     (_DAT_00401c3e < _DAT_00401c38)) {
    edge_corner_bits = edge_corner_bits | 0x40;
    _corner_height_2 = _DAT_00401c38;
  }
  if (((_DAT_00401c46 < _DAT_00401c42) && (_DAT_00401c44 < _DAT_00401c42)) &&
     (_DAT_00401c40 < _DAT_00401c42)) {
    edge_corner_bits = edge_corner_bits | 0x80;
    _corner_height_3 = _DAT_00401c42;
  }
  _edge_height_pos_x = _edge_height_pos_x - obj_z_whole;
  _edge_height_pos_y = _edge_height_pos_y - obj_z_whole;
  _edge_height_neg_x = _edge_height_neg_x - obj_z_whole;
  _edge_height_neg_y = _edge_height_neg_y - obj_z_whole;
  _corner_height_0 = _corner_height_0 - obj_z_whole;
  _corner_height_1 = _corner_height_1 - obj_z_whole;
  _corner_height_2 = _corner_height_2 - obj_z_whole;
  _corner_height_3 = _corner_height_3 - obj_z_whole;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// reads the packed terrain codes around the marble into 0x401C28
// 
// COLLISION TOUR 03: decode nearby packed terrain codes, row base heights and dynamic-cell
// overrides into four sets of sampled corner heights in WORK RAM near 0x401C28.

void terrain_sample(void)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  byte *pbVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  
  piVar2 = _level_header;
  psVar12 = (short *)&terrain_sample_buf;
  sVar9 = obj_cell_x + obj_cell_y + -0x14;
  uVar7 = (uint)sVar9;
  sVar9 = (sVar9 >> 1) + (0x15 - obj_cell_x);
  psVar13 = (short *)&DAT_00024b3a;
  if ((uVar7 & 1) != 0) {
    psVar13 = &DAT_00024b4c;
  }
  psVar11 = row_base_heights + uVar7;
  sVar1 = *(short *)(_level_header + 6);
  sVar6 = 0;
  do {
    uVar8 = (ushort)uVar7;
    if (((short)uVar8 < 0) || (sVar1 <= (short)uVar8)) {
LAB_0001cc42:
      psVar12[0] = 0;
      psVar12[1] = 0;
      psVar12[2] = 0;
      psVar12[3] = 0;
    }
    else {
      sVar3 = sVar9;
      if ((uVar7 & 1) != 0) {
        sVar3 = sVar9 + 0x16;
      }
      for (uVar4 = *(ushort *)
                    (_terrain_code_table +
                    (short)((ushort)(*(uint *)((uint)*(byte *)((int)&PTR_DAT_0001ed0a + (int)sVar3)
                                              + *(short *)((int)&DAT_0001eb3a +
                                                          (int)(short)(uVar8 & 0xfe)) + 0x9ffffe) >>
                                    ((&DAT_0001ed36)[sVar3] & 0x3f)) & 0x7fe)); uVar4 < 0x1000;
          uVar4 = *(ushort *)(&dynamic_cells + (short)(uVar4 & 0x7fe))) {
        if (uVar4 < 0x800) {
          if (uVar4 == 0) goto LAB_0001cc42;
          pbVar10 = (byte *)(*piVar2 + (int)(short)uVar4);
          sVar3 = *psVar11 + -0x80;
          if (*pbVar10 == 0) {
            *psVar12 = 0;
          }
          else {
            *psVar12 = sVar3 + (ushort)*pbVar10;
          }
          if (pbVar10[1] == 0) {
            psVar12[1] = 0;
          }
          else {
            psVar12[1] = sVar3 + (ushort)pbVar10[1];
          }
          if (pbVar10[2] == 0) {
            psVar12[2] = 0;
          }
          else {
            psVar12[2] = sVar3 + (ushort)pbVar10[2];
          }
          if (pbVar10[3] == 0) {
            psVar12[3] = 0;
          }
          else {
            psVar12[3] = sVar3 + (ushort)pbVar10[3];
          }
          goto LAB_0001cc46;
        }
      }
      if (uVar4 < 0xf000) {
        sVar3 = *psVar11 + ((uVar4 & 0x7f) - 0x40);
        if (*(short *)(&DAT_0001ed62 + (short)((short)uVar4 >> 6 & 0x3e)) == 0x1000) {
          sVar5 = 0;
        }
        else {
          sVar5 = sVar3 - *(short *)(&DAT_0001ed62 + (short)((short)uVar4 >> 6 & 0x3e));
        }
        if ((uVar4 & 0x1000) == 0) {
          *psVar12 = sVar5;
        }
        else {
          *psVar12 = sVar3;
        }
        if ((uVar4 & 0x2000) == 0) {
          psVar12[1] = sVar5;
        }
        else {
          psVar12[1] = sVar3;
        }
        if ((uVar4 & 0x4000) == 0) {
          psVar12[2] = sVar5;
        }
        else {
          psVar12[2] = sVar3;
        }
        if ((uVar4 & 0x8000) == 0) {
          psVar12[3] = sVar5;
        }
        else {
          psVar12[3] = sVar3;
        }
      }
      else {
        sVar3 = *psVar11 + ((uVar4 & 0x7f) - 0x40);
        *psVar12 = sVar3;
        psVar12[1] = sVar3;
        psVar12[2] = sVar3;
        psVar12[3] = sVar3;
      }
    }
LAB_0001cc46:
    sVar9 = *psVar13 + sVar9;
    psVar14 = psVar13 + 2;
    uVar7 = (uint)(ushort)(psVar13[1] + uVar8);
    psVar11 = (short *)((int)(short)(psVar13[1] * 2) + (int)psVar11);
    psVar13 = psVar13 + 3;
    psVar12 = (short *)((int)psVar12 + *psVar14 + 8);
    sVar6 = sVar6 + 1;
    if (sVar6 == 4) {
      return;
    }
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// floor height under the marble + slope pull (0x4006A4/A6)
// 
// COLLISION TOUR 03: use current corner heights and the selected diagonal to derive slope_pull_x /
// slope_pull_y; interpolate fixed-point floor height from the cell fractions. Re-sample terrain
// only when argument != 0.

int floor_under_object(int arg)

{
  if ((char)arg != '\0') {
    terrain_sample();
  }
  if (_DAT_004006a2 == 0) {
    _slope_pull_x = _DAT_00401c38 - _DAT_00401c42;
    _slope_pull_y = _DAT_00401c36 - _DAT_00401c38;
  }
  else {
    _slope_pull_x = _DAT_00401c36 - _DAT_00401c2c;
    _slope_pull_y = _DAT_00401c2c - _DAT_00401c42;
  }
  return ((int)_slope_pull_x * (int)(short)obj_sub_x + (int)_slope_pull_y * (int)(short)obj_sub_y) *
         0x2000 + _DAT_00401c42 * 0x10000;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the marble against a solid shape (planes, table 0x24C5E): each plane has a normal (3 words; one >
// 0x800 ends the list), a box (6 bytes) and a point. Crossing a plane slides the marble along it;
// already touching it, the marble bounces straight back - or breaks if it is falling from high
// enough. Returns True when the marble broke (the caller then stops).
// 
// COLLISION TOUR 03: special solid-shape collision. A shape index selects one of seven ROM plane
// lists from solid_shape_planes[7] at 0x24C5E. Each plane is 16 bytes: three 16-bit normal
// components, six signed 8-bit bounding limits, three signed 8-bit point coordinates and a reserved
// byte. X normal > 0x800 encodes end-of-list (subtract 0x1000 for effective normal). Check bounding
// boxes and signed distances across the plane. Project velocity along the plane, or reverse on near
// contact; high falls can break the marble.

undefined4 plane_collide(MM_MarbleRecord *obj,int obj2,int shape)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  bool bVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  short sVar19;
  short *psVar20;
  short sVar21;
  short local_6;
  
  if ((char)shape != -1) {
    iVar1 = obj->velocity_x;
    iVar2 = obj->velocity_y;
    iVar3 = obj->velocity_z;
    sVar11 = *(short *)(obj2 + 0xc) + 8;
    sVar12 = *(short *)(obj2 + 0x10) + 8;
    sVar9 = sVar11 - _obj_x_whole;
    sVar10 = sVar12 - obj_y_whole;
    sVar21 = *(short *)(obj2 + 0x14) - obj_z_whole;
    sVar11 = sVar11 - obj_x_prev._0_2_;
    sVar12 = sVar12 - physics_start_y._0_2_;
    sVar13 = *(short *)(obj2 + 0x14) - physics_start_z._0_2_;
    psVar20 = *(short **)((int)solid_shape_planes + (int)(short)((short)(char)shape << 2));
    do {
      local_6 = *psVar20;
      bVar6 = 0x800 < local_6;
      if (bVar6) {
        local_6 = local_6 + -0x1000;
      }
      bVar15 = false;
      if (((((*(char *)(psVar20 + 3) <= sVar9) && (sVar9 <= *(char *)((int)psVar20 + 7))) &&
           (*(char *)(psVar20 + 4) <= sVar10)) &&
          ((sVar10 <= *(char *)((int)psVar20 + 9) && (*(char *)(psVar20 + 5) <= sVar21)))) &&
         (sVar21 <= *(char *)((int)psVar20 + 0xb))) {
        bVar15 = true;
      }
      bVar14 = false;
      if (((*(char *)(psVar20 + 3) <= sVar11) && (sVar11 <= *(char *)((int)psVar20 + 7))) &&
         ((*(char *)(psVar20 + 4) <= sVar12 &&
          (((sVar12 <= *(char *)((int)psVar20 + 9) && (*(char *)(psVar20 + 5) <= sVar13)) &&
           (sVar13 <= *(char *)((int)psVar20 + 0xb))))))) {
        bVar14 = true;
      }
      if ((bVar14) || (bVar15)) {
        uVar7 = (int)local_6 * (int)(short)(sVar9 - *(char *)(psVar20 + 6)) +
                (int)psVar20[1] * (int)(short)(sVar10 - *(char *)((int)psVar20 + 0xd)) +
                (int)psVar20[2] * (int)(short)(sVar21 - *(char *)(psVar20 + 7));
        uVar8 = (int)local_6 * (int)(short)(sVar11 - *(char *)(psVar20 + 6)) +
                (int)psVar20[1] * (int)(short)(sVar12 - *(char *)((int)psVar20 + 0xd)) +
                (int)psVar20[2] * (int)(short)(sVar13 - *(char *)(psVar20 + 7));
        if ((int)uVar7 < 0) {
          uVar16 = -uVar7;
        }
        else {
          uVar16 = uVar7;
        }
        if ((int)uVar8 < 0) {
          uVar17 = -uVar8;
        }
        else {
          uVar17 = uVar8;
        }
        if ((((int)uVar16 < 0x400) || ((int)uVar17 < 0x400)) ||
           (((uVar7 ^ uVar8) & 0x80000000) != 0)) {
          if ((int)uVar17 < 0x400) {
            if ((obj->airborne != 2) ||
               (iVar18 = abs_long(obj->world_z - obj->previous_z), iVar18 < 0x100001)) {
              obj->velocity_x = -iVar1;
              obj->velocity_y = -iVar2;
              obj->velocity_z = -iVar3;
              obj->world_x = obj_x_prev;
              obj->world_y = physics_start_y;
              obj->world_z = physics_start_z;
              return 0;
            }
            stop_roll();
            send_sound(0x46);
            if ((obj == &marble_p1) || (obj == &marble_p2)) {
              obj->impact_current = 100;
              state_entry(obj,4);
            }
            else {
              remove_object((mm_marble *)obj,1,1);
            }
            return 1;
          }
          obj->world_x = obj_x_prev;
          obj->world_y = physics_start_y;
          obj->world_z = physics_start_z;
          sVar19 = (short)((uint)((int)psVar20[2] * (int)(short)(obj->velocity_z >> 7) +
                                 (int)(short)(obj->velocity_x >> 7) * (int)local_6 +
                                 (int)psVar20[1] * (int)(short)(obj->velocity_y >> 7)) >> 8);
          sVar4 = psVar20[1];
          sVar5 = psVar20[2];
          obj->velocity_x = obj->velocity_x - (int)local_6 * (int)sVar19;
          obj->velocity_y = obj->velocity_y - (int)sVar4 * (int)sVar19;
          obj->velocity_z = obj->velocity_z - (int)sVar5 * (int)sVar19;
        }
      }
      psVar20 = psVar20 + 8;
    } while (!bVar6);
  }
  return 0;
}



// (type-6 objects, Intermediate's moving floor): its step (+0x25) picks up to four groups of three
// dynamic cells (0x40076E) and writes their codes from the ROM tables at 0x24C98-0x24E1A.

void terrain_cells(int d1)

{
  short sVar1;
  char *pcVar2;
  undefined2 *puVar3;
  char *pcVar4;
  
  if (d1._2_2_ < 0xd) {
    sVar1 = (short)(char)(&DAT_00024e1a)[d1._2_2_];
  }
  else {
    sVar1 = d1._2_2_ + -6;
  }
  pcVar2 = &DAT_00024c98 + (short)(((sVar1 - 7U & 3) + 7) * 4);
  puVar3 = (undefined2 *)(&dynamic_cells + (uint)(ushort)(sVar1 >> 2) * 6);
  pcVar4 = &DAT_00024c7a + (sVar1 >> 2);
  sVar1 = 0;
  do {
    if (*pcVar4 < '\0') {
      return;
    }
    if (*pcVar4 == '\0') {
      *puVar3 = *(undefined2 *)(&DAT_00024d10 + (short)(*pcVar2 * 2));
      puVar3[1] = *(undefined2 *)(&DAT_00024cc4 + (short)(*pcVar2 * 2));
      puVar3[2] = *(undefined2 *)(&DAT_00024d5c + (short)(*pcVar2 * 2));
    }
    else if (*pcVar4 == '\x01') {
      *puVar3 = *(undefined2 *)(&DAT_00024d10 + (short)(*pcVar2 * 2));
      puVar3[1] = *(undefined2 *)(&DAT_00024cc4 + (short)(*pcVar2 * 2));
      puVar3[2] = *(undefined2 *)(&DAT_00024da8 + (short)(*pcVar2 * 2));
    }
    else if (*pcVar4 == '\x02') {
      *puVar3 = *(undefined2 *)(&DAT_00024d10 + (short)(*pcVar2 * 2));
      puVar3[1] = *(undefined2 *)(&DAT_00024cc4 + (short)(*pcVar2 * 2));
      puVar3[2] = *(undefined2 *)(&DAT_00024dce + (short)(*pcVar2 * 2));
    }
    else {
      if (*pcVar4 != '\x03') {
        *puVar3 = *(undefined2 *)(&DAT_00024d36 + (short)(*pcVar2 * 2));
        puVar3[1] = *(undefined2 *)(&DAT_00024cea + (short)(*pcVar2 * 2));
        puVar3[2] = *(undefined2 *)(&DAT_00024d82 + (short)(*pcVar2 * 2));
        return;
      }
      *puVar3 = *(undefined2 *)(&DAT_00024d10 + (short)(*pcVar2 * 2));
      puVar3[1] = *(undefined2 *)(&DAT_00024cc4 + (short)(*pcVar2 * 2));
      puVar3[2] = *(undefined2 *)(&DAT_00024df4 + (short)(*pcVar2 * 2));
    }
    puVar3 = puVar3 + 3;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 4);
  return;
}



// Slinky: at a path node, take the next one; then step towards it.

void slinky_next(MM_SlinkyRecord *slot)

{
  if (((short)*(char *)slot->current_path_node == (short)(slot->world_x >> 0x13)) &&
     ((short)*(char *)(slot->current_path_node + 1) == (short)(slot->world_y >> 0x13))) {
    slot->current_path_node =
         slot->path_first_node + (short)*(char *)(slot->current_path_node + 2) * 4;
  }
  slinky_step(slot);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// one cell towards the next node, animation by direction; walks faster (+0x25 = 1) while a marble
// is in zone 6 with it.

void slinky_step(MM_SlinkyRecord *slot)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  char cVar6;
  MM_MarbleRecord *pMVar7;
  
  cVar6 = '\0';
  cVar5 = '\0';
  sVar2 = (short)(slot->world_x >> 0x13);
  sVar3 = (short)(slot->world_y >> 0x13);
  sVar4 = (short)*(char *)slot->current_path_node;
  sVar1 = (short)*(char *)(slot->current_path_node + 1);
  if (slot->velocity_x == 0) {
    if (sVar4 < sVar2) {
      cVar6 = -8;
    }
    else if (sVar2 < sVar4) {
      cVar6 = '\b';
    }
    else if (sVar1 < sVar3) {
      cVar5 = -8;
    }
    else if (sVar3 < sVar1) {
      cVar5 = '\b';
    }
  }
  else if (sVar1 < sVar3) {
    cVar5 = -8;
  }
  else if (sVar3 < sVar1) {
    cVar5 = '\b';
  }
  else if (sVar4 < sVar2) {
    cVar6 = -8;
  }
  else if (sVar2 < sVar4) {
    cVar6 = '\b';
  }
  if (cVar5 < '\x01') {
    if (cVar5 < '\0') {
      slot->animation_first_frame = (dword)&PTR_DAT_00020ee4;
    }
    else if (cVar6 < '\x01') {
      slot->animation_first_frame = (dword)&PTR_DAT_00020f24;
    }
    else {
      slot->animation_first_frame = (dword)&PTR_DAT_00020ea4;
    }
  }
  else {
    slot->animation_first_frame = (dword)&PTR_DAT_00020ec4;
  }
  slot->velocity_x = (int)(short)cVar6 << 0x10;
  slot->velocity_y = (int)(short)cVar5 << 0x10;
  slot->animation_frame_ptr = slot->animation_first_frame;
  slot->animation_tick = 0;
  pMVar7 = &marble_p1;
  slot->animation_period = 2;
  cVar5 = '\0';
  while( true ) {
    if (cVar5 == _player_count) {
      return;
    }
    if (((pMVar7->status == 1) && (slot->zone == pMVar7->zone)) && (pMVar7->zone == 6)) break;
    pMVar7 = pMVar7 + 1;
    cVar5 = cVar5 + '\x01';
  }
  slot->animation_period = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// each marble's update; in a two-player race a marble that has dropped off the bottom of the screen
// (the top on Silly) while on the ground is put back near the other one - 5 seconds off its clock,
// a death, the reappear animation. When every marble has finished or is out, the race is over
// (0x400390 = 3).

void players_update(void)

{
  sdword sVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  MM_MarbleRecord *obj;
  
  hurry_event();
  cVar2 = '\0';
  cVar3 = '\0';
  obj = &marble_p1;
  for (cVar4 = '\0'; cVar4 != _player_count; cVar4 = cVar4 + '\x01') {
    if (obj->status == 0) {
      cVar2 = cVar2 + '\x01';
    }
    else {
      if (400 < obj->timer_seconds) {
        hang_for_watchdog();
      }
      marble_state(obj);
      if (obj->status == 2) {
        cVar2 = cVar2 + '\x01';
      }
      else if (obj->status == 3) {
        cVar3 = cVar3 + '\x01';
      }
      else if ((((_player_count == 2) &&
                (((0xec < (obj->screen_xy).y && (_race_number != 4)) ||
                 (((obj->screen_xy).y < -8 && (_race_number == 4)))))) && (obj->airborne != 2)) &&
              (((obj->mode == 0 || (obj->mode == 1)) || (obj->mode == 5)))) {
        catchup_point((mm_marble *)obj);
        obj->world_x = _respawn_x << 0x10;
        obj->world_y = _respawn_y << 0x10;
        obj_cell_y = 0xffff;
        obj_cell_x = 0xffff;
        sprite_pos_update((MM_ObjectCore *)obj);
        sVar1 = floor_under_object(0);
        obj->world_z = sVar1;
        obj->zone = respawn_zone;
        obj->velocity_z = 0;
        obj->velocity_y = 0;
        obj->velocity_x = 0;
        obj->impact_current = 0;
        obj->impact_previous = 0;
        obj->airborne = 0;
        obj->special_action = 0;
        (obj->screen_xy_prev2).x = 0;
        (obj->screen_xy_prev2).y = 0;
        (obj->screen_xy_prev1).x = 0;
        (obj->screen_xy_prev1).y = 0;
        screen_pos((MM_ObjectCore *)obj,0);
        obj->timer_seconds = obj->timer_seconds + -5;
        if (obj->timer_seconds < 0) {
          obj->timer_seconds = 1;
          obj->field_0x6c = 0;
          obj->timer_frames = 0;
        }
        send_sound(0x3c);
        obj->animation_frame_ptr = 0;
        obj->mode = 4;
        obj->times_broken = obj->times_broken + 1;
        obj->impact_current = 0x65;
        points((mm_marble *)obj,0xf);
      }
    }
    obj = obj + 1;
  }
  if (((cVar3 == _player_count) || ((cVar3 != '\0' && ((int)(short)cVar2 == _player_count + -1))))
     && (_race_state != 1)) {
    _race_state = 3;
  }
  return;
}



// For an object on the ground: remember its cell (position >> 19) and zone.

void note_cell(MM_ObjectCore *obj)

{
  if (obj->airborne == 0) {
    obj->safe_tile_x = (short)(obj->world_x >> 0x13);
    obj->safe_tile_y = (short)(obj->world_y >> 0x13);
    obj->previous_z = obj->world_z;
    obj->previous_zone = obj->zone;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// one update of a player's marble, by state (+0x1A).

void marble_state(MM_MarbleRecord *obj)

{
  MM_LevelObjectRecord *lobj;
  int iVar1;
  short sVar2;
  
  sVar2 = (short)obj->mode;
  if (((((obj->points_active != 0) && (sVar2 != 2)) && (sVar2 != 4)) &&
      ((sVar2 != 10 && (sVar2 != 0xb)))) && (sVar2 != 7)) {
    obj->score_sprite_dx = obj->score_sprite_step + obj->score_sprite_dx;
    if (obj->score_sprite_dx < 3) {
      if (obj->score_sprite_dx < -0x16) {
        obj->score_sprite_dx = -0x16;
        obj->score_sprite_step = 1;
      }
    }
    else {
      obj->score_sprite_dx = 2;
      obj->score_sprite_step = -1;
    }
    if (((obj->score_sprite_dx & 1U) != 0) &&
       (obj->score_sprite_age = obj->score_sprite_age + 1, '(' < (char)obj->score_sprite_age)) {
      obj->score_sprite_age = 0xff;
      obj->points_active = 0;
    }
  }
  switch(sVar2) {
  case 0:
    if (((obj->field_0xcb == '\0') || (obj->airborne != 0)) ||
       ((obj->special_action != 0 &&
        ((obj->special_action != 0x35 && (obj->special_action != 0x34)))))) {
      note_cell((MM_ObjectCore *)obj);
      object_step((MM_ObjectCore *)obj);
      physics_prefix((MM_ObjectCore *)obj);
    }
    else {
      obj->impact_previous = 9;
      obj->impact_current = 10;
      obj->field_0xcb = 0;
      obj->mode = 8;
      obj->secondary_effect_frame_ptr = (dword)&DAT_000216aa;
      obj->secondary_effect_tick = 0;
      send_sound(0x53);
      obj->secondary_effect_period = 1;
    }
    break;
  case 1:
    anim(obj);
    note_cell((MM_ObjectCore *)obj);
    object_step((MM_ObjectCore *)obj);
    physics_prefix((MM_ObjectCore *)obj);
    if (obj->mode == 1) {
      if (obj->impact_current != 0) {
        obj->impact_current = obj->impact_current - 1;
      }
      if ((char)obj->impact_current < (char)obj->impact_previous) {
        obj->impact_previous = obj->impact_previous - 1;
        if (obj->impact_previous == 0) {
          stop_roll();
          obj->mode = 0;
          obj->animation_frame_ptr = 0;
          marble_stripe(obj);
        }
      }
      else {
        obj->impact_previous = obj->impact_previous + 1;
      }
    }
    break;
  case 2:
    anim(obj);
    screen_pos((MM_ObjectCore *)obj,1);
    if (obj->visible != 0) {
      sprite_list((MM_ObjectCore *)obj);
    }
    break;
  case 3:
    screen_pos((MM_ObjectCore *)obj,1);
    marble_stripe(obj);
    sprite_list((MM_ObjectCore *)obj);
    if ((obj->special_action != 0) &&
       (obj->field_0x59 = obj->field_0x59 + -1, obj->field_0x59 == '\0')) {
      if (obj->special_action == 0x12) {
        points((mm_marble *)obj,9);
      }
      else if ((((obj->special_action == 0x13) || (obj->special_action == 0x14)) ||
               (obj->special_action == 0x20)) ||
              ((obj->special_action == 0x22 || (obj->special_action == 0x25)))) {
        points((mm_marble *)obj,5);
      }
      else if (obj->special_action == 10) {
        send_sound(0x45);
      }
      obj->special_action = 0;
      (obj->screen_xy_prev2).x = 0;
      (obj->screen_xy_prev2).y = 0;
      (obj->screen_xy_prev1).x = 0;
      (obj->screen_xy_prev1).y = 0;
      obj->mode = 0;
    }
    break;
  case 4:
    screen_pos((MM_ObjectCore *)obj,1);
    sVar2 = reappear((mm_marble *)obj);
    if ((sVar2 != 0) || ((char)obj->impact_current < '\x02')) {
      iVar1 = occupied(obj,(int)*(short *)&obj->world_x,(int)*(short *)&obj->world_y,0x70);
      if (iVar1 != 0) {
        obj->impact_current = 0x65;
        state_entry(obj,4);
        sVar2 = 0;
      }
      if (sVar2 != 0) {
        obj->velocity_y = 0;
        obj->velocity_x = 0;
        obj->mode = 0;
      }
    }
    break;
  case 5:
    anim(obj);
    note_cell((MM_ObjectCore *)obj);
    object_step((MM_ObjectCore *)obj);
    physics_prefix((MM_ObjectCore *)obj);
    if (obj->mode == 5) {
      if (obj->impact_previous != 0) {
        obj->impact_previous = obj->impact_previous - 1;
      }
      if (obj->impact_previous == 0) {
        stop_roll();
        obj->mode = 0;
        obj->animation_frame_ptr = 0;
        marble_stripe(obj);
      }
    }
    break;
  case 6:
    if (_race_state == 1) {
      demo_steer(obj);
    }
    physics_prefix((MM_ObjectCore *)obj);
    obj->impact_current = obj->impact_current - 1;
    if ((obj->impact_current == 0) && (obj->status != 2)) {
      obj->status = 3;
      obj->velocity_y = 0;
      obj->velocity_x = 0;
    }
    break;
  case 7:
    note_cell((MM_ObjectCore *)obj);
    obj->visible = 0;
    break;
  case 8:
    if (obj->impact_previous != 0) {
      obj->impact_previous = obj->impact_previous - 1;
    }
    if (obj->impact_previous == 0) {
      obj->impact_previous = 9;
      obj->timer_seconds = obj->timer_seconds + 1;
      obj->impact_current = obj->impact_current - 1;
    }
    if (obj->impact_current == 0) {
      obj->secondary_effect_period = 0;
      obj->mode = 0;
      points((mm_marble *)obj,0x10);
    }
    else {
      obj->secondary_effect_tick = obj->secondary_effect_tick + 1;
      if (obj->secondary_effect_tick == 2) {
        obj->secondary_effect_tick = 0;
        obj->secondary_effect_frame_ptr = obj->secondary_effect_frame_ptr + 4;
      }
    }
    screen_pos((MM_ObjectCore *)obj,1);
    marble_stripe(obj);
    sprite_list((MM_ObjectCore *)obj);
    break;
  case 9:
    slinky_pull((mm_marble *)obj);
    anim(obj);
    screen_pos((MM_ObjectCore *)obj,1);
    sprite_list((MM_ObjectCore *)obj);
    break;
  case 10:
    screen_pos((MM_ObjectCore *)obj,1);
    iVar1 = vacuum_pieces((mm_marble *)obj);
    if (iVar1 != 0) {
      lobj = (MM_LevelObjectRecord *)(&level_object_slots)[(short)(char)obj->special_action];
      if (lobj->object_kind == 0xb) {
        *(undefined **)&lobj->field_0x36 = &DAT_0001d752;
      }
      else {
        *(undefined **)&lobj->field_0x36 = &DAT_0001d798;
      }
      send_sound(*(int *)(&snd_vacuum_off + ((short)(char)lobj->zone + -0x1e) * 4));
      run_object_bytecode(lobj);
      send_sound(0x3c);
      obj->animation_frame_ptr = 0;
      obj->mode = 4;
      obj->times_broken = obj->times_broken + 1;
      obj->impact_current = 0x65;
    }
    break;
  case 0xb:
    screen_pos((MM_ObjectCore *)obj,1);
    iVar1 = reappear((mm_marble *)obj);
    if (iVar1 != 0) {
      obj->impact_current = 0x65;
      state_entry(obj,4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// re-place the marble at the respawn point (globals 0x400462/66)

void respawn(MM_MarbleRecord *obj)

{
  sdword sVar1;
  
  pick_respawn((mm_marble *)obj);
  obj->world_x = _respawn_x << 0x10;
  obj->world_y = _respawn_y << 0x10;
  obj_cell_y = 0xffff;
  obj_cell_x = 0xffff;
  sprite_pos_update((MM_ObjectCore *)obj);
  sVar1 = floor_under_object(0);
  obj->world_z = sVar1;
  obj->zone = respawn_zone;
  obj->velocity_z = 0;
  obj->velocity_y = 0;
  obj->velocity_x = 0;
  obj->impact_previous = 0;
  obj->airborne = 0;
  obj->special_action = 0;
  (obj->screen_xy_prev2).x = 0;
  (obj->screen_xy_prev2).y = 0;
  (obj->screen_xy_prev1).x = 0;
  (obj->screen_xy_prev1).y = 0;
  reset_orientation((mm_marble *)obj);
  screen_pos((MM_ObjectCore *)obj,0);
  zone_change((mm_marble *)obj);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// marble start position from header +20/+22, dropped onto the floor

void spawn_marble(void)

{
  ushort uVar1;
  sdword sVar2;
  short sVar3;
  MM_MarbleRecord *obj;
  
  obj = &marble_p1;
  for (sVar3 = 0; sVar3 != _player_count; sVar3 = sVar3 + 1) {
    if (obj->status != 3) {
      obj->status = 0;
    }
    if (obj->status != 0) {
      obj->field_0x71 = 0xff;
      obj->score_sprite_age = 0xff;
      uVar1 = *(ushort *)(_level_header + 0x14 + sVar3 * 2);
      obj->world_x = (short)(*(short *)(_level_header + 0x14 + sVar3 * 2) >> 8 & 0xff) * 0x80000 +
                     0x40000;
      obj->world_y = (short)(uVar1 & 0xff) * 0x80000 + 0x40000;
      obj_cell_y = 0xffff;
      obj_cell_x = 0xffff;
      sprite_pos_update((MM_ObjectCore *)obj);
      sVar2 = floor_under_object(0);
      obj->world_z = sVar2;
      obj->rolling_accumulator = 0;
      obj->zone = 0;
      obj->velocity_z = 0;
      obj->velocity_y = 0;
      obj->velocity_x = 0;
      obj->impact_current = 0;
      obj->impact_previous = 0;
      obj->mode = 0;
      obj->status = 1;
      obj->animation_frame_ptr = 0;
      obj->airborne = 0;
      obj->special_action = 0;
      obj->field_0xcb = 0;
      obj->points_active = 0;
      obj->broom_active = 0;
      obj->secondary_effect_period = 0;
      (obj->screen_xy_prev2).x = 0;
      (obj->screen_xy_prev2).y = 0;
      (obj->screen_xy_prev1).x = 0;
      (obj->screen_xy_prev1).y = 0;
      reset_orientation((mm_marble *)obj);
      screen_pos((MM_ObjectCore *)obj,0);
      marble_stripe(obj);
      sprite_list((MM_ObjectCore *)obj);
      sprite_list_add(1,(int)(short)(char)obj->colour_flags);
      if (_race_number < 2) {
        obj->timer_seconds = 0;
      }
      obj->field_0x6c = 9;
      obj->timer_frames = 0xff;
      if (_race_number == 3) {
        if (obj->colour_flags == 0) {
          obj->special_action = 0x17;
        }
        else {
          obj->special_action = 0x18;
        }
        obj->field_0x59 = 0xff;
      }
    }
    obj = obj + 1;
  }
  return;
}



// the stripe's starting pose (tables 0x1D3F4 / 0x1D3FC, x2048, z = 0).

void reset_orientation(mm_marble *obj)

{
  char cVar1;
  char cVar2;
  
  obj->field_0xca = 0;
  cVar2 = '\0';
  do {
    cVar1 = (&DAT_0001d3fc)[(short)cVar2];
    *(short *)((int)obj->masks + (short)(cVar2 * 2) + 0x3c) =
         (short)(char)(&DAT_0001d3f4)[(short)cVar2] << 0xb;
    *(short *)((int)obj->stripe + (short)(cVar2 * 2) + -0x20) = (short)cVar1 << 0xb;
    *(undefined2 *)((int)obj->stripe + (short)(cVar2 * 2) + -0x10) = 0;
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\b');
  return;
}



// enter state 2 (dazed), 9, or 4 (broken -> respawn)

void state_entry(MM_MarbleRecord *arg1,int arg2)

{
  arg1->velocity_y = 0;
  arg1->velocity_x = 0;
  if (arg1->mode == 6) {
    arg1->status = 3;
  }
  if ((char)arg2 == '\x02') {
    send_sound(0x38);
    arg1->animation_tick = 0;
    arg1->animation_period = 2;
    arg1->animation_frame_ptr = (dword)&shatter_frames;
    arg1->impact_previous = 2;
    arg1->mode = 2;
  }
  else if ((char)arg2 == '\t') {
    arg1->animation_tick = 0;
    arg1->animation_period = 4;
    arg1->animation_frame_ptr = (dword)&DAT_00021062;
    arg1->mode = 9;
  }
  else if ((char)arg2 == '\x04') {
    respawn(arg1);
    if (arg1->impact_current == 0x65) {
      send_sound(0x3c);
    }
    else {
      send_sound(0x3d);
    }
    arg1->animation_frame_ptr = 0;
    arg1->mode = 4;
    arg1->times_broken = arg1->times_broken + 1;
  }
  return;
}



// landing: impact meter, hard landing -> dazed or broken
// 
// COLLISION TOUR 03: landing impact state and thresholds after floor contact; severe impacts can
// lead to wobble/breakage transitions.

void landing(MM_ObjectCore *arg1,int arg2)

{
  sbyte sVar1;
  bool bVar2;
  short sVar3;
  
  sVar1 = arg1->mode;
  bVar2 = true;
  if (((MM_MarbleRecord *)arg1 != &marble_p1) && ((MM_MarbleRecord *)arg1 != &marble_p2)) {
    bVar2 = false;
  }
  if (bVar2) {
    if (arg1->mode == 6) {
      arg1->status = 3;
    }
    arg1->mode = 1;
  }
  else {
    arg1->mode = 0x24;
  }
  sVar3 = arg2._2_2_ + (char)arg1[1].screen_xy.x;
  if (0x7f < sVar3) {
    sVar3 = 0x7f;
  }
  *(char *)((int)&arg1[1].screen_xy.x + 1) = (char)sVar3;
  if (bVar2) {
    if (((int)(short)(char)arg1[1].screen_xy.x - (int)(short)*(char *)&arg1[1].screen_xy.x >> 1) +
        (int)(short)*(char *)&arg1[1].screen_xy.x < 0x20) {
      if (sVar1 != 1) {
        *(undefined1 *)((int)&arg1[1].screen_xy_prev2.x + 1) = 0;
        *(undefined1 *)&arg1[1].screen_xy_prev2.y = 2;
        arg1[1].screen_xy_prev1 = (MM_ScreenXY)&PTR_DAT_00020faa;
        send_sound(0x39);
      }
    }
    else {
      sVar3 = (arg1->screen_xy).y;
      if ((sVar1 == 1) || (sVar1 == 5)) {
        stop_roll();
        *(undefined1 *)((int)&arg1[1].screen_xy_prev2.x + 1) = 0;
        *(undefined1 *)&arg1[1].screen_xy.x = 1;
        *(undefined1 *)&arg1[1].screen_xy_prev2.y = 2;
        arg1[1].screen_xy_prev1 = (MM_ScreenXY)&PTR_DAT_00020fd2;
        if ((sVar3 < -0xf) || (0xef < sVar3)) {
          *(undefined1 *)((int)&arg1[1].screen_xy.x + 1) = 100;
          state_entry((MM_MarbleRecord *)arg1,4);
        }
        else {
          state_entry((MM_MarbleRecord *)arg1,2);
        }
      }
      else if ((sVar3 < -0xf) || (0xef < sVar3)) {
        *(undefined1 *)((int)&arg1[1].screen_xy.x + 1) = 100;
        state_entry((MM_MarbleRecord *)arg1,4);
      }
      else {
        state_entry((MM_MarbleRecord *)arg1,2);
      }
    }
  }
  else {
    *(char *)&arg1[1].screen_xy.x = (char)arg2 + *(char *)&arg1[1].screen_xy.x;
    if (('P' < *(char *)&arg1[1].screen_xy.x) || (0x1f < arg2._2_2_)) {
      remove_object((mm_marble *)arg1,1,0);
      arg1->status = 2;
      state_entry((MM_MarbleRecord *)arg1,2);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Slope pull: velocity -= slope * 2048 (x4 on steep slopes); reversed on race 4.
// 
// COLLISION TOUR 03: apply signed slope acceleration to horizontal 16.16 velocity: each slope
// component times 0x800, with x4 on slopes |slope| > 11; sign reversed in race index 4. Called when
// grounded in normal physics flow.

void slope_pull(MM_ObjectCore *obj)

{
  ushort uVar1;
  
  if ((short)_slope_pull_x < 0) {
    uVar1 = -_slope_pull_x;
  }
  else {
    uVar1 = _slope_pull_x;
  }
  if (0xb < uVar1) {
    _slope_pull_x = _slope_pull_x << 2;
  }
  if ((short)_slope_pull_y < 0) {
    uVar1 = -_slope_pull_y;
  }
  else {
    uVar1 = _slope_pull_y;
  }
  if (0xb < uVar1) {
    _slope_pull_y = _slope_pull_y << 2;
  }
  if (_race_number == 4) {
    obj->velocity_x = (short)_slope_pull_x * 0x800 + obj->velocity_x;
    obj->velocity_y = (short)_slope_pull_y * 0x800 + obj->velocity_y;
  }
  else {
    obj->velocity_x = obj->velocity_x + (short)_slope_pull_x * -0x800;
    obj->velocity_y = obj->velocity_y + (short)_slope_pull_y * -0x800;
  }
  return;
}



// Surface drag: scales vx/vy by a speed-dependent factor (ROM table 0x1EEF8).

void vector_scale(int slot,int kind)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = *(uint *)slot;
  if ((int)uVar6 < 0) {
    uVar6 = -uVar6;
  }
  uVar3 = *(uint *)(slot + 4);
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if (uVar3 < uVar6) {
    uVar6 = uVar6 + (uVar3 >> 3 & 0xffff) * 3;
  }
  else {
    uVar6 = uVar3 + (uVar6 >> 3 & 0xffff) * 3;
  }
  uVar1 = (ushort)(uVar6 >> 0xf) & 0xf;
  uVar3 = (int)drag_table[(short)uVar1] +
          ((int)(short)(drag_table[(short)uVar1 + 1] - drag_table[(short)uVar1]) *
           (int)(short)((ushort)(uVar6 >> 0xc) & 7) >> 3);
  if (uVar6 < 0x100) {
    uVar6 = 0x100;
  }
  if ((char)kind == '\x02') {
    if (uVar3 * 4 < uVar6) {
      iVar4 = uVar6 + uVar3 * -4;
    }
    else {
      iVar4 = 0;
    }
    iVar7 = iVar4;
  }
  else if ((char)kind == '\x03') {
    if (uVar3 < uVar6) {
      iVar7 = uVar6 - uVar3;
    }
    else {
      iVar7 = 0;
    }
    if (uVar3 * 5 < uVar6) {
      iVar4 = uVar6 + uVar3 * -5;
    }
    else {
      iVar4 = 0;
    }
  }
  else if ((char)kind == '\x04') {
    iVar4 = uVar6 + ((int)uVar3 >> 2);
    iVar7 = iVar4;
  }
  else {
    if (uVar3 < uVar6) {
      iVar4 = uVar6 - uVar3;
    }
    else {
      iVar4 = 0;
    }
    iVar7 = iVar4;
  }
  sVar2 = (short)((uint)(iVar4 << 6) / (uVar6 >> 8 & 0xffff));
  if ((char)kind == '\x03') {
    sVar5 = (short)((uint)(iVar7 << 6) / (uVar6 >> 8 & 0xffff));
  }
  else {
    sVar5 = sVar2;
  }
  *(int *)slot = (int)(short)((uint)*(undefined4 *)slot >> 8) * (int)sVar2 >> 6;
  *(int *)(slot + 4) = (int)(short)((uint)*(undefined4 *)(slot + 4) >> 8) * (int)sVar5 >> 6;
  return;
}



// step the frame list at +0x5A (one frame every +0x60 updates, +0x5F counts). In the break-up (mode
// 2) the broom (+0x62) starts at frame 9 and then moves on one frame every update. At the end of
// the list: a wobble (modes 1/5) starts its loop again; the break-up ends in reappearing (mode 4) -
// or, for a marble out of the game (+0x18 = 2), in its removal.

void anim(MM_MarbleRecord *obj)

{
  char cVar1;
  
  if ((((obj->mode == 2) && (&shatter_frames < (undefined *)obj->animation_frame_ptr)) &&
      (obj->animation_frame_ptr < 0x2105e)) &&
     ((9 < (short)(obj->animation_frame_ptr - 0x20fde >> 2) &&
      (obj->broom_tick = obj->broom_tick + 1, obj->broom_tick == 1)))) {
    obj->broom_tick = 0;
    obj->broom_frame_ptr = obj->broom_frame_ptr + 4;
  }
  obj->animation_tick = obj->animation_tick + 1;
  if ((char)obj->animation_period <= (char)obj->animation_tick) {
    obj->animation_tick = 0;
    obj->animation_frame_ptr = obj->animation_frame_ptr + 4;
    if ((obj->mode == 2) && ((short)(obj->animation_frame_ptr - 0x20fde >> 2) == 9)) {
      obj->broom_frame_ptr = (dword)&broom_frames;
      obj->broom_tick = 0;
      obj->broom_active = 1;
      send_sound(0x5f);
    }
    if (*(int *)obj->animation_frame_ptr == -1) {
      if ((obj->mode == 1) || (obj->mode == 5)) {
        if ((char)obj->impact_previous < '\a') {
          obj->animation_tick = 0;
          obj->animation_period = 2;
          obj->animation_frame_ptr = (dword)&PTR_DAT_00020fd2;
        }
        else {
          obj->animation_tick = 0;
          obj->animation_period = 2;
          obj->animation_frame_ptr = (dword)&DAT_00020fb6;
        }
      }
      else if (obj->mode == 2) {
        if (obj->impact_previous == 0) {
          obj->animation_tick = 0;
          obj->animation_period = 2;
          obj->animation_frame_ptr = (dword)&PTR_DAT_00020fd2;
          obj->impact_previous = 1;
        }
        else if (obj->impact_previous == 1) {
          stop_roll();
          state_entry(obj,2);
        }
        else {
          obj->broom_active = 0;
          if ((obj == &marble_p1) || (obj == &marble_p2)) {
            obj->stripe_sprites[0].code = 0;
          }
          if (obj->status == 2) {
            obj->status = 0;
            if ((obj == &marble_p1) || (obj == &marble_p2)) {
              cVar1 = '\x01';
            }
            else {
              cVar1 = '\x02';
            }
            sprite_list_remove((int)(short)cVar1,(int)(short)(char)obj->colour_flags);
          }
          else {
            obj->impact_current = 0x65;
            state_entry(obj,4);
          }
        }
      }
      else {
        obj->impact_current = 0x65;
        state_entry(obj,4);
      }
    }
  }
  return;
}



// Choose the drag strength by mode, then apply it (object_drag_apply).

void object_drag(MM_ObjectCore *arg1)

{
  undefined *limit;
  
  if (arg1->mode == 0) {
    limit = (undefined *)0x40000;
  }
  else {
    limit = &DAT_00050000;
  }
  object_drag_apply((MM_MarbleRecord *)arg1,(int)limit);
  return;
}



// Slow an object down by its speed and surface (probable).

void object_drag_apply(MM_MarbleRecord *obj,int limit)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  
  uVar2 = obj->velocity_x;
  if ((int)uVar2 < 0) {
    uVar2 = -uVar2;
  }
  uVar3 = obj->velocity_y;
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if (uVar3 < uVar2) {
    uVar2 = uVar2 + (uVar3 >> 3 & 0xffff) * 3;
  }
  else {
    uVar2 = uVar3 + (uVar2 >> 3 & 0xffff) * 3;
  }
  if (((obj == &marble_p1) || (obj == &marble_p2)) &&
     (uVar1 = (ushort)(uVar2 >> 0xf) & 0xf,
     obj->rolling_accumulator =
          (short)((int)drag_table[(short)uVar1] +
                  ((int)(short)(drag_table[(short)uVar1 + 1] - drag_table[(short)uVar1]) *
                   (int)(short)((ushort)(uVar2 >> 0xc) & 7) >> 3) >> 9) + obj->rolling_accumulator,
     0xa0 < obj->rolling_accumulator)) {
    obj->rolling_accumulator = obj->rolling_accumulator + -0xa0;
    object_accum_flag((mm_marble *)obj,10);
  }
  if ((uint)limit < uVar2) {
    sVar4 = (short)((uint)(limit << 6) / (uVar2 >> 8 & 0xffff));
    obj->velocity_x = (int)(short)((uint)obj->velocity_x >> 8) * (int)sVar4 >> 6;
    obj->velocity_y = (int)(short)((uint)obj->velocity_y >> 8) * (int)sVar4 >> 6;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// choose where a broken marble comes back (0x400462/466, zone 0x400472).

void pick_respawn(mm_marble *obj)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  ushort uVar5;
  byte *pbVar6;
  
  _respawn_y = 0;
  _respawn_x = 0;
  respawn_zone = -1;
  nearest_respawn(obj);
  if (respawn_zone == -1) {
    pbVar6 = *(byte **)(&DAT_0001ef1a + _race_number * 4);
    pbVar3 = pbVar6 + -4;
    for (; *pbVar6 != 0xff; pbVar6 = pbVar6 + 4) {
    }
    uVar5 = (ushort)(char)obj->zone_prev;
    if (uVar5 != 0) {
      uVar5 = uVar5 - 1;
    }
    for (; pbVar6 != pbVar3; pbVar6 = pbVar6 + -4) {
      sVar1 = (ushort)*pbVar6 * 8 + 4;
      sVar2 = (ushort)pbVar6[1] * 8 + 4;
      iVar4 = occupied((MM_MarbleRecord *)obj,(int)sVar1,(int)sVar2,0x180);
      if ((iVar4 == 0) && (pbVar6[2] == uVar5)) {
        _respawn_x = (int)sVar1;
        _respawn_y = (int)sVar2;
        respawn_zone = pbVar6[2];
        return;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the free respawn point of the marble's zone (+0x1D) nearest its last safe tile (+0x32/+0x34).
// Table per race at ROM 0x1EF1A: tile X, tile Y, zone, -.

void nearest_respawn(mm_marble *obj)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar5;
  ushort uVar6;
  int iVar4;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  
  bVar1 = obj->zone_prev;
  uVar9 = 0x300;
  for (pbVar8 = *(byte **)(&DAT_0001ef1a + _race_number * 4); *pbVar8 != 0xff; pbVar8 = pbVar8 + 4)
  {
    if ((ushort)pbVar8[2] == (short)(char)bVar1) {
      uVar5 = obj->cell_x - (ushort)*pbVar8;
      if ((short)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      uVar6 = obj->cell_y - (ushort)pbVar8[1];
      if ((short)uVar6 < 0) {
        uVar6 = -uVar6;
      }
      if ((ushort)(uVar6 * 0x10) < (ushort)(uVar5 * 0x10)) {
        uVar7 = (uint)(ushort)(uVar5 * 0x10) + (uint)(ushort)((uVar6 & 0xfff) << 1) * 3;
      }
      else {
        uVar7 = (uint)(ushort)(uVar6 * 0x10) + (uint)(ushort)((uVar5 & 0xfff) << 1) * 3;
      }
      sVar2 = (ushort)*pbVar8 * 8 + 4;
      sVar3 = (ushort)pbVar8[1] * 8 + 4;
      iVar4 = occupied((MM_MarbleRecord *)obj,(int)sVar2,(int)sVar3,0x180);
      if ((iVar4 == 0) && (uVar7 < uVar9)) {
        _respawn_x = (int)sVar2;
        _respawn_y = (int)sVar3;
        respawn_zone = pbVar8[2];
        uVar9 = uVar7;
      }
    }
  }
  return;
}



// Put an object back at the position saved at the start of this update.

void restore_start_position(int param_1)

{
  *(dword *)(param_1 + 0xc) = obj_x_prev;
  *(dword *)(param_1 + 0x10) = physics_start_y;
  *(dword *)(param_1 + 0x14) = physics_start_z;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Wall masks: for each 8-pixel screen column the marble covers, test whether terrain in front of it
// rises over it, and list up to 5 mask sprites (code, x, y) at +0x38. Code bits 0-10 first tile,
// 11-13 height-1, 15 mirrored; drawn with the priority bit so the playfield shows over the marble.
// Clears +0x1C when every column is covered.

void wall_masks(mm_marble *obj,int who)

{
  char *pcVar1;
  byte bVar2;
  byte *pbVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  ushort uVar12;
  ushort uVar13;
  short *psVar14;
  int iVar15;
  ushort uVar16;
  int in_A1;
  ushort *puVar17;
  byte *pbVar18;
  short sVar19;
  mm_marble *unaff_A4;
  ushort local_1e;
  int *local_18;
  char *local_14;
  short local_e;
  short local_c;
  ushort local_6;
  
  sVar7 = 5;
  if (who._2_2_ < 2) {
    _race_flags_a = obj->masks;
  }
  else if (who._2_2_ == 2) {
    _race_flags_a = (short *)((int)&obj->z_prev + 2);
    unaff_A4 = obj;
  }
  else {
    _race_flags_a = (short *)(in_A1 + 0x26);
    sVar7 = 3;
  }
  psVar14 = _race_flags_a;
  for (sVar6 = 0; sVar6 < sVar7; sVar6 = sVar6 + 1) {
    *psVar14 = 0;
    psVar14 = psVar14 + 3;
  }
  if (who._2_2_ == 0) {
    if ((((obj->surface != 0) && (obj->field_0x59 != -1)) && (obj->surface != 10)) &&
       (((obj->mode != 9 && (obj->mode != 0xb)) && (obj->mode != 10)))) {
      obj->visible = 0;
      return;
    }
    bVar2 = obj->mode;
    if (bVar2 == 4) {
      return;
    }
    if (bVar2 == 6) {
      return;
    }
    if (bVar2 == 10) {
      return;
    }
  }
  if (who._2_2_ < 2) {
    local_c = (short)obj->screen_pos[0];
    sVar7 = (short)((uint)obj->screen_pos[0] >> 0x10);
    sVar11 = 3;
    sVar6 = 0xe;
    if ((who._2_2_ == 0) &&
       (((bVar2 = obj->mode, bVar2 == 1 || (bVar2 == 2)) || ((bVar2 == 5 || (bVar2 == 9)))))) {
      sVar11 = 5;
      sVar6 = 0x20;
    }
  }
  else if (who._2_2_ == 2) {
    pcVar1 = (char *)**(int **)&unaff_A4->surface;
    sVar11 = 3;
    if ('\x02' < pcVar1[2]) {
      sVar11 = 5;
    }
    sVar6 = (short)pcVar1[3] << 3;
    sVar7 = *(short *)((int)unaff_A4->screen_pos + 10) + (short)*pcVar1;
    local_c = *(short *)&unaff_A4->z_prev + (short)pcVar1[1];
  }
  else {
    sVar11 = 3;
    sVar6 = 0x10;
    sVar7 = *(short *)(in_A1 + 0x20) + 3;
    local_c = *(short *)(in_A1 + 0x22) + -8;
  }
  sVar6 = local_c + sVar6;
  uVar4 = ((short)(obj->x >> 0x13) + (short)(obj->y >> 0x13)) - 0x15;
  uVar5 = (short)(obj->x + obj->y >> 0x13) - 0x15;
  uVar12 = sVar7 >> 3;
  if (who._2_2_ == 2) {
    if (sVar11 == 3) {
      uVar12 = uVar12 + 1;
    }
    else {
      uVar12 = uVar12 + 2;
    }
  }
  local_14 = &DAT_0001eaba;
  if (uVar4 == uVar5) {
    if (((uVar4 ^ uVar12) & 1) != 0) {
      local_14 = &DAT_0001eabf;
    }
  }
  else {
    local_14 = &DAT_0001eac4;
  }
  if (sVar11 == 3) {
    local_14 = local_14 + 1;
    uVar12 = uVar12 - 1;
  }
  else {
    uVar12 = uVar12 - 2;
  }
  if ((short)uVar12 < 0) {
    sVar11 = uVar12 + sVar11;
    local_14 = local_14 + -(int)(short)uVar12;
    uVar12 = 0;
  }
  else if (0x24 < (int)(short)uVar12 + (int)sVar11) {
    sVar11 = 0x24 - uVar12;
  }
  local_18 = (int *)((short)(uVar12 << 2) + _level_header + (int)_DAT_0040045c + 0x2a);
  local_1e = 0;
  sVar7 = scroll_screen - *(short *)(_level_header + 0x10);
  uVar13 = uVar12;
  do {
    if ((short)(uVar12 + sVar11) <= (short)uVar13) {
      if (who._2_2_ < 2) {
        if ((int)(short)local_1e == (1 << ((byte)sVar11 & 0x3f)) + -1) {
          obj->visible = 0;
        }
        else if (((who._2_2_ == 0) && (sVar11 == 5)) && ((local_1e & 0xe) == 0xe)) {
          obj->visible = 0;
        }
      }
      return;
    }
    local_6 = uVar4 + (short)*local_14;
    local_18 = local_18 + 1;
    if ((short)local_6 < 0) {
      local_6 = 0;
    }
    if (who._2_2_ < 2) {
      sVar19 = *(short *)(*(int *)(&mask_column_table + (short)(uVar13 << 2)) + _race_number * 2);
      if (sVar19 != 0) {
        for (puVar17 = (ushort *)(sVar19 * 2 + *(int *)(&mask_column_table + (short)(uVar13 << 2)));
            uVar10 = *puVar17, uVar10 != 0xffff; puVar17 = puVar17 + 5) {
          if ((short)local_6 <= (short)uVar10) {
            if ((int)(short)local_6 < (int)(short)uVar10 - (int)(short)puVar17[1]) break;
            uVar16 = puVar17[2];
            iVar15 = (int)sVar7 + (int)(short)puVar17[3];
            if (((short)uVar16 < 0) || (7 < (short)uVar16)) {
              if (uVar16 == 8) {
                if (sVar6 <= iVar15) goto LAB_00026ac2;
              }
              else if ((short)uVar16 < 1) {
                if (uVar16 == 0xfffe) {
                  if ((int)(short)puVar17[4] <= obj->z >> 0x10) goto LAB_00026ac2;
                  goto LAB_000269c4;
                }
                if ((local_6 == uVar10) && (uVar5 == uVar10)) goto LAB_00026ac2;
              }
              else if (sVar6 < iVar15) {
                local_6 = uVar16 & 0xff;
                break;
              }
            }
            else if ((int)local_c - (int)(short)uVar16 <= (int)(short)(ushort)iVar15)
            goto LAB_000269c4;
            psVar14 = _race_flags_a + 1;
            *_race_flags_a = puVar17[4];
            _race_flags_a = psVar14;
            psVar14 = _race_flags_a + 1;
            *_race_flags_a = uVar13 << 3;
            _race_flags_a = psVar14;
            psVar14 = _race_flags_a + 1;
            *_race_flags_a = (ushort)iVar15;
            _race_flags_a = psVar14;
            goto LAB_00026ac2;
          }
        }
      }
    }
    uVar10 = local_6 & 7;
    pbVar3 = (byte *)(*local_18 + ((int)(short)local_6 >> 3));
    local_6 = local_6 & 0xfff8;
    uVar10 = (ushort)(*pbVar3 & (&DAT_0001eaca)[(short)uVar10]);
    pbVar18 = pbVar3;
    if (uVar10 == 0) {
      do {
        pbVar18 = pbVar18 + 1;
      } while (*pbVar18 == 0);
      uVar10 = (ushort)(char)*pbVar18;
      local_6 = ((short)pbVar18 - (short)pbVar3) * 8 + local_6;
    }
    for (uVar16 = 1; (uVar16 & uVar10) == 0; uVar16 = uVar16 << 1) {
      local_6 = local_6 + 1;
    }
    _terrain_parity = (int)(short)(local_6 ^ uVar13) & 1;
    sVar19 = local_6 * 4 - scroll_screen;
    sVar8 = terrain_top((int)(short)local_6,(int)(short)uVar13,0);
    sVar8 = sVar8 - sVar19;
    if (sVar6 + 0x10 < (int)sVar8) {
LAB_000269c4:
      local_1e = (ushort)(1 << ((char)uVar13 - (char)uVar12 & 0x3fU)) | local_1e;
      psVar14 = _race_flags_a + 1;
      *_race_flags_a = 0x6ce0;
      _race_flags_a = psVar14;
      psVar14 = _race_flags_a + 1;
      *_race_flags_a = uVar13 << 3;
      _race_flags_a = psVar14;
      psVar14 = _race_flags_a + 1;
      *_race_flags_a = sVar6 - 0x2f;
      _race_flags_a = psVar14;
    }
    else if (local_c + -0x10 <= (int)sVar8) {
      _terrain_parity = _terrain_parity ^ 1;
      sVar9 = terrain_top((short)local_6 + 1,(int)(short)uVar13,2);
      iVar15 = (int)sVar9 - (int)(short)(sVar19 + 4);
      if ((local_c < iVar15) || (local_c < sVar8)) {
        if ((sVar6 <= iVar15) && (sVar6 <= sVar8)) goto LAB_000269c4;
        local_e = sVar8;
        if (_terrain_parity == 0) {
          local_e = (short)iVar15;
          iVar15 = (int)sVar8;
        }
        sVar19 = (short)iVar15;
        if (sVar19 < local_e) {
          psVar14 = _race_flags_a + 1;
          *_race_flags_a = *(short *)(&DAT_0001ead2 + (short)((local_e - sVar19) * 2)) + 0x8000;
          _race_flags_a = psVar14;
          psVar14 = _race_flags_a + 1;
          *_race_flags_a = uVar13 << 3;
          _race_flags_a = psVar14;
          psVar14 = _race_flags_a + 1;
          *_race_flags_a = sVar19 + *(short *)(&DAT_0001eaf4 + (short)((local_e - sVar19) * 2));
          _race_flags_a = psVar14;
        }
        else {
          psVar14 = _race_flags_a + 1;
          *_race_flags_a = *(ushort *)(&DAT_0001ead2 + (short)((sVar19 - local_e) * 2));
          _race_flags_a = psVar14;
          psVar14 = _race_flags_a + 1;
          *_race_flags_a = uVar13 << 3;
          _race_flags_a = psVar14;
          psVar14 = _race_flags_a + 1;
          *_race_flags_a = local_e + *(short *)(&DAT_0001eaf4 + (short)((sVar19 - local_e) * 2));
          _race_flags_a = psVar14;
        }
      }
    }
LAB_00026ac2:
    uVar13 = uVar13 + 1;
    local_14 = local_14 + 1;
  } while( true );
}



// Copy the 32 alphanumeric colours from ROM to the start of palette RAM.

void load_alpha_palette(void)

{
  char cVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  cVar1 = '\0';
  puVar2 = &DAT_0001fbd0;
  puVar3 = &PALETTE;
  do {
    *puVar3 = *puVar2;
    cVar1 = cVar1 + '\x01';
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (cVar1 != ' ');
  return;
}



// Load race n's palette: 195 colour words to their palette RAM addresses.

void load_race_palette(int arg1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  
  sVar1 = 0;
  puVar2 = &palette_address_list;
  puVar3 = (undefined2 *)(&race_palettes + (arg1 & 0xffffU) * 0x186);
  do {
    *(undefined2 *)*puVar2 = *puVar3;
    sVar1 = sVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 < 0xc3);
  load_alpha_palette();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Queue palette change n (table 0x20AE4).

void queue_palette_change(int arg1)

{
  undefined1 *puVar1;
  
  puVar1 = _msg_list + 1;
  *_msg_list = (char)arg1;
  if ((undefined1 *)0x40040f < puVar1) {
    puVar1 = (undefined1 *)0x40040f;
  }
  _msg_list = puVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Apply the queued palette change: count, address list index, colour words.

void apply_palette_change(void)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  if (_msg_list != (char *)0x0) {
    while ((char *)0x40040c < _msg_list) {
      _msg_list = _msg_list + -1;
      pcVar4 = *(char **)((int)&palette_scripts + (int)(short)((short)*_msg_list << 2));
      cVar1 = *pcVar4;
      puVar3 = (undefined4 *)(&palette_script_addresses + (short)pcVar4[1] * 4);
      for (sVar2 = 0; pcVar4 = pcVar4 + 2, sVar2 < cVar1; sVar2 = sVar2 + 1) {
        *(undefined2 *)*puVar3 = *(undefined2 *)pcVar4;
        puVar3 = puVar3 + 1;
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Player 1 marble colours for this frame (palette RAM 0xB00006/0xB0000E).

void marble_colours_p1(void)

{
  undefined2 *puVar1;
  char cVar2;
  undefined *puVar3;
  MM_MarbleRecord *pMVar4;
  
  pMVar4 = &marble_p1;
  for (cVar2 = '\0'; cVar2 != _player_count; cVar2 = cVar2 + '\x01') {
    if ((pMVar4->score_sprite_age != 0xff) && (pMVar4->points_active == 0)) {
      if (pMVar4->colour_flags == 0) {
        puVar3 = (undefined *)0x20b34;
      }
      else {
        puVar3 = &DAT_00020b54;
      }
      if (pMVar4->colour_flags == 0) {
        puVar1 = (undefined2 *)&DAT_00b00006;
      }
      else {
        puVar1 = (undefined2 *)&DAT_00b0000e;
      }
      *puVar1 = *(undefined2 *)(puVar3 + ((int)(short)(char)pMVar4->score_sprite_age >> 2) * 2);
      pMVar4->score_sprite_age = pMVar4->score_sprite_age + 1;
      if ('?' < (char)pMVar4->score_sprite_age) {
        pMVar4->score_sprite_age = 0;
      }
    }
    pMVar4 = pMVar4 + 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Player 2 marble colours for this frame (palette RAM 0xB00016/0xB0001E).

void marble_colours_p2(void)

{
  undefined2 *puVar1;
  char cVar2;
  undefined *puVar3;
  MM_MarbleRecord *pMVar4;
  
  pMVar4 = &marble_p1;
  for (cVar2 = '\0'; cVar2 != _player_count; cVar2 = cVar2 + '\x01') {
    if (pMVar4->field_0x71 != -1) {
      if (pMVar4->colour_flags == 0) {
        puVar3 = (undefined *)0x20b74;
      }
      else {
        puVar3 = &DAT_00020b94;
      }
      if (pMVar4->colour_flags == 0) {
        puVar1 = (undefined2 *)&DAT_00b00016;
      }
      else {
        puVar1 = (undefined2 *)&DAT_00b0001e;
      }
      *puVar1 = *(undefined2 *)(puVar3 + ((int)(short)(char)pMVar4->field_0x71 >> 1) * 2);
      pMVar4->field_0x71 = pMVar4->field_0x71 + '\x01';
      if ('\x1f' < (char)pMVar4->field_0x71) {
        pMVar4->field_0x71 = 0;
      }
    }
    pMVar4 = pMVar4 + 1;
  }
  return;
}



// colours for the 8 ball groups: palette RAM 0xB00202 + 32 i, pens 1-5 = 0xAFFF, 0xCFC0 and one of
// two triples from 0x20BB4 (a coin toss each). Returns {group: [5 words]} (the front end turns them
// into colours).

void balls_palette(void)

{
  undefined *puVar1;
  undefined2 extraout_D0u;
  ushort uVar2;
  char cVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_00b00202;
  cVar3 = '\0';
  do {
    puVar1 = &DAT_00020bb4;
    uVar2 = random_number(2);
    if (CONCAT22(extraout_D0u,uVar2) != 0) {
      puVar1 = &DAT_00020bba;
    }
    puVar5 = (undefined2 *)(puVar1 + (short)(cVar3 * 0xc));
    *puVar4 = 0xafff;
    puVar4[1] = 0xcfc0;
    puVar4[2] = *puVar5;
    puVar4[3] = puVar5[1];
    puVar4[4] = puVar5[2];
    puVar4 = puVar4 + 0x10;
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '\b');
  return;
}



// Ultimate Race floor: every 7 frames step through 6 palette changes.

void ultimate_colour_cycle(void)

{
  if ((-1 < ultimate_cycle_timer) &&
     (ultimate_cycle_timer = ultimate_cycle_timer + '\x01', '\x06' < ultimate_cycle_timer)) {
    ultimate_cycle_timer = '\0';
    ultimate_cycle_step = ultimate_cycle_step + '\x01';
    if ('\x05' < ultimate_cycle_step) {
      ultimate_cycle_step = '\0';
    }
    queue_palette_change((short)ultimate_cycle_step + 0xc);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// During a scroll: write the newly decoded playfield rows to video RAM.

void scroll_write_rows(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort *puVar4;
  short *psVar5;
  
  sVar2 = (short)scroll_speed >> 1;
  if (scroll_direction == -1) {
    sVar2 = -sVar2;
  }
  _scroll_y_hw = sVar2 + _scroll_y_hw;
  sVar3 = (_control_latch & 8) << 5;
  puVar4 = (ushort *)(&DAT_00a02000 + sVar3 * 2);
  psVar5 = (short *)(&DAT_00a02180 + sVar3 * 2);
  sVar3 = 0;
  _YSCROLL = _scroll_y_hw;
  do {
    *puVar4 = *puVar4 & 0xc01f | sVar2 * 0x20 + *puVar4 & 0x3fe0;
    sVar1 = sVar3 + 1;
    if (sVar3 == *psVar5) {
      return;
    }
    puVar4 = puVar4 + 1;
    psVar5 = psVar5 + 1;
    sVar3 = sVar1;
  } while (sVar1 < 0x3c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Set up the motion-object RAM link list and slots (probable).

void sprite_ram_init(int arg1)

{
  short sVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  short *psVar4;
  undefined2 *puVar5;
  short sVar6;
  ushort *puVar7;
  short *psVar8;
  undefined2 *puVar9;
  
  _DAT_004003b0 = _control_latch ^ 8;
  sVar6 = (_DAT_004003b0 & 8) << 5;
  _mo_link_3 = (short *)(&DAT_00a02180 + sVar6 * 2);
  _mo_link_0 = (ushort *)(&DAT_00a02000 + sVar6 * 2);
  _mo_link_2 = (undefined2 *)(&DAT_00a02100 + sVar6 * 2);
  _mo_link_1 = (undefined2 *)(&DAT_00a02080 + sVar6 * 2);
  sVar6 = (_control_latch & 8) << 5;
  puVar7 = (ushort *)(&DAT_00a02000 + sVar6 * 2);
  puVar5 = (undefined2 *)(&DAT_00a02080 + sVar6 * 2);
  psVar8 = (short *)(&DAT_00a02180 + sVar6 * 2);
  puVar9 = (undefined2 *)(&DAT_00a02100 + sVar6 * 2);
  sVar6 = 0;
  do {
    puVar2 = _mo_link_0 + 1;
    *_mo_link_0 = *puVar7 & 0xc000 | (short)(arg1 << 5) + *puVar7 & 0x3fff;
    _mo_link_0 = puVar2;
    puVar7 = puVar7 + 1;
    puVar3 = _mo_link_1 + 1;
    *_mo_link_1 = *puVar5;
    _mo_link_1 = puVar3;
    puVar3 = _mo_link_2 + 1;
    *_mo_link_2 = *puVar9;
    _mo_link_2 = puVar3;
    psVar4 = _mo_link_3 + 1;
    *_mo_link_3 = *psVar8;
    _mo_link_3 = psVar4;
    sVar1 = sVar6 + 1;
    if (sVar6 == *psVar8) {
      return;
    }
    puVar5 = puVar5 + 1;
    psVar8 = psVar8 + 1;
    puVar9 = puVar9 + 1;
    sVar6 = sVar1;
  } while (sVar1 < 0x3c);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Build the motion-object list for the frame: marbles, wall masks, enemies and other objects, in
// drawing order.
// 
// SPRITE SORT: convert the ordered 31 indices and their associated records to motion-object display
// entries.

ushort * build_sprites(void)

{
  MM_SpriteSortRecord *pMVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  char cVar13;
  ushort uVar12;
  char cVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  short *psVar18;
  ushort uVar20;
  ushort *puVar19;
  ushort local_12;
  ushort uStack_10;
  byte *local_c;
  char local_5;
  
  local_c = sprite_draw_order;
  while ((*local_c != 0xff && (local_c < (byte *)0x4003db))) {
    frame_to_sprites((int)sprite_sort_record_ptrs[(short)(char)*local_c]);
    local_c = local_c + 1;
  }
  if (ball_count == '\0') {
    sprite_list_resort(1);
    sprite_list_resort(2);
    sprite_list_resort(3);
  }
  _DAT_004003b0 = _control_latch ^ 8;
  sVar3 = (_DAT_004003b0 & 8) << 5;
  cVar13 = '\0';
  psVar18 = (short *)(&DAT_00a02180 + sVar3 * 2);
  do {
    *psVar18 = (short)cVar13;
    cVar13 = cVar13 + '\x01';
    psVar18 = psVar18 + 1;
  } while (cVar13 != '8');
  _mo_link_2 = (ushort *)(&DAT_00a02100 + sVar3 * 2);
  _mo_link_0 = (ushort *)(&DAT_00a02000 + sVar3 * 2);
  _mo_link_1 = (ushort *)(&DAT_00a02080 + sVar3 * 2);
  puVar6 = (ushort *)(&DAT_00a02180 + sVar3 * 2);
  _mo_link_3 = (short *)(sVar3 * 2 + 0xa0217e);
  _mo_link_count = 0;
  local_c = sprite_draw_order;
  do {
    if (((*local_c == 0xff) || (sprite_draw_order + 0x1e < local_c)) ||
       (puVar6 = (ushort *)0x3c, 0x3b < _mo_link_count)) {
      if (_mo_link_count == 0) {
        *_mo_link_0 = 0;
      }
      return puVar6;
    }
    pMVar1 = sprite_sort_record_ptrs[(short)(char)*local_c];
    puVar7 = (ushort *)(int)(short)(char)pMVar1->object_type;
    puVar6 = puVar7;
    if ((int)puVar7 < 0x2a) {
      if (0 < (int)puVar7) {
        if ((int)puVar7 < 0x10) {
          iVar8 = (int)((int)puVar7 + -1) * 2;
          puVar6 = (ushort *)
                   CONCAT22((short)((uint)iVar8 >> 0x10),
                            *(undefined2 *)
                             ((int)&switchD_000270d2::switchdataD_000270d6 + (int)(short)iVar8));
          switch(puVar7) {
          case (ushort *)0x1:
            iVar8 = (&object_table)[(short)(char)pMVar1->object_index];
            if (*(char *)(iVar8 + 0x1c) != '\0') {
              cVar13 = *(char *)(iVar8 + 0x1a);
              sVar11 = *(short *)(iVar8 + 0x1e);
              uVar15 = sVar11 + 0x18;
              sVar3 = *(short *)(iVar8 + 0x20);
              uVar17 = sVar3 + 0x10;
              uVar16 = (short)*(char *)(iVar8 + 0x19) << 0xb;
              local_5 = '\0';
              if (((((cVar13 != '\x04') && (cVar13 != '\n')) && (cVar13 != '\v')) &&
                  ((cVar13 != '\t' && (cVar13 != '\x02')))) &&
                 ((cVar13 != '\x01' && (cVar13 != '\x05')))) {
                uVar2 = 5;
                uVar12 = uVar17;
                uVar20 = uVar15;
                if (cVar13 == '\b') {
                  if (**(int **)(iVar8 + 0xcc) == 0x215c6) {
                    uVar2 = 0x104;
                    local_5 = '\x01';
                    uVar12 = sVar3 + 0xb;
                  }
                  else if (**(int **)(iVar8 + 0xcc) == 0x215ea) {
                    uVar2 = 0x108;
                    uVar20 = sVar11 + 0x1a;
                    local_5 = '\x02';
                  }
                }
                puVar6 = _mo_link_1 + 1;
                *_mo_link_1 = uVar16 | uVar2;
                _mo_link_1 = puVar6;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (uVar20 - 8) * 0x20 & 0x3fe0;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = (uVar12 & 0x1ff) << 5 | 1;
                _mo_link_0 = puVar6;
                psVar18 = _mo_link_3 + 1;
                sVar4 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar4;
                _mo_link_3 = psVar18;
                if ((cVar13 == '\b') && (local_5 != '\0')) {
                  uVar2 = (uVar16 | uVar2) + 2;
                }
                else {
                  uVar2 = uVar16 | 3;
                }
                puVar6 = _mo_link_1 + 1;
                *_mo_link_1 = uVar2;
                _mo_link_1 = puVar6;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (uVar20 & 0x1ff) << 5;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = (uVar12 & 0x1ff) << 5 | 1;
                _mo_link_0 = puVar6;
                psVar18 = _mo_link_3 + 1;
                sVar4 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar4;
                _mo_link_3 = psVar18;
              }
              if ((((cVar13 != '\x02') && (cVar13 != '\t')) && (cVar13 != '\x01')) &&
                 (cVar13 != '\x05')) {
                puVar6 = (ushort *)(iVar8 + 0xa4);
                cVar14 = '\0';
                while ((*puVar6 != 0 && (cVar14 < '\x04'))) {
                  uVar2 = *puVar6;
                  uVar12 = *puVar6;
                  puVar7 = _mo_link_1 + 1;
                  *_mo_link_1 = uVar16 | *puVar6 & 0x7ff;
                  _mo_link_1 = puVar7;
                  puVar19 = puVar6 + 2;
                  puVar7 = _mo_link_2 + 1;
                  *_mo_link_2 = (puVar6[1] + 0x18) * 0x20 & 0x3fe0;
                  _mo_link_2 = puVar7;
                  puVar6 = puVar6 + 3;
                  puVar7 = _mo_link_0 + 1;
                  *_mo_link_0 = (short)uVar12 >> 0xb & 7U | uVar2 & 0x8000 |
                                (*puVar19 + 0x10) * 0x20 & 0x3fe0;
                  _mo_link_0 = puVar7;
                  psVar18 = _mo_link_3 + 1;
                  sVar4 = _mo_link_count + 1;
                  *_mo_link_3 = _mo_link_count;
                  _mo_link_count = sVar4;
                  _mo_link_3 = psVar18;
                  cVar14 = cVar14 + '\x01';
                }
              }
              if (((((cVar13 != '\x04') && (cVar13 != '\n')) &&
                   ((cVar13 != '\v' &&
                    (((cVar13 != '\t' && (cVar13 != '\x02')) && (cVar13 != '\x01')))))) &&
                  (cVar13 != '\x05')) && ((cVar13 != '\b' || (local_5 == '\0')))) {
                puVar6 = _mo_link_1 + 1;
                *_mo_link_1 = uVar16 | 7;
                _mo_link_1 = puVar6;
                local_12 = (short)uVar16 >> 0xf;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (sVar11 + 0x10) * 0x20 & 0x3fe0;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = local_12 | (sVar3 + 0x15) * 0x20 & 0x3fe0U;
                _mo_link_0 = puVar6;
                psVar18 = _mo_link_3 + 1;
                sVar11 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar11;
                _mo_link_3 = psVar18;
              }
              if (((cVar13 == '\x02') || (cVar13 == '\t')) ||
                 ((cVar13 == '\x01' || (cVar13 == '\x05')))) {
                frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x5a),(int)(short)uVar15,
                              (int)(short)uVar17,(int)(short)uVar16);
              }
              puVar6 = (ushort *)(iVar8 + 0x38);
              cVar14 = '\0';
              for (puVar7 = puVar6; *puVar7 != 0; puVar7 = puVar7 + 3) {
                puVar6 = (ushort *)CONCAT31((int3)((uint)puVar6 >> 8),cVar14);
                if ('\x04' < cVar14) break;
                uVar2 = *puVar7;
                uVar12 = *puVar7;
                *_mo_link_1 = *puVar7 & 0x7ff;
                if ((*puVar7 & 0x4000) == 0) {
                  *_mo_link_2 = 0;
                  *_mo_link_1 = uVar16 | *_mo_link_1;
                }
                else {
                  *_mo_link_2 = 0x8000;
                }
                _mo_link_1 = _mo_link_1 + 1;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (puVar7[1] + 0x18) * 0x20 & 0x3fe0 | *_mo_link_2;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = (short)uVar12 >> 0xb & 7U | uVar2 & 0x8000 |
                              (puVar7[2] + 0x10) * 0x20 & 0x3fe0;
                _mo_link_0 = puVar6;
                puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
                psVar18 = _mo_link_3 + 1;
                sVar11 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar11;
                _mo_link_3 = psVar18;
                cVar14 = cVar14 + '\x01';
              }
              if (*(char *)(iVar8 + 0x67) != '\0') {
                puVar6 = (ushort *)
                         frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x62),
                                       (int)(short)uVar15,(int)(short)uVar17,0x1000);
              }
              if (*(char *)(iVar8 + 0xd1) != '\0') {
                puVar6 = (ushort *)
                         frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0xcc),
                                       (int)(short)uVar15,(int)(short)uVar17,0x1000);
              }
              if (((((*(char *)(iVar8 + 0xd8) != '\0') &&
                    (puVar6 = (ushort *)&vec_reset, cVar13 != '\x04')) &&
                   (puVar6 = (ushort *)0xa, cVar13 != '\n')) &&
                  ((puVar6 = (ushort *)0xb, cVar13 != '\v' &&
                   (puVar6 = (ushort *)0x7, cVar13 != '\a')))) &&
                 (puVar6 = (ushort *)0x2, cVar13 != '\x02')) {
                if (cVar13 == '\x06') {
                  uVar17 = sVar3 + 0x20;
                }
                puVar6 = (ushort *)
                         frame_sprites(*(mm_marble **)(iVar8 + 0xd4),
                                       (int)(short)uVar15 + (int)(short)*(char *)(iVar8 + 0x68),
                                       (short)uVar17 + 0x10,(int)(short)uVar16);
              }
            }
            break;
          case (ushort *)0x2:
            iVar8 = (&DAT_0001effe)[(short)(char)pMVar1->object_index];
            if (*(char *)(iVar8 + 0x1c) != '\0') {
              sVar3 = *(short *)(iVar8 + 0x1e) + 0x18;
              sVar11 = *(short *)(iVar8 + 0x20) + 0x10;
              if (*(char *)(iVar8 + 0x18) == '\x02') {
                frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x5a),(int)sVar3,(int)sVar11,
                              0x2800);
              }
              else {
                frame_sprites((mm_marble *)&DAT_00021f36,(int)sVar3,(int)sVar11,0x2800);
              }
              puVar6 = (ushort *)(iVar8 + 0x38);
              cVar13 = '\0';
              for (puVar7 = puVar6; *puVar7 != 0; puVar7 = puVar7 + 3) {
                puVar6 = (ushort *)CONCAT31((int3)((uint)puVar6 >> 8),cVar13);
                if ('\x04' < cVar13) break;
                uVar15 = *puVar7;
                uVar17 = *puVar7;
                puVar6 = _mo_link_1 + 1;
                *_mo_link_1 = *puVar7 & 0x7ff;
                _mo_link_1 = puVar6;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (puVar7[1] + 0x18) * 0x20 & 0x3fe0 | 0x8000;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = (short)uVar17 >> 0xb & 7U | uVar15 & 0x8000 |
                              (puVar7[2] + 0x10) * 0x20 & 0x3fe0;
                _mo_link_0 = puVar6;
                puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
                psVar18 = _mo_link_3 + 1;
                sVar4 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar4;
                _mo_link_3 = psVar18;
                cVar13 = cVar13 + '\x01';
              }
              if (*(char *)(iVar8 + 0x67) != '\0') {
                puVar6 = (ushort *)
                         frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x62),(int)sVar3,
                                       (int)sVar11,0x1000);
              }
            }
            break;
          case (ushort *)0x3:
            iVar8 = (&level_object_slots)[(short)(char)pMVar1->object_index];
            sVar3 = *(short *)(iVar8 + 0x4e) + 0x18;
            sVar11 = *(short *)(iVar8 + 0x50) + 0x10;
            puVar6 = (ushort *)0xffffffc0;
            if ((-0x40 < sVar11) && (sVar11 < 0x160)) {
              frame_sprites((mm_marble *)*_pit_parts,(int)sVar3,(int)sVar11,0x3800);
              frame_sprites((mm_marble *)*_DAT_0040044e,(int)sVar3,(int)sVar11,0x3800);
              frame_sprites((mm_marble *)*_DAT_00400452,(int)sVar3,(int)sVar11,0x3800);
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x42),(int)sVar3,
                                     (int)sVar11,0x3000);
            }
            break;
          case (ushort *)0x4:
            iVar8 = (&DAT_0001f006)[(short)(char)pMVar1->object_index];
            sVar3 = *(short *)(iVar8 + 0x2a) + 0x10;
            puVar6 = (ushort *)0xffffffe0;
            if ((-0x20 < sVar3) && (sVar3 < 0x100)) {
              frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x58),
                            (int)(short)(*(short *)(iVar8 + 0x28) + 0x18),(int)sVar3,0x2000);
              puVar6 = (ushort *)(iVar8 + 0x2c);
              cVar13 = '\0';
              for (puVar7 = puVar6; *puVar7 != 0; puVar7 = puVar7 + 3) {
                puVar6 = (ushort *)CONCAT31((int3)((uint)puVar6 >> 8),cVar13);
                if ('\x04' < cVar13) break;
                uVar15 = *puVar7;
                uVar17 = *puVar7;
                puVar6 = _mo_link_1 + 1;
                *_mo_link_1 = *puVar7 & 0x7ff;
                _mo_link_1 = puVar6;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (puVar7[1] + 0x18) * 0x20 & 0x3fe0 | 0x8000;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = (short)uVar17 >> 0xb & 7U | uVar15 & 0x8000 |
                              (puVar7[2] + 0x10) * 0x20 & 0x3fe0;
                _mo_link_0 = puVar6;
                puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
                psVar18 = _mo_link_3 + 1;
                sVar3 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar3;
                _mo_link_3 = psVar18;
                cVar13 = cVar13 + '\x01';
              }
            }
            break;
          case (ushort *)0x5:
            iVar8 = (&level_object_slots)[(short)(char)pMVar1->object_index];
            sVar3 = *(short *)(iVar8 + 0x50) + 0x10;
            puVar6 = (ushort *)0xffffffc0;
            if ((-0x40 < sVar3) && (sVar3 < 0x100)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x42),
                                     (int)(short)(*(short *)(iVar8 + 0x4e) + 0x17),(int)sVar3,0x1800
                                    );
            }
            break;
          case (ushort *)0x6:
            iVar8 = (&level_object_slots)[(short)(char)pMVar1->object_index];
            sVar11 = *(short *)(iVar8 + 0x4e);
            sVar3 = *(short *)(iVar8 + 0x50);
            sVar4 = sVar3 + 0x10;
            sVar9 = (short)(*(int *)(iVar8 + 0x42) - *(int *)(iVar8 + 0x46) >> 2);
            puVar6 = (ushort *)0xffffffc0;
            if ((-0x40 < sVar4) && (sVar4 < 0x140)) {
              if (**(uint **)(iVar8 + 0x42) < 0x220ee) {
                sVar10 = 0x2800;
              }
              else {
                sVar10 = 0x3800;
              }
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x42),
                                     (int)(short)(sVar11 + 0x18),(int)sVar4,(int)sVar10);
              if (*(int *)(iVar8 + 0x46) == 0x2227a) {
                uVar15 = *(ushort *)(&DAT_00020f64 + sVar9 * 2);
                puVar6 = (ushort *)0xffffffff;
                if (uVar15 != 0xffff) {
                  uVar17 = sVar11 + 0x20;
                  uVar16 = (short)(char)(&DAT_00020f92)[sVar9] + sVar3 + -0x30;
                  cVar13 = '\0';
                  do {
                    puVar6 = _mo_link_1 + 1;
                    *_mo_link_1 = uVar15 & 0x7ff;
                    _mo_link_1 = puVar6;
                    puVar6 = _mo_link_2 + 1;
                    *_mo_link_2 = (uVar17 & 0x1ff) << 5 | 0x8000;
                    _mo_link_2 = puVar6;
                    puVar6 = _mo_link_0 + 1;
                    *_mo_link_0 = (short)uVar15 >> 0xb & 7U | (uVar16 & 0x1ff) << 5;
                    _mo_link_0 = puVar6;
                    puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
                    psVar18 = _mo_link_3 + 1;
                    sVar3 = _mo_link_count + 1;
                    *_mo_link_3 = _mo_link_count;
                    _mo_link_count = sVar3;
                    _mo_link_3 = psVar18;
                    uVar17 = uVar17 + 8;
                    uVar16 = uVar16 + 4;
                    cVar13 = cVar13 + '\x01';
                  } while (cVar13 != '\x04');
                }
              }
            }
            break;
          case (ushort *)0x7:
            iVar8 = *(int *)(&DAT_0001f096 + (short)(char)pMVar1->object_index * 4);
            sVar3 = *(short *)(iVar8 + 0x22) + 0x10;
            puVar6 = (ushort *)0xfffffff0;
            if ((-0x10 < sVar3) && (sVar3 < 0x100)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x1c),
                                     (int)(short)(*(short *)(iVar8 + 0x20) + 0x18),(int)sVar3,0x2800
                                    );
            }
            break;
          case (ushort *)0x8:
            iVar8 = *(int *)(&DAT_0001f096 + (short)(char)pMVar1->object_index * 4);
            sVar3 = *(short *)(iVar8 + 0x22) + 0x10;
            puVar6 = (ushort *)0xfffffff0;
            if ((-0x10 < sVar3) && (sVar3 < 0x100)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x1c),
                                     (int)(short)(*(short *)(iVar8 + 0x20) + 0x18),(int)sVar3,0x3000
                                    );
            }
            break;
          case (ushort *)0x9:
            iVar8 = *(int *)(&DAT_0001f096 + (short)(char)pMVar1->object_index * 4);
            sVar3 = *(short *)(iVar8 + 0x22) + 0x10;
            puVar6 = (ushort *)0xfffffff0;
            if ((-0x10 < sVar3) && (sVar3 < 0x100)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x1c),
                                     (int)(short)(*(short *)(iVar8 + 0x20) + 0x18),(int)sVar3,0x2000
                                    );
            }
            break;
          case (ushort *)0xa:
            iVar8 = (&level_object_slots)[(short)(char)pMVar1->object_index];
            sVar3 = *(short *)(iVar8 + 0x50) + 0x10;
            puVar6 = (ushort *)0xffffffc0;
            if ((-0x40 < sVar3) && (sVar3 < 0x120)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x42),
                                     (int)(short)(*(short *)(iVar8 + 0x4e) + 0x18),(int)sVar3,0x3000
                                    );
            }
            break;
          default:
            iVar8 = (&level_object_slots)[(short)(char)pMVar1->object_index];
            sVar11 = *(short *)(iVar8 + 0x4e);
            sVar3 = *(short *)(iVar8 + 0x50);
            sVar4 = sVar3 + 0x10;
            puVar6 = (ushort *)0xffffffe0;
            if ((-0x20 < sVar4) && (sVar4 < 0x100)) {
              frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x42),(int)(short)(sVar11 + 0x18)
                            ,(int)sVar4,0x1800);
              uVar15 = sVar3 - 0x30;
              if (*(char *)(iVar8 + 0x1f) == '\r') {
                uVar15 = sVar3 - 0x2c;
              }
              puVar6 = _mo_link_1 + 1;
              *_mo_link_1 = 0x500;
              _mo_link_1 = puVar6;
              puVar6 = _mo_link_2 + 1;
              *_mo_link_2 = (sVar11 + 0x10) * 0x20 & 0x3fe0U | 0x8000;
              _mo_link_2 = puVar6;
              *_mo_link_0 = (uVar15 & 0x1ff) << 5 | 6;
              if (*(char *)(iVar8 + 0x1f) == '\r') {
                *_mo_link_0 = *_mo_link_0 | 0x8000;
              }
              _mo_link_0 = _mo_link_0 + 1;
              psVar18 = _mo_link_3 + 1;
              sVar3 = _mo_link_count + 1;
              *_mo_link_3 = _mo_link_count;
              _mo_link_count = sVar3;
              _mo_link_3 = psVar18;
              if (*(char *)(iVar8 + 0x1f) == '\r') {
                uVar15 = uVar15 - 4;
              }
              else {
                uVar15 = uVar15 + 4;
              }
              puVar6 = _mo_link_1 + 1;
              *_mo_link_1 = 0x500;
              _mo_link_1 = puVar6;
              puVar6 = _mo_link_2 + 1;
              *_mo_link_2 = (sVar11 + 0x18) * 0x20 & 0x3fe0U | 0x8000;
              _mo_link_2 = puVar6;
              *_mo_link_0 = (uVar15 & 0x1ff) << 5 | 6;
              if (*(char *)(iVar8 + 0x1f) == '\r') {
                *_mo_link_0 = *_mo_link_0 | 0x8000;
              }
              _mo_link_0 = _mo_link_0 + 1;
              puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
              psVar18 = _mo_link_3 + 1;
              sVar3 = _mo_link_count + 1;
              *_mo_link_3 = _mo_link_count;
              _mo_link_count = sVar3;
              _mo_link_3 = psVar18;
            }
            break;
          case (ushort *)0xc:
            iVar8 = (&level_object_slots)[(short)(char)pMVar1->object_index];
            sVar3 = *(short *)(iVar8 + 0x50) + 0x10;
            puVar6 = (ushort *)0xffffffe0;
            if ((-0x20 < sVar3) && (sVar3 < 0x100)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x42),
                                     (int)(short)(*(short *)(iVar8 + 0x4e) + 0x18),(int)sVar3,0x3800
                                    );
            }
            break;
          case (ushort *)0xe:
            iVar8 = *(int *)(&DAT_0001f07a + (short)(char)pMVar1->object_index * 4);
            sVar3 = *(short *)(iVar8 + 0x2a) + 0x10;
            puVar6 = (ushort *)0xffffffd0;
            if ((-0x30 < sVar3) && (sVar3 < 0x120)) {
              puVar6 = (ushort *)
                       frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x3a),
                                     (int)(short)(*(short *)(iVar8 + 0x28) + 0x18),(int)sVar3,0x3000
                                    );
            }
            break;
          case (ushort *)0xf:
            iVar8 = *(int *)(&DAT_0001f0ba + (short)(char)pMVar1->object_index * 4);
            sVar3 = *(short *)(iVar8 + 0x22) + 0x10;
            puVar6 = (ushort *)0xfffffff0;
            if ((-0x10 < sVar3) && (sVar3 < 0x100)) {
              frame_sprites((mm_marble *)**(undefined4 **)(iVar8 + 0x1c),
                            (int)(short)(*(short *)(iVar8 + 0x20) + 0x18),(int)sVar3,0x3800);
              puVar6 = (ushort *)(iVar8 + 0x26);
              cVar13 = '\0';
              for (puVar7 = puVar6; *puVar7 != 0; puVar7 = puVar7 + 3) {
                puVar6 = (ushort *)CONCAT31((int3)((uint)puVar6 >> 8),cVar13);
                if ('\x02' < cVar13) break;
                uVar15 = *puVar7;
                uVar17 = *puVar7;
                puVar6 = _mo_link_1 + 1;
                *_mo_link_1 = *puVar7 & 0x7ff;
                _mo_link_1 = puVar6;
                puVar6 = _mo_link_2 + 1;
                *_mo_link_2 = (puVar7[1] + 0x18) * 0x20 & 0x3fe0 | 0x8000;
                _mo_link_2 = puVar6;
                puVar6 = _mo_link_0 + 1;
                *_mo_link_0 = (short)uVar17 >> 0xb & 7U | uVar15 & 0x8000 |
                              (puVar7[2] + 0x10) * 0x20 & 0x3fe0;
                _mo_link_0 = puVar6;
                puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
                psVar18 = _mo_link_3 + 1;
                sVar3 = _mo_link_count + 1;
                *_mo_link_3 = _mo_link_count;
                _mo_link_count = sVar3;
                _mo_link_3 = psVar18;
                cVar13 = cVar13 + '\x01';
              }
            }
          }
        }
        else if (puVar7 == (ushort *)0x29) {
          sVar11 = (short)(char)pMVar1->object_index;
          sVar3 = popup_slots[sVar11].screen_y + 0x10;
          puVar6 = (ushort *)0xffffffc0;
          if ((-0x40 < sVar3) && (sVar3 < 0x100)) {
            puVar6 = (ushort *)
                     frame_sprites(*(mm_marble **)popup_slots[sVar11].animation_frame_ptr,
                                   (int)(short)(popup_slots[sVar11].screen_x + 0x18),(int)sVar3,
                                   0x2000);
          }
        }
      }
    }
    else if ((int)puVar7 < 0x2b) {
      iVar8 = (short)(char)pMVar1->object_index * 0xc;
      sVar3 = *(short *)(iVar8 + 0x400994) + 0x10;
      puVar6 = (ushort *)0xffffffc0;
      if ((-0x40 < sVar3) && (sVar3 < 0x100)) {
        if ((&DAT_00400996)[iVar8] == '\0') {
          uVar15 = 0x100;
          uVar17 = *(short *)(iVar8 + 0x400992) + 0xc;
        }
        else {
          uVar15 = 0x102;
          uVar17 = *(short *)(iVar8 + 0x400992) + 0x17;
        }
        sVar11 = *(short *)(iVar8 + 0x400994) + 0xb;
        uVar15 = (short)(char)pMVar1->object_index << 0xb | uVar15;
        puVar6 = _mo_link_1 + 1;
        *_mo_link_1 = uVar15;
        _mo_link_1 = puVar6;
        puVar6 = _mo_link_2 + 1;
        *_mo_link_2 = (uVar17 & 0x1ff) << 5;
        _mo_link_2 = puVar6;
        puVar6 = _mo_link_0 + 1;
        *_mo_link_0 = sVar11 * 0x20 & 0x3fe0;
        _mo_link_0 = puVar6;
        psVar18 = _mo_link_3 + 1;
        sVar3 = _mo_link_count + 1;
        *_mo_link_3 = _mo_link_count;
        _mo_link_count = sVar3;
        _mo_link_3 = psVar18;
        puVar6 = _mo_link_1 + 1;
        *_mo_link_1 = uVar15 + 1;
        _mo_link_1 = puVar6;
        puVar6 = _mo_link_2 + 1;
        *_mo_link_2 = (uVar17 + 8) * 0x20 & 0x3fe0;
        _mo_link_2 = puVar6;
        puVar6 = _mo_link_0 + 1;
        *_mo_link_0 = sVar11 * 0x20 & 0x3fe0;
        _mo_link_0 = puVar6;
        puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
        psVar18 = _mo_link_3 + 1;
        sVar3 = _mo_link_count + 1;
        *_mo_link_3 = _mo_link_count;
        _mo_link_count = sVar3;
        _mo_link_3 = psVar18;
      }
    }
    else if (puVar7 == (ushort *)0x2c) {
      iVar8 = (uint)(ushort)(short)(char)pMVar1->object_index * 10;
      uVar15 = *(short *)((int)&level_object_slots.velocity_x + iVar8) >> 4;
      sVar11 = (*(short *)((int)&level_object_slots.velocity_x + iVar8 + 2) >> 4) + 0x10;
      sVar3 = *(short *)((int)&level_object_slots.velocity_z + iVar8);
      uVar5 = (int)sVar3 | 0x10001;
      uStack_10 = (ushort)uVar5;
      puVar6 = _mo_link_1 + 1;
      *_mo_link_1 = uStack_10;
      _mo_link_1 = puVar6;
      local_12 = (ushort)(uVar5 >> 0x10);
      puVar6 = _mo_link_2 + 1;
      *_mo_link_2 = (uVar15 - 8) * 0x20 & 0x3fe0;
      _mo_link_2 = puVar6;
      puVar6 = _mo_link_0 + 1;
      *_mo_link_0 = local_12 | sVar11 * 0x20 & 0x3fe0U;
      _mo_link_0 = puVar6;
      psVar18 = _mo_link_3 + 1;
      sVar4 = _mo_link_count + 1;
      *_mo_link_3 = _mo_link_count;
      _mo_link_count = sVar4;
      _mo_link_3 = psVar18;
      uVar5 = (int)sVar3 | 0x10003;
      uStack_10 = (ushort)uVar5;
      puVar6 = _mo_link_1 + 1;
      *_mo_link_1 = uStack_10;
      _mo_link_1 = puVar6;
      local_12 = (ushort)(uVar5 >> 0x10);
      puVar6 = _mo_link_2 + 1;
      *_mo_link_2 = (uVar15 & 0x1ff) << 5;
      _mo_link_2 = puVar6;
      puVar6 = _mo_link_0 + 1;
      *_mo_link_0 = local_12 | sVar11 * 0x20 & 0x3fe0U;
      _mo_link_0 = puVar6;
      puVar6 = (ushort *)CONCAT22(0x40,_mo_link_count);
      psVar18 = _mo_link_3 + 1;
      sVar3 = _mo_link_count + 1;
      *_mo_link_3 = _mo_link_count;
      _mo_link_count = sVar3;
      _mo_link_3 = psVar18;
    }
    local_c = local_c + 1;
  } while( true );
}



// Deliberate endless loop: if the main loop has stalled for more than 20 frames, stop here so the
// hardware watchdog resets the board.

void hang_for_watchdog(void)

{
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the coin line - on the high-score page (0x400392 = 2) every colour less 0x2000 and no ____ lines;
// in the demo with them.

void credits(void)

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  
  if (_attract_page == 2) {
    sVar2 = 0x2000;
  }
  else {
    sVar2 = 0;
  }
  if (sVar2 == 0) {
    bios_print_message(*(int *)((int)&PTR_DAT_00023c04 + (int)(short)((_DAT_004003de + 1) * 4)),
                       0x1800);
  }
  bios_print_message(*(int *)((int)&PTR_DAT_00023c18 + (int)(short)((_DAT_004003de + 1) * 4)),
                     0x3400 - sVar2);
  if (_DAT_004003de != -1) {
    if (sVar2 == 0) {
      bios_print_message(0x228ca,0x1800);
    }
    bios_print_message(0x228d6,0x3400 - sVar2);
    sVar3 = _credits_shown % 0xc;
    print_number((int)(_credits_shown / 0xc),0,0x21,0x1c,2,0x3400 - sVar2);
    puVar1 = _msg_slot_c_record;
    puVar4 = _msg_slot_c_record + 1;
    *_msg_slot_c_record = 0x20;
    if (sVar3 == 3) {
      *puVar4 = 0x31;
      puVar1[2] = 0x2f;
      puVar1[3] = 0x34;
    }
    else if (sVar3 == 4) {
      *puVar4 = 0x31;
      puVar1[2] = 0x2f;
      puVar1[3] = 0x33;
    }
    else if (sVar3 == 6) {
      *puVar4 = 0x31;
      puVar1[2] = 0x2f;
      puVar1[3] = 0x32;
    }
    else if (sVar3 == 8) {
      *puVar4 = 0x32;
      puVar1[2] = 0x2f;
      puVar1[3] = 0x33;
    }
    else if (sVar3 == 9) {
      *puVar4 = 0x33;
      puVar1[2] = 0x2f;
      puVar1[3] = 0x34;
    }
    else {
      *puVar4 = 0x20;
      puVar1[2] = 0x20;
      puVar1[3] = 0x20;
    }
    puVar1[4] = 0;
    bios_text_record_init(0x400428,0x23,0x1c);
    bios_print_message(0x400428,0x3400 - sVar2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the black edges (columns 0-2 and 39-41) and the timer's box.

void frame(void)

{
  undefined2 *puVar1;
  char cVar2;
  char cVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  cVar2 = '\0';
  do {
    puVar1 = (undefined2 *)bios_alpha_address(0,(int)(short)cVar2);
    *puVar1 = 0x3400;
    puVar1[1] = 0x3400;
    puVar1[2] = 0x3400;
    puVar1[0x27] = 0x3400;
    puVar1[0x28] = 0x3400;
    puVar1[0x29] = 0x3400;
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\x1e');
  if (_player_count == 1) {
    psVar5 = &DAT_00023c2c;
    cVar2 = '\f';
  }
  else {
    psVar5 = (short *)0x23ca4;
    cVar2 = '\x18';
  }
  psVar4 = &DAT_00023c74;
  psVar6 = &DAT_00023c44;
  for (cVar3 = '\0'; cVar3 != cVar2; cVar3 = cVar3 + '\x01') {
    bios_alpha_put_xy((int)*psVar5,(int)*psVar6,(int)*psVar4,0x1c00);
    psVar4 = psVar4 + 1;
    psVar5 = psVar5 + 1;
    psVar6 = psVar6 + 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Read both trackballs and the buttons into the movement bytes.

int read_trackballs(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  
  if (0x40 < _slope_pull_x) {
    _slope_pull_x = 0x40;
  }
  if (0x40 < _slope_pull_y) {
    _slope_pull_y = 0x40;
  }
  if (_slope_pull_x < -0x40) {
    _slope_pull_x = -0x40;
  }
  if (_slope_pull_y < -0x40) {
    _slope_pull_y = -0x40;
  }
  uVar5 = 0xf003;
  read_switches();
  if ((switches_pressed & 1) == 0) {
    uVar5 = 0xf002;
  }
  if ((switches_pressed & 2) == 0) {
    uVar5 = uVar5 & 0xfffd;
  }
  read_trackball();
  pick_trackball();
  bVar3 = -move_y - move_x;
  bVar4 = move_x - move_y;
  if ((char)bVar3 < '\0') {
    bVar1 = -bVar3;
  }
  else {
    bVar1 = bVar3;
  }
  if ((char)bVar4 < '\0') {
    bVar2 = -bVar4;
  }
  else {
    bVar2 = bVar4;
  }
  if (((byte)(bVar2 * '\x02') < bVar1) || ((byte)(bVar1 * '\x02') < bVar2)) {
    if (bVar1 < bVar2) {
      bVar3 = 0;
    }
    else {
      bVar4 = 0;
    }
  }
  _slope_pull_x = (char)bVar3 + _slope_pull_x;
  _slope_pull_y = (char)bVar4 + _slope_pull_y;
  if (0x18 < _slope_pull_y) {
    _slope_pull_y = _slope_pull_y + -0x18;
    uVar5 = uVar5 & 0x7fff;
  }
  if (_slope_pull_y < -0x18) {
    _slope_pull_y = _slope_pull_y + 0x18;
    uVar5 = uVar5 & 0xbfff;
  }
  if (0x18 < _slope_pull_x) {
    _slope_pull_x = _slope_pull_x + -0x18;
    uVar5 = uVar5 & 0xefff;
  }
  if (_slope_pull_x < -0x18) {
    _slope_pull_x = _slope_pull_x + 0x18;
    uVar5 = uVar5 & 0xdfff;
  }
  return (int)(short)uVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Reset the BIOS text system and point the game's message slots at their text buffers.

void text_init(void)

{
  bios_text_system_init();
  _msg_slot_a = 0x4006ac;
  _msg_slot_b = 0x4006d0;
  _msg_slot_c_record = 0x4006e2;
  _msg_slot_c = 0x4006f4;
  return;
}



// award points (table 0x23CD4) and start the floating score sprite over the marble (frame from
// table 0x23CF6 at +0xD4, moved by +0x68/+0x69 until +0x70 runs out - the +0xD8 effect in
// FUN_253EC).

void points(mm_marble *obj,int limit)

{
  object_accum_flag(obj,(int)*(short *)(&DAT_00023cd4 + (short)((char)limit * 2)));
  *(undefined4 *)&obj->field_0xd4 =
       *(undefined4 *)(&DAT_00023cf6 + (short)((short)(char)limit << 2));
  obj->field_0x70 = 0;
  obj->field_0x68 = 0;
  obj->field_0x69 = 0xff;
  obj->field_0xd8 = 1;
  return;
}



// animation step flag

void object_accum_flag(mm_marble *obj,int value)

{
  obj->score = value + obj->score;
  clock_flags = (byte)(1 << (obj->player & 0x3f)) | clock_flags;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// -> 0x28E3C: the score, left-justified, 7 digits with commas.

void score(void)

{
  int arg6;
  byte bVar1;
  MM_MarbleRecord *pMVar2;
  
  pMVar2 = &marble_p1;
  for (bVar1 = 0; (char)bVar1 != _player_count; bVar1 = bVar1 + 1) {
    if (((int)(short)clock_flags & 1 << (bVar1 & 0x3f)) != 0) {
      if (bVar1 == 0) {
        arg6 = 0x2000;
      }
      else {
        arg6 = 0x2400;
      }
      print_number(pMVar2->score,2,(int)(short)(char)(&DAT_00023d3a)[(short)(char)bVar1],2,7,arg6);
    }
    pMVar2 = pMVar2 + 1;
  }
  clock_flags = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Copy a string into a message slot and set its screen position.

void set_message(int arg1,int arg2,int arg3,int arg4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = _msg_slot_a;
  pcVar3 = *(char **)arg1;
  do {
    cVar1 = *pcVar3;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  DAT_00400410 = (undefined1)arg2;
  DAT_00400411 = (undefined1)arg3;
  DAT_00400416 = 0;
  bios_print_message(0x400410,(int)arg4._2_2_);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// the timer in big digits (two, leading zero).

void timer(int arg1,int arg2)

{
  short sVar1;
  
  sVar1 = *(short *)arg1;
  if (99 < sVar1) {
    sVar1 = 99;
  }
  bios_number_to_text((int)sVar1,_msg_slot_c,100,1,2);
  if ((char)arg2 == '\x02') {
    sVar1 = 0x2c00;
  }
  else if ((char)arg2 == '\x03') {
    sVar1 = 0x3400;
  }
  else {
    sVar1 = 0x2800;
  }
  bios_text_record_init
            (0x400434,(int)(short)(char)(&DAT_00023d3c)[(short)(char)arg2],
             (uint)((char)arg2 != '\x03'));
  bios_print_number_fmt(0x400434,(int)sVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Per-frame hardware work: scroll registers, marble colours, palette changes, timed messages, coin
// service, clocks, trackballs, start buttons; plays 0x41 when a coin adds credit; hangs for the
// watchdog if the main loop stops.

void vblank_work(void)

{
  short sVar1;
  
  if (vblank_new_tick != '\0') {
    _tick_count = _tick_count + 1;
    _scroll_y_hw = _scroll_y_next;
    _control_latch = _DAT_004003b0;
    vblank_new_tick = '\0';
  }
  _YSCROLL = _scroll_y_hw;
  _XSCROLL = 0;
  _CONTROL = _control_latch;
  if (((scroll_running != '\0') && ('\x01' < scroll_speed)) && (vblank_flag_a == '\x01')) {
    scroll_write_rows();
  }
  marble_colours_p1();
  marble_colours_p2();
  ultimate_colour_cycle();
  apply_palette_change();
  bios_messages_update();
  bios_coin_service();
  clocks();
  read_trackball();
  read_inputs();
  _WATCHDOG = 0;
  if (DAT_004003f2 == main_loop_count) {
    stall_frames = stall_frames + '\x01';
    if ('\x14' < stall_frames) {
      hang_for_watchdog();
    }
  }
  else {
    DAT_004003f2 = main_loop_count;
    stall_frames = '\0';
  }
  sound_ping();
  if (_credits_shown != -1) {
    sVar1 = bios_credits();
    if (sVar1 == 0) {
      DAT_004003ee = 0;
    }
    if (sVar1 < _credits_shown) {
      _credits_shown = sVar1;
    }
    else if (_credits_shown < sVar1) {
      send_sound(0x41);
      _credits_shown = sVar1;
      if (_race_state == 1) {
        if (((0 < _demo_finished) || (_attract_page == 0)) || (_attract_page == 3)) {
          _demo_finished = -1;
        }
        start_lamps();
      }
    }
  }
  if (ball_count != '\0') {
    _control_latch = _DAT_004003b0;
    _CONTROL = _DAT_004003b0;
    balls_step();
    build_sprites();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Set the start-button lamps from the credit count (lamp commands 0x65-0x67).

void start_lamps(void)

{
  if (_credits_shown < 0x18) {
    if (_credits_shown < 0xc) {
      send_sound(0x61);
    }
    else {
      send_sound(0x65);
    }
  }
  else {
    send_sound(0x67);
  }
  return;
}



// Debounce the switch byte at 0xF60001 into pressed / held bits.

void read_switches(void)

{
  byte bVar1;
  
  bVar1 = switches_pressed;
  switches_pressed =
       (DAT_00f60001 | DAT_004003a8) & (DAT_00f60001 & DAT_004003a8 | switches_pressed);
  DAT_004003a8 = DAT_00f60001;
  switches_held = bVar1 & (bVar1 ^ switches_pressed) | switches_held;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Per-frame inputs: start buttons, coin bookkeeping, and the player count for a new game.

void read_inputs(void)

{
  int iVar1;
  char cVar2;
  MM_MarbleRecord *pMVar3;
  
  read_switches();
  if (((switches_held & 1) != 0) && (_race_state == 1)) {
    switches_held = switches_held & 0xfe;
    iVar1 = bios_coin_stats_update(1);
    if (iVar1 != 0) {
      _player_count = 1;
      _race_state = 5;
    }
  }
  if (((switches_held & 2) != 0) && (_race_state == 1)) {
    switches_held = switches_held & 0xfd;
    iVar1 = bios_coin_stats_update(2);
    if (iVar1 != 0) {
      _player_count = 2;
      _race_state = 5;
    }
  }
  if ((DAT_00f60001 & 0x40) == 0) {
    if (((switches_pressed & 1) != 0) && ((switches_pressed & 2) != 0)) {
      disable_interrupts();
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if ((switches_pressed & 1) == 0) {
      scroll_playfield_fill(1);
    }
    disable_interrupts();
    while ((DAT_00f60001 & 0x40) == 0) {
      _WATCHDOG = 0;
    }
    enable_interrupts();
    pMVar3 = &marble_p1;
    cVar2 = '\0';
    do {
      if (((pMVar3->status != 0) && (pMVar3->status != 2)) &&
         (pMVar3->timer_seconds = pMVar3->timer_seconds + 0x3c, 0x168 < pMVar3->timer_seconds)) {
        pMVar3->timer_seconds = 0x168;
      }
      pMVar3 = pMVar3 + 1;
      cVar2 = cVar2 + '\x01';
    } while (cVar2 != '\x02');
    if ((switches_pressed & 1) == 0) {
      scroll_playfield_fill(0);
    }
    sound_ping_timer = 0x40;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// (every frame): each player's clock (+0x6A) counts down; one that runs out puts that marble out
// (+0x18 = 2) and the race into its 'time up' state (0x400390 = 4), and anyone else still racing
// with under 5 seconds gets 5.

void clocks(void)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  MM_MarbleRecord *pMVar4;
  sword *unaff_A3;
  
  bVar1 = false;
  pMVar4 = &marble_p1;
  cVar3 = '\0';
  do {
    if (cVar3 == _player_count) {
      if (bVar1) {
        _race_state = 4;
        pMVar4 = &marble_p1;
        for (cVar3 = '\0'; cVar3 != _player_count; cVar3 = cVar3 + '\x01') {
          if ((pMVar4->status == 1) && (pMVar4->mode != 6)) {
            if (pMVar4->timer_seconds == 0) {
              pMVar4->status = 2;
              *(undefined1 *)(unaff_A3 + 1) = 0;
              *unaff_A3 = 0;
              *(byte *)(unaff_A3 + 2) = 0xff;
            }
            else if (pMVar4->timer_seconds < 5) {
              pMVar4->timer_seconds = 5;
              timer((int)&pMVar4->timer_seconds,(int)(short)cVar3 + (int)_player_count + -1);
            }
          }
          pMVar4 = pMVar4 + 1;
        }
      }
      bVar2 = clock_tick(0x40039e);
      if ((bVar2 & 1) != 0) {
        DAT_004003a2 = 0xff;
      }
      if ((((bVar2 & 2) != 0) && (_race_clock < 0xb)) && (_race_state == 2)) {
        timer(0x40039e,3);
      }
      return;
    }
    unaff_A3 = &pMVar4->timer_seconds;
    if (pMVar4->mode == 8) {
LAB_00028b3a:
      timer((int)unaff_A3,(int)(short)cVar3 + (int)_player_count + -1);
    }
    else {
      bVar2 = clock_tick((int)unaff_A3);
      if ((bVar2 & 1) != 0) {
        pMVar4->status = 2;
        bVar1 = true;
        pMVar4->field_0x6c = 0;
        *unaff_A3 = 0;
        pMVar4->timer_frames = 0xff;
        pMVar4->field_0x71 = 0xff;
        if (pMVar4->colour_flags == 0) {
          _DAT_00b00016 = 0xf00f;
        }
        else {
          _DAT_00b0001e = 0xaf00;
        }
      }
      if ((bVar2 & 2) != 0) {
        if (*unaff_A3 == 4) {
          pMVar4->field_0x71 = 0;
        }
        else if (5 < *unaff_A3) {
          pMVar4->field_0x71 = 0xff;
          if (pMVar4->colour_flags == 0) {
            _DAT_00b00016 = 0xf00f;
          }
          else {
            _DAT_00b0001e = 0xaf00;
          }
        }
        goto LAB_00028b3a;
      }
    }
    pMVar4 = pMVar4 + 1;
    cVar3 = cVar3 + '\x01';
  } while( true );
}



// on a clock (+0 seconds, +2 tenths, +4 frames; +4 = 0xFF: stopped): 6 frames a tenth, 10 tenths a
// second. Bit 0: ran out; bit 1: a second went.

byte clock_tick(int slot)

{
  byte bVar1;
  
  bVar1 = 0;
  if ((*(char *)(slot + 4) != -1) &&
     (*(char *)(slot + 4) = *(char *)(slot + 4) + -1, *(char *)(slot + 4) < '\0')) {
    *(undefined1 *)(slot + 4) = 5;
    *(char *)(slot + 2) = *(char *)(slot + 2) + -1;
    if (*(char *)(slot + 2) < '\0') {
      *(undefined1 *)(slot + 2) = 9;
      *(short *)slot = *(short *)slot + -1;
      bVar1 = *(short *)slot == -1 | 2;
    }
  }
  return bVar1;
}



// Clear the alphanumeric layer from row n down.

void clear_text_rows(int arg1)

{
  short sVar1;
  
  for (sVar1 = arg1._2_2_ << 6; sVar1 != 0x780; sVar1 = sVar1 + 1) {
    bios_alpha_put((int)sVar1,0);
  }
  return;
}



// Empty the sprite display list.
// 
// SPRITE SORT: mark 31 14-byte records free and set 31 draw-order indices to 0xFF.

void clear_sprite_list(void)

{
  short sVar1;
  MM_SpriteSortRecord *arg1;
  byte *pbVar2;
  
  sVar1 = 0;
  arg1 = sprite_sort_records;
  pbVar2 = sprite_draw_order;
  do {
    arg1->object_type = 0;
    frame_to_sprites((int)arg1);
    *pbVar2 = 0xff;
    sVar1 = sVar1 + 1;
    arg1 = arg1 + 1;
    pbVar2 = pbVar2 + 1;
  } while (sVar1 != 0x1f);
  main_loop_count = main_loop_count + '\x01';
  build_sprites();
  main_loop_count = main_loop_count + '\x01';
  build_sprites();
  vblank_new_tick = 1;
  wait_vblank();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Fill playfield rows ahead of the scroll (probable).

void scroll_playfield_fill(int arg1)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  
  iVar1 = ((int)_scroll_y_next & 0xfff8U) * 0x10;
  psVar4 = (short *)(iVar1 + 0xa01440);
  if ((short *)0xa01fff < psVar4) {
    psVar4 = (short *)(iVar1 + 0x9ff440);
  }
  sVar2 = 0;
  psVar3 = (short *)(iVar1 + 0xa00440);
  do {
    if ((char)arg1 == '\0') {
      *psVar3 = *psVar4;
      psVar3[1] = psVar4[1];
      psVar3[2] = psVar4[2];
      psVar3[3] = psVar4[3];
    }
    else {
      *psVar4 = *psVar3;
      *psVar3 = sVar2;
      psVar4[1] = psVar3[1];
      psVar3[1] = sVar2 + 0x10;
      psVar4[2] = psVar3[2];
      psVar3[2] = sVar2 + 0x20;
      psVar4[3] = psVar3[3];
      psVar3[3] = sVar2 + 0x30;
    }
    psVar5 = psVar4 + 0x40;
    if ((short *)0xa01fff < psVar5) {
      psVar5 = psVar4 + -0xfc0;
    }
    psVar4 = psVar3 + 0x40;
    if ((short *)0xa01fff < psVar4) {
      psVar4 = psVar3 + -0xfc0;
    }
    sVar2 = sVar2 + 1;
    psVar3 = psVar4;
    psVar4 = psVar5;
  } while (sVar2 != 0x10);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Wait n frames, stopping early if the race state changes.

void wait_frames(int arg1)

{
  char cVar1;
  
  cVar1 = DAT_00400391;
  for (; 0 < arg1._2_2_; arg1._2_2_ = arg1._2_2_ + -1) {
    wait_vblank();
    if (cVar1 != _race_state) {
      arg1._2_2_ = 0;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00028df8)
// Wait for the next vertical blank and count the main loop's progress for the watchdog check.

void wait_vblank(void)

{
                    // WARNING: Do nothing block with infinite loop
  do {
  } while( true );
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Format a value as hexadecimal into message slot C and show it.

void print_hex_message_c(int param_1,short param_2,short param_3,short param_4)

{
  int unaff_D2;
  
  bios_hex_to_text(param_1,_msg_slot_c,(int)param_2,unaff_D2);
  show_message_c((int)param_3,(int)param_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Print a number at a screen position (via the BIOS number formatter).

void print_number(int arg1,int arg2,int arg3,int arg4,int arg5,int arg6)

{
  bios_number_to_text(arg1,_msg_slot_b,100,(int)arg2._2_2_,(int)arg5._2_2_);
  if (arg2._2_2_ == 2) {
    trim_spaces(_msg_slot_b,(int)arg5._2_2_);
  }
  show_message_a((int)arg3._2_2_,(int)arg4._2_2_,(int)arg6._2_2_);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Print a number at a screen position, second message slot.

void print_number_2(int arg1,int arg2,int arg3,int arg4,int arg5,int arg6)

{
  bios_number_to_text(arg1,_msg_slot_b,100,(int)arg2._2_2_,(int)arg5._2_2_);
  if (arg2._2_2_ == 2) {
    trim_spaces(_msg_slot_b,(int)arg5._2_2_);
  }
  show_message_b((int)arg3._2_2_,(int)arg4._2_2_,(int)arg6._2_2_);
  return;
}



// Skip leading spaces in a number string.

void trim_spaces(int arg1,int arg2)

{
  char cVar1;
  
  for (cVar1 = '\0'; (*(char *)arg1 != ' ' && ((short)cVar1 < arg2)); cVar1 = cVar1 + '\x01') {
    arg1 = arg1 + 1;
  }
  if (((short)cVar1 < arg2) && (*(char *)arg1 == ' ')) {
    *(char *)arg1 = '\0';
  }
  return;
}



// Put text into message slot A at a position and show it.

void show_message_a(int arg1,int arg2,int arg3)

{
  bios_text_record_init(0x40041c,(int)arg1._2_2_,(int)arg2._2_2_);
  bios_print_message(0x40041c,(int)arg3._2_2_);
  return;
}



// Put text into message slot B at a position and show it.

void show_message_b(int arg1,int arg2,int arg3)

{
  bios_text_record_init(0x40041c,(int)arg1._2_2_,(int)arg2._2_2_);
  bios_print_number_fmt(0x40041c,(int)arg3._2_2_);
  return;
}



// Put text into message slot C at a position and show it.

void show_message_c(int arg1,int arg2)

{
  bios_text_record_init(0x400434,(int)arg1._2_2_,(int)arg2._2_2_);
  bios_print_message(0x400434,0x3400);
  return;
}



// WARNING: Type propagation algorithm not settling
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// handlers 0x12-0x15: the pipes. 0x12 (Beginner) and 0x13/0x14 are mouths: roll in and the marble
// comes out at a fixed place, rolling on, after 18 updates (state 3, hidden while +0x59 counts);
// their outside and 0x15 are solid shapes (FUN_1CD00). Returns True if the routine stops there.
// 
// COLLISION TOUR 03: manages pipe/mouth interactions and can invoke plane_collide() for solid
// scenery. Not every pipe event is a plane collision.

void pipe(MM_MarbleRecord *obj)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  word wVar7;
  short sVar8;
  short sVar9;
  word wVar10;
  word wVar11;
  word wVar12;
  word wVar13;
  undefined2 extraout_D0u;
  undefined2 extraout_D0u_00;
  undefined2 extraout_D0u_01;
  ushort uVar15;
  sdword sVar14;
  ushort uVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  ushort uVar21;
  int iVar22;
  ushort uVar23;
  short sVar24;
  MM_LevelObjectRecord *lobj;
  short local_18;
  short local_16;
  char local_5;
  
  wVar13 = obj_cell_y;
  wVar12 = obj_cell_x;
  wVar11 = obj_z_whole;
  wVar10 = obj_y_whole;
  sVar9 = _obj_x_whole;
  iVar1 = obj->velocity_x;
  iVar3 = obj->velocity_y;
  sVar8 = physics_start_z._0_2_;
  bVar4 = obj->special_action;
  obj->special_action = 0;
  lobj = &level_object_slots;
  local_5 = '\0';
  do {
    if (lobj->status != 0) {
      sVar24 = *(short *)&lobj->world_x;
      sVar20 = *(short *)&lobj->world_y;
      uVar15 = sVar24 - sVar9;
      iVar22 = (int)sVar20 - (int)(short)wVar10;
      sVar6 = (sVar24 >> 3) - wVar12;
      wVar7 = sVar20 >> 3;
      sVar17 = wVar7 - wVar13;
      uVar23 = (ushort)iVar22;
      switch(lobj->object_kind) {
      case 5:
        if ((short)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((short)uVar23 < 0) {
          uVar23 = -uVar23;
        }
        if ((ushort)(uVar23 * 0x10) < (ushort)(uVar15 * 0x10)) {
          uVar15 = uVar15 * 0x10 + (uVar23 & 0xfff) * 6;
        }
        else {
          uVar15 = uVar23 * 0x10 + (uVar15 & 0xfff) * 6;
        }
        if (uVar15 < 0x38) {
          restored_flag_y = '\x01';
          restored_flag_x = '\x01';
          send_sound(0x42);
        }
        break;
      case 10:
        if (((-8 < (short)uVar15) && ((short)uVar15 < 8)) &&
           ((-8 < (short)uVar23 && (((short)uVar23 < 8 && (obj->velocity_z == 0)))))) {
          if ((lobj->animation_frame_ptr == lobj->animation_first_frame) && (lobj->wait_ticks == 0))
          {
            if (((_player_count == 2) &&
                (*(char *)((&object_table)[1 - (short)(char)obj->colour_flags] + 0x18) == '\x01'))
               && (*(char *)((&object_table)[1 - (short)(char)obj->colour_flags] + 0x58) == '\n')) {
              restore_start_position(obj);
              obj->velocity_y = 0;
              obj->velocity_x = 0;
            }
            else {
              obj->world_x = lobj->world_x;
              obj->world_y = lobj->world_y;
              obj->world_z = obj->world_z + -0x30000;
              obj->velocity_z = 0xa0000;
              uVar15 = random_number(0x2000);
              obj->velocity_x = CONCAT22(extraout_D0u,uVar15) + -0x1000;
              uVar15 = random_number(0xa000);
              obj->velocity_y = -0x25000 - (uint)uVar15;
              obj->airborne = 2;
              stop_roll();
              obj->mode = 3;
              obj->special_action = lobj->object_kind;
              obj->field_0x59 = 0xf;
              *(undefined ***)&lobj->field_0x36 = &PTR_DAT_0001db80;
              run_object_bytecode(lobj);
            }
          }
          else {
            obj->world_x = obj_x_prev;
            obj->world_y = physics_start_y;
          }
        }
        break;
      case 0xb:
        if ((lobj->mode != 0) && (lobj->animation_first_frame == 0x22016)) {
          if ((((short)uVar15 < -0xc) || ((0x1b < (short)uVar15 || ((short)uVar23 < -0x20)))) ||
             (-9 < (short)uVar23)) {
            if ((((-0xd < (short)uVar15) && ((short)uVar15 < 0x1c)) && (-9 < (short)uVar23)) &&
               (((short)uVar23 < 0x10 && ((short)wVar11 < 0x3fc4)))) {
              local_16 = sVar24 - obj_x_prev._0_2_;
              local_18 = sVar20 - physics_start_y._0_2_;
              if (((local_16 < -0xc) || ((0x1b < local_16 || (local_18 < -8)))) ||
                 ((0xf < local_18 || (0x3fc3 < sVar8)))) {
                restored_flag_y = '\x01';
                restored_flag_x = '\x01';
              }
              else {
                obj->impact_current = 0x65;
                state_entry(obj,4);
              }
            }
          }
          else if (((((short)uVar15 < 0) || (0xf < (short)uVar15)) || ((short)uVar23 < -0xf)) ||
                  (-10 < (short)uVar23)) {
            uVar23 = uVar23 + 0xc;
            uVar15 = uVar15 - 8;
            if ((short)uVar15 < 0) {
              uVar21 = -uVar15;
            }
            else {
              uVar21 = uVar15;
            }
            if ((short)uVar23 < 0) {
              uVar16 = -uVar23;
            }
            else {
              uVar16 = uVar23;
            }
            if ((ushort)(uVar16 * 0x10) < (ushort)(uVar21 * 0x10)) {
              sVar24 = uVar21 * 0x10 + (uVar16 & 0xfff) * 6;
            }
            else {
              sVar24 = uVar16 * 0x10 + (uVar21 & 0xfff) * 6;
            }
            if (sVar24 == 0) {
              sVar20 = 0;
              sVar24 = 0;
            }
            else {
              sVar20 = (short)((int)((uint)uVar15 << 0x10) / (int)sVar24);
              sVar24 = (short)((int)((uint)uVar23 << 0x10) / (int)sVar24);
            }
            obj->velocity_x = sVar20 * 4 + obj->velocity_x;
            obj->velocity_y = sVar24 * 4 + obj->velocity_y;
          }
          else {
            obj->mode = 10;
            obj->impact_current = 0x20;
            obj->special_action = lobj->slot_index;
          }
        }
        break;
      case 0xc:
        if (lobj->mode != 0) {
          iVar2 = *(int *)lobj->animation_frame_ptr;
          sVar17 = -(*(char *)(iVar2 + 4) + -3);
          sVar18 = -(*(char *)(iVar2 + 5) + -3);
          sVar6 = -((short)*(char *)(iVar2 + 4) + (short)*(char *)(iVar2 + 6) + 3);
          sVar19 = -((short)*(char *)(iVar2 + 5) + (short)*(char *)(iVar2 + 7) + 3);
          local_16 = sVar24 - obj_x_prev._0_2_;
          local_18 = sVar20 - physics_start_y._0_2_;
          if (((sVar6 <= (short)uVar15) && ((short)uVar15 < sVar17)) &&
             ((sVar19 <= iVar22 && (iVar22 < sVar18)))) {
            if ((((local_16 < sVar6) || (sVar17 <= local_16)) || (local_18 < sVar19)) ||
               (sVar18 <= local_18)) {
              restored_flag_y = '\x01';
              restored_flag_x = '\x01';
            }
            else {
              uVar15 = uVar15 + 4;
              if ((short)uVar15 < 0) {
                uVar23 = -uVar15;
              }
              else {
                uVar23 = uVar15;
              }
              uVar21 = (ushort)(iVar22 + 4U);
              if ((short)uVar21 < 0) {
                uVar21 = -uVar21;
              }
              if ((ushort)(uVar21 * 0x10) < (ushort)(uVar23 * 0x10)) {
                sVar24 = uVar23 * 0x10 + (uVar21 & 0xfff) * 6;
              }
              else {
                sVar24 = uVar21 * 0x10 + (uVar23 & 0xfff) * 6;
              }
              if (sVar24 == 0) {
                sVar20 = 0x1000;
                sVar24 = 0;
              }
              else {
                sVar20 = (short)((int)((uint)uVar15 * -0x10000) / (int)sVar24);
                sVar24 = (short)((int)((iVar22 + 4U & 0xffff) * -0x10000) / (int)sVar24);
              }
              obj->velocity_x = (int)sVar20 << 6;
              obj->velocity_y = (int)sVar24 << 6;
              if (obj->mode != 1) {
                obj->animation_tick = 0;
                obj->animation_period = 2;
                obj->animation_frame_ptr = (dword)&PTR_DAT_00020faa;
                send_sound(0x39);
              }
              obj->mode = 1;
              landing((MM_ObjectCore *)obj,0);
              obj->impact_current = 0x3c;
              obj->impact_previous = 0;
            }
          }
        }
        break;
      case 0xd:
        if ((lobj->mode != 0) && ((undefined **)lobj->animation_first_frame == &PTR_DAT_000220a6)) {
          if (((short)uVar15 < -0x20) ||
             (((-9 < (short)uVar15 || ((short)uVar23 < -0xc)) || (0x1b < (short)uVar23)))) {
            if ((((-9 < (short)uVar15) && ((short)uVar15 < 0x10)) && (-0xd < (short)uVar23)) &&
               (((short)uVar23 < 0x1c && ((short)wVar11 < 0x3fc4)))) {
              if ((local_16 < -0xc) ||
                 ((((0x1b < local_16 || (local_18 < -8)) || (0xf < local_18)) || (0x3fc3 < sVar8))))
              {
                restored_flag_y = '\x01';
                restored_flag_x = '\x01';
              }
              else {
                obj->impact_current = 0x65;
                state_entry(obj,4);
              }
            }
          }
          else if ((((short)uVar15 < -0xf) || (-10 < (short)uVar15)) ||
                  (((short)uVar23 < 0 || (0xf < (short)uVar23)))) {
            uVar15 = uVar15 + 0xc;
            if ((short)uVar15 < 0) {
              uVar23 = -uVar15;
            }
            else {
              uVar23 = uVar15;
            }
            uVar21 = (ushort)(iVar22 + -8);
            if ((short)uVar21 < 0) {
              uVar21 = -uVar21;
            }
            if ((ushort)(uVar21 * 0x10) < (ushort)(uVar23 * 0x10)) {
              sVar24 = uVar23 * 0x10 + (uVar21 & 0xfff) * 6;
            }
            else {
              sVar24 = uVar21 * 0x10 + (uVar23 & 0xfff) * 6;
            }
            if (sVar24 == 0) {
              sVar20 = 0;
              sVar24 = 0;
            }
            else {
              sVar20 = (short)((int)((uint)uVar15 << 0x10) / (int)sVar24);
              sVar24 = (short)(((iVar22 + -8) * 0x10000) / (int)sVar24);
            }
            obj->velocity_x = sVar20 * 4 + obj->velocity_x;
            obj->velocity_y = sVar24 * 4 + obj->velocity_y;
          }
          else {
            obj->mode = 10;
            obj->impact_current = 0x20;
            obj->special_action = lobj->slot_index;
          }
        }
        break;
      case 0x10:
        if (((-1 < sVar6) && (sVar6 < 0x10)) && ((-1 < sVar17 && (sVar17 < 0xe)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x12:
        if (((-3 < sVar6) && (sVar6 < 3)) &&
           ((-2 < sVar17 && ((sVar17 < 5 && (0x3f40 < (short)wVar11)))))) {
          if ((-1 < sVar6) && (((sVar6 < 3 && (-1 < sVar17)) && (sVar17 < 4)))) {
            obj->special_action = lobj->object_kind;
            obj->field_0x59 = 0xff;
          }
          if (0x3f77 < (short)wVar11) {
            iVar22 = plane_collide(obj,(int)lobj,0);
            goto joined_r0x0002a99a;
          }
          if (-1 < sVar6) {
            if ((short)wVar11 < 0x3f60) {
              if ((obj == &marble_p1) || (obj == &marble_p2)) {
                obj->airborne = 0;
                obj->field_0x59 = 0x12;
                obj->velocity_x = 0x40000;
                obj->velocity_y = 0;
                iVar22 = occupied(obj,0x20c,0x264,0x70);
                if (iVar22 == 0) {
                  sVar24 = 0x20c;
                }
                else {
                  sVar24 = 0x204;
                }
                obj->world_x = (int)sVar24 << 0x10;
                obj->world_y = 0x2640000;
                sprite_pos_update((MM_ObjectCore *)obj);
                sVar14 = floor_under_object(0);
                obj->world_z = sVar14;
                obj->mode = 3;
                stop_roll();
                send_sound(0x35);
              }
              else {
                remove_object((mm_marble *)obj,1,1);
              }
            }
            else {
              obj->velocity_y = 0;
              obj->velocity_x = 0;
            }
          }
        }
        break;
      case 0x13:
      case 0x14:
        if ((((-0x19 < (short)uVar15) && ((short)uVar15 < 0x20)) && (-0x11 < (short)uVar23)) &&
           ((short)uVar23 < 0x18)) {
          if (((wVar7 != wVar13) || (sVar6 < 0)) || (2 < sVar6)) {
            iVar22 = plane_collide(obj,(int)lobj,2);
            goto joined_r0x0002a99a;
          }
          obj->field_0x59 = 0x12;
          obj->velocity_x = 0;
          obj->velocity_y = 0x40000;
          iVar22 = occupied(obj,0x29c,0x2e4,0x70);
          if (iVar22 == 0) {
            sVar24 = 0x2e4;
          }
          else {
            sVar24 = 0x2dc;
          }
          obj->world_x = 0x29c0000;
          obj->world_y = (int)sVar24 << 0x10;
          sprite_pos_update((MM_ObjectCore *)obj);
          sVar14 = floor_under_object(0);
          obj->world_z = sVar14;
          obj->special_action = lobj->object_kind;
          obj->mode = 3;
          stop_roll();
          send_sound(0x35);
        }
        break;
      case 0x15:
        if (((-0x19 < (short)uVar15) && ((short)uVar15 < 0x28)) &&
           ((-0x19 < (short)uVar23 && (((short)uVar23 < 0x28 && ((short)wVar11 < 0x3f40)))))) {
          iVar22 = plane_collide(obj,(int)lobj,1);
joined_r0x0002a99a:
          if (iVar22 != 0) {
            return;
          }
        }
        break;
      case 0x16:
        if ((((-0x11 < (short)uVar15) && ((short)uVar15 < 0x20)) && (-0x11 < (short)uVar23)) &&
           ((short)uVar23 < 0x18)) {
          iVar22 = plane_collide(obj,(int)lobj,3);
          goto joined_r0x0002a99a;
        }
        break;
      case 0x17:
        if (((sVar24 >> 3 == wVar12) && (sVar17 < 1)) && (-0x12 < sVar17)) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x18:
        if (((sVar6 < 1) && (-0x12 < sVar6)) && (wVar7 == wVar13)) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x1a:
        if (((-8 < (short)uVar23) && ((short)uVar23 < 0x20)) &&
           ((-0xc < (short)uVar15 && ((short)uVar15 < 0)))) {
          if ((((-8 < (short)uVar23) && ((short)uVar23 < 0)) && (iVar3 < 0)) ||
             (((0x18 < (short)uVar23 && ((short)uVar23 < 0x20)) && (0 < iVar3)))) {
            restored_flag_y = '\x01';
          }
          restored_flag_x = '\x01';
          send_sound(0x42);
        }
        break;
      case 0x1b:
        if (((-8 < (short)uVar15) && ((short)uVar15 < 0x20)) &&
           ((-0xc < (short)uVar23 && ((short)uVar23 < 0)))) {
          if ((((-8 < (short)uVar15) && ((short)uVar15 < 0)) && (iVar1 < 0)) ||
             (((0x18 < (short)uVar15 && ((short)uVar15 < 0x20)) && (0 < iVar1)))) {
            restored_flag_x = '\x01';
          }
          restored_flag_y = '\x01';
          send_sound(0x42);
        }
        break;
      case 0x1c:
        if (((-8 < (short)uVar15) && ((short)uVar15 < 0x20)) &&
           ((-8 < (short)uVar23 && ((short)uVar23 < 4)))) {
          if ((((-8 < (short)uVar15) && ((short)uVar15 < 0)) && (iVar1 < 0)) ||
             (((0x18 < (short)uVar15 && ((short)uVar15 < 0x20)) && (0 < iVar1)))) {
            restored_flag_x = '\x01';
          }
          restored_flag_y = '\x01';
          send_sound(0x42);
        }
        break;
      case 0x1d:
        if (((-8 < (short)uVar23) && ((short)uVar23 < 0x20)) &&
           ((-8 < (short)uVar15 && ((short)uVar15 < 4)))) {
          if ((((-8 < (short)uVar23) && ((short)uVar23 < 0)) && (iVar3 < 0)) ||
             (((0x18 < (short)uVar23 && ((short)uVar23 < 0x20)) && (0 < iVar3)))) {
            restored_flag_y = '\x01';
          }
          restored_flag_x = '\x01';
          send_sound(0x42);
        }
        break;
      case 0x1e:
        if (((-0xc < (short)uVar15) && ((short)uVar15 < 0x5e)) &&
           ((-0xe < (short)uVar23 && ((short)uVar23 < 0)))) {
          if ((((-0xc < (short)uVar15) && ((short)uVar15 < -4)) && (iVar1 < 0)) ||
             (((0x56 < (short)uVar15 && ((short)uVar15 < 0x5e)) && (0 < iVar1)))) {
            restored_flag_x = '\x01';
          }
          restored_flag_y = '\x01';
          send_sound(0x42);
        }
        break;
      case 0x1f:
        if (((-0xc < (short)uVar23) && ((short)uVar23 < 0x54)) &&
           ((-0xe < (short)uVar15 && ((short)uVar15 < 0)))) {
          if ((((-0xc < (short)uVar23) && ((short)uVar23 < -4)) && (iVar3 < 0)) ||
             (((0x4c < (short)uVar23 && ((short)uVar23 < 0x54)) && (0 < iVar3)))) {
            restored_flag_y = '\x01';
          }
          restored_flag_x = '\x01';
          send_sound(0x42);
        }
        break;
      case 0x20:
        if (((-3 < sVar6) && (sVar6 < 3)) &&
           ((-2 < sVar17 && ((sVar17 < 5 && (0x3f80 < (short)wVar11)))))) {
          if ((-1 < sVar6) && (((sVar6 < 3 && (-1 < sVar17)) && (sVar17 < 4)))) {
            obj->special_action = lobj->object_kind;
            obj->field_0x59 = 0xff;
          }
          if (0x3faf < (short)wVar11) {
            iVar22 = plane_collide(obj,(int)lobj,0);
            goto joined_r0x0002a99a;
          }
          if (-1 < sVar6) {
            if ((short)wVar11 < 0x3fa0) {
              obj->airborne = 0;
              obj->field_0x59 = 0x12;
              obj->velocity_x = 0;
              obj->velocity_y = -0x40000;
              iVar22 = occupied(obj,0x26c,0x254,0x70);
              if (iVar22 == 0) {
                sVar24 = 0x254;
              }
              else {
                sVar24 = 0x25c;
              }
              obj->world_x = 0x26c0000;
              obj->world_y = (int)sVar24 << 0x10;
              sprite_pos_update((MM_ObjectCore *)obj);
              sVar14 = floor_under_object(0);
              obj->world_z = sVar14;
              obj->special_action = lobj->object_kind;
              obj->mode = 3;
              stop_roll();
              send_sound(0x35);
            }
            else {
              obj->velocity_y = 0;
              obj->velocity_x = 0;
            }
          }
        }
        break;
      case 0x21:
        if ((((-2 < sVar6) && (sVar6 < 4)) && (-2 < sVar17)) &&
           ((sVar17 < 3 && ((short)wVar11 < 0x3f60)))) {
          iVar22 = plane_collide(obj,(int)lobj,4);
          goto joined_r0x0002a99a;
        }
        break;
      case 0x22:
        if ((sVar17 == 1) && (sVar6 == 1)) {
          if ((short)wVar11 < 0x3f95) {
            if (wVar11 == 0x3f74) {
              obj->world_z = obj->world_z + 0x20000;
            }
            obj->velocity_z = (sdword)(&DAT_00009000 + obj->velocity_z);
            obj->velocity_y = 0;
            obj->velocity_x = 0;
            obj->airborne = 2;
          }
          else {
            obj->airborne = 0;
            obj->field_0x59 = 0x12;
            obj->velocity_x = 0;
            obj->velocity_y = -0x40000;
            uVar15 = random_number(2);
            if (CONCAT22(extraout_D0u_00,uVar15) == 0) {
              iVar22 = occupied(obj,0x2ac,0x2b0,0x70);
              if (iVar22 == 0) {
                sVar24 = 0x2ac;
              }
              else {
                sVar24 = 0x2dc;
              }
            }
            else {
              iVar22 = occupied(obj,0x2dc,0x2b0,0x70);
              if (iVar22 == 0) {
                sVar24 = 0x2dc;
              }
              else {
                sVar24 = 0x2ac;
              }
            }
            obj->world_x = (int)sVar24 << 0x10;
            obj->world_y = 0x2b00000;
            sprite_pos_update((MM_ObjectCore *)obj);
            physics_start_z = floor_under_object(0);
            obj->world_z = physics_start_z;
            obj->special_action = lobj->object_kind;
            obj->mode = 3;
            stop_roll();
            send_sound(0x36);
          }
        }
        break;
      case 0x23:
      case 0x24:
        if (((-0x11 < (short)uVar15) && ((short)uVar15 < 0x20)) &&
           ((-0x19 < (short)uVar23 && ((short)uVar23 < 0x28)))) {
          iVar22 = plane_collide(obj,(int)lobj,5);
          goto joined_r0x0002a99a;
        }
        break;
      case 0x25:
        if ((((-1 < sVar6) && (sVar6 < 2)) && (-1 < sVar17)) &&
           ((sVar17 < 2 && ((short)wVar11 < 0x3fe0)))) {
          obj->airborne = 0;
          send_sound(0x46);
          obj->field_0x59 = 0x12;
          obj->velocity_x = 0x40000;
          obj->velocity_y = 0;
          uVar15 = random_number(2);
          if (CONCAT22(extraout_D0u_01,uVar15) == 0) {
            iVar22 = occupied(obj,0xf0,0x140,0x70);
            if (iVar22 == 0) {
              sVar24 = 0x140;
            }
            else {
              sVar24 = 0x100;
            }
          }
          else {
            iVar22 = occupied(obj,0xf0,0x100,0x70);
            if (iVar22 == 0) {
              sVar24 = 0x100;
            }
            else {
              sVar24 = 0x140;
            }
          }
          obj->world_x = 0xf00000;
          obj->world_y = (int)sVar24 << 0x10;
          sprite_pos_update((MM_ObjectCore *)obj);
          sVar14 = floor_under_object(0);
          obj->world_z = sVar14;
          obj->special_action = lobj->object_kind;
          obj->mode = 3;
          stop_roll();
          send_sound(0x35);
        }
        break;
      case 0x26:
      case 0x27:
        if (((-0x19 < (short)uVar15) && ((short)uVar15 < 0x28)) &&
           ((-0x19 < (short)uVar23 && ((short)uVar23 < 0x28)))) {
          iVar22 = plane_collide(obj,(int)lobj,6);
          goto joined_r0x0002a99a;
        }
        break;
      case 0x2d:
        if ((((-1 < sVar6) && (sVar6 < 0x14)) && (-1 < sVar17)) &&
           ((sVar17 < 0xe && (lobj->world_z == obj->world_z)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x2e:
        if (((-1 < sVar6) && (sVar6 < 2)) &&
           ((-1 < sVar17 && ((sVar17 < 3 && (lobj->world_z == obj->world_z)))))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x2f:
        if ((((-1 < sVar6) && (sVar6 < 10)) && (-1 < sVar17)) &&
           ((sVar17 < 0x14 && (lobj->world_z == obj->world_z)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x30:
        if (((-1 < sVar6) && (sVar6 < 0x13)) &&
           ((-1 < sVar17 && ((sVar17 < 9 && (lobj->world_z == obj->world_z)))))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x31:
        if ((((-1 < sVar6) && (sVar6 < 2)) && (-1 < sVar17)) &&
           ((sVar17 < 6 && (lobj->world_z == obj->world_z)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x32:
        if (((-1 < sVar6) && (sVar6 < 4)) && ((-1 < sVar17 && (sVar17 < 2)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x33:
        if (((-1 < sVar6) && (sVar6 < 2)) && ((-1 < sVar17 && (sVar17 < 4)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x34:
        if ((((-1 < sVar6) && (sVar6 < 8)) && (-1 < sVar17)) && (sVar17 < 0xb)) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x35:
        if (((-1 < sVar6) && (sVar6 < 3)) && ((-1 < sVar17 && (sVar17 < 8)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x36:
        if (((-1 < sVar6) && (sVar6 < 6)) && ((-1 < sVar17 && (sVar17 < 3)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x37:
        if ((((-1 < sVar6) && (sVar6 < 2)) && (-1 < sVar17)) && (sVar17 < 3)) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x38:
        if (((-1 < sVar6) && (sVar6 < 0x14)) &&
           ((-1 < sVar17 && ((sVar17 < 0xe && (lobj->world_z == obj->world_z)))))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x39:
        if ((((-1 < sVar6) && (sVar6 < 0xc)) && (-1 < sVar17)) &&
           ((sVar17 < 0xe && (lobj->world_z == obj->world_z)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x3a:
        if (((-1 < sVar6) && (sVar6 < 4)) &&
           ((-1 < sVar17 && ((sVar17 < 2 && (lobj->world_z == obj->world_z)))))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
        break;
      case 0x3b:
        if ((((-1 < sVar6) && (sVar6 < 2)) && (-1 < sVar17)) &&
           ((sVar17 < 3 && (lobj->world_z == obj->world_z)))) {
          obj->special_action = lobj->object_kind;
          obj->field_0x59 = 0xff;
        }
      }
      bVar5 = obj->special_action;
      if ((((bVar5 != 0) && (bVar5 != 0x10)) &&
          ((bVar5 != 0x3b && ((bVar5 != 0x17 && (bVar5 != 0x18)))))) &&
         (((bVar5 != 0x32 && (((bVar5 != 0x33 && (bVar5 != 0x34)) && (bVar5 != 0x35)))) &&
          (((((bVar5 != 0x36 && (bVar5 != 0x37)) &&
             ((bVar5 != 0x2d && ((bVar5 != 0x2e && (bVar5 != 0x38)))))) && (bVar5 != 0x39)) &&
           ((((bVar5 != 0x3a && (bVar5 != 0x2f)) && (bVar5 != 0x30)) && (bVar5 != 0x31))))))))
      break;
    }
    lobj = lobj + 1;
    local_5 = local_5 + '\x01';
  } while (local_5 != '\x19');
  bVar5 = obj->special_action;
  if (((bVar5 == 0x10) || (bVar5 == 0x17)) ||
     ((((bVar5 == 0x18 || ((bVar5 == 0x32 || (bVar5 == 0x33)))) || (bVar5 == 0x34)) ||
      (((bVar5 == 0x35 || (bVar5 == 0x36)) || (bVar5 == 0x37)))))) {
    if ((((bVar4 != 0x10) && (bVar4 != 0x17)) &&
        ((bVar4 != 0x18 && ((bVar4 != 0x32 && (bVar4 != 0x33)))))) &&
       ((bVar4 != 0x34 && (((bVar4 != 0x35 && (bVar4 != 0x36)) && (bVar4 != 0x37)))))) {
      send_sound(0x43);
    }
  }
  else if ((((bVar4 == 0x10) || (bVar4 == 0x17)) ||
           ((bVar4 == 0x18 || ((bVar4 == 0x32 || (bVar4 == 0x33)))))) ||
          ((bVar4 == 0x34 || (((bVar4 == 0x35 || (bVar4 == 0x36)) || (bVar4 == 0x37)))))) {
    send_sound(0x44);
  }
  if (restored_flag_x != '\0') {
    obj->world_x = obj_x_prev;
    obj->velocity_x = -obj->velocity_x;
  }
  if (restored_flag_y != '\0') {
    obj->world_y = physics_start_y;
    obj->velocity_y = -obj->velocity_y;
  }
  return;
}



// SLAPSTIC bank change between floor primitives (the protection chip's page for the height
// profiles).

void slapstic_profile_page(int arg1)

{
  disable_interrupts();
  if ((arg1 & 0x10U) != 0) {
    slapstic_touch_index((int)((int)arg1._2_2_ & 0xcU) >> 2);
  }
  enable_interrupts();
  return;
}



// Read and write inside the SLAPSTIC area to clock the chip.

undefined2 slapstic_touch(int arg1)

{
  DAT_00087a48 = DAT_00087a28;
  return arg1._2_2_;
}



// As slapstic_touch, at an index: steps the chip's state machine.

void slapstic_touch_index(int arg1)

{
  *(undefined2 *)((int)&DAT_00087a48 + (int)(short)(arg1._2_2_ * 2)) = DAT_00087a28;
  return;
}



// SLAPSTIC bank select: a read of 0x80000, then of 0x80080 + bank*32.

undefined4 slapstic_select_bank(int arg1)

{
  int iVar1;
  undefined4 in_D0;
  
  iVar1 = CONCAT22((short)((uint)in_D0 >> 0x10),arg1._2_2_) << 5;
  return CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00080080 + (short)iVar1));
}


