/* context.h for MISSION IMPOSSIBLE: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

typedef struct CamPoint { s16 flags; s16 x; s16 y; s16 z; } CamPoint;
typedef struct CamPathTable { u8 pad[0xC]; CamPoint *points; } CamPathTable;

typedef struct ContStatus { u16 type; u8 pad2[2]; } ContStatus;

/* One entry of the 4-entry ring of timed events; id is the event kind, timer counts down its lifetime. */
typedef struct TimedEvent { s16 id; s16 val; s16 timer; } TimedEvent;

/* Audio parameter target: voices whose groupId matches its id belong to it. */
typedef struct AudioParamGroup {
    u8 pad0[0x70];
    s32 id;
    u8 pad74[0x1C];
    s16 scale;
    u8 pad92[2];
    s16 level;
    u8 pad96[8];
    u16 flags;
} AudioParamGroup;

/* One voice entry of audioChans (304 bytes each). */
typedef struct AudioParamVoice {
    u8 pad0[0x70];
    s32 groupId;
    u8 pad74[0x20];
    s16 scaledLevel;
    u8 pad96[0xA];
    s16 level;
    u8 padA2[304 - 0xA2];
} AudioParamVoice;

/* Node of the collision split tree. kind == 3 marks a leaf parent: left points to a leaf whose 0x12 field holds its area-list index. */
typedef struct SplitNode { void *left; void *right; s16 kind; } SplitNode;

typedef struct AlEnvmix {
    u8 pad0[0x14];
    s32 voices;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
    s16 unk28;
    u8 pad2A[4];
    s16 unk2E;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
} AlEnvmix;

/* Synth voice pool: reserve and free lists are singly linked through each voice's first word; active is the list of voices in use. */
typedef struct SynVoicePool {
    u8 pad0[4];
    void *reserveVoices;
    u8 pad8[4];
    void *activeVoices;
    u8 pad10[4];
    void *freeVoices;
} SynVoicePool;

/* Synth voice. next links it into a pool list; wave is the sample it plays; idle is nonzero when it can be taken over. */
typedef struct SynVoice {
    void *next;
    u8 pad4[4];
    void *wave;
    u8 padC[0xD8 - 0xC];
    s32 idle;
} SynVoice;

/* Volume ramp kept in a voice record: each pass adds step to accum, carrying whole 64-unit steps into level. */
typedef struct VolumeRamp {
    u8 pad0[8];
    u32 endTime;
    u8 pad0C[0x8C - 0xC];
    u32 time;
    u8 pad90[0xB5 - 0x90];
    u8 level;
    u8 padB6[0xCC - 0xB6];
    u8 step;
    u8 padCD[0xD1 - 0xCD];
    u8 accum;
    u8 direction;
} VolumeRamp;

/* Scheduler task (libultra OSScTask). state and flags are bit masks; list.t.type is 1 for a graphics task. msgQ and msg are notified when the task completes. */
typedef struct OSScTask {
    void *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    s32 listType;
    u8 pad14[0x50 - 0x14];
    void *msgQ;
    s32 msg;
} OSScTask;

/* One slot of the disk cache table. busy is nonzero while the slot is in use and must not be evicted; time is its last-use timestamp; ptr is the cached data, 0 when empty. */
typedef struct CacheEntry { u16 id; u8 busy; u8 b3; u32 time; s32 ptr; s32 c; } CacheEntry;

/* Disk cache table: n slots starting at entries. */
typedef struct CacheTable { u16 n; s32 w4; CacheEntry *entries; } CacheTable;

/* One 32-byte save slot. The current one is returned by getCurrentSlot. soundMode and buttonMap hold the live settings copied in by syncSlotSoundAndButtons. */
/* Bitmap font: glyphs for firstChar..lastChar, 8 bytes each, with the advance width in byte 7. */
typedef struct FontTable { u8 firstChar; u8 lastChar; u8 pad2[6]; u8 *glyphs; } FontTable;
typedef struct SaveSlot { u8 pad0[0x10]; u8 soundMode; u8 buttonMap; u8 pad12[0x20 - 0x12]; } SaveSlot;

/* Spin effect record: startStep and segCount come from the script stream, rate and angleStep are derived from them. */
typedef struct SpinEffect {
    u8 pad0[0x1C];
    f32 rate;
    u8 pad20[0xAE - 0x20];
    u8 startStep;
    u8 padAF[0xCD - 0xAF];
    u8 segCount;
    u8 padCE[0xD4 - 0xCE];
    f32 angleStep;
} SpinEffect;

/* One 0x14-byte entry of an archive table: size and ROM offset of its data, and a flag that is nonzero when the data is compressed. */
typedef struct ArchiveEntry { s32 unk0; u32 size; s32 unk8; s32 romOffset; s32 compressed; } ArchiveEntry;

/* Archive table: count entries starting at entries. */
typedef struct ArchiveTable { u32 count; ArchiveEntry *entries; } ArchiveTable;

/* Path-box blocker. flags bit 2 means the box is already disabled and its grid cells are cleared. */
typedef struct PathBox { u8 pad0[0x1D]; u8 flags; } PathBox;

/* Actor field at 4 links to the path box it owns. */
typedef struct ActorPathLink { u8 pad0[4]; PathBox *pathBox; } ActorPathLink;

/* Entry in the depth-sort list: the view-space Z is at offset 4. */
typedef struct DepthEntry {
    s32 unk0;
    f32 z;
} DepthEntry;

/* One 0xE-byte entry of the spot table. x and value are read by the script and collision code. */
typedef struct SpotEntry {
    u8 pad0[2];
    s16 x;
    u8 pad4[6];
    s16 value;
    u8 padC[2];
} SpotEntry;

/* Spot table: entries is the array of SpotEntry records. */
typedef struct SpotTable {
    u8 pad0[4];
    SpotEntry *entries;
} SpotTable;

/* Table of 0x14-byte entries; the field at +8 of the table is a handle that must be nonzero. */
typedef struct EntryTable {
    u32 count;
    void *entries;
    s32 handle;
} EntryTable;

/* Scheduler state as scYieldGfxTask sees it: curRSPTask is the task the RSP is running now. */
typedef struct SchedRspState {
    u8 pad0[0x274];
    OSScTask *curRSPTask;
} SchedRspState;

#define M_GFXTASK 1      /* OSScTask listType of a graphics task */
#define OS_SC_YIELD 0x10 /* OSScTask state bit: the task asked to yield the RSP */

/* 4x4 float matrix as stored by the projection and view code, row-major: m[row][col]. */
typedef struct Mat4 { f32 m[4][4]; } Mat4;
