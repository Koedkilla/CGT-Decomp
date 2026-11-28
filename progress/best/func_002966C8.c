/* identical to func_00122CC0 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 spdifMode : 1;
    u32 screenType : 2;
    u32 videoOutput : 1;
    u32 japLanguage : 1;
    u32 ps1drvConfig : 8;
    u32 version : 3;
    u32 language : 5;
    s32 timezoneOffset : 11;
} OsdConfigParam;

typedef struct {
    u8 reserved : 4;
    u8 daylightSaving : 1;
    u8 timeFormat : 1;
    u8 dateFormat : 2;
} OsdConfig2Byte;

typedef struct {
    s16 timezoneOffset;
    u8 screenType;
    u8 dateFormat;
    u8 language;
    u8 spdifMode;
    u8 daylightSaving;
    u8 timeFormat;
} T10KConfig;

extern T10KConfig D_00324FC8[];

void func_004D5390(OsdConfigParam *config);
s32 func_004D55F0(void *config, s32 size, s32 offset);
s32 func_002964F8(void);

typedef struct { s32 f0, f4, f8, fC, f10; s32 f14; u8 pad18[0x1C]; s32 f34, f38, f3C, f40; s32 a[5]; s32 b[5]; s32 c[5]; s32 d[10]; s32 fA8, fAC, fB0; } SprObj;

typedef struct MsgBuf {
    u32 cap;      /* 0x0 */
    u32 used;     /* 0x4 */
    u8 data[1];   /* 0x8 */
} MsgBuf;

typedef struct MsgSlot {
    s32 unk0;
    MsgBuf *buf;  /* 0x4 */
} MsgSlot;

typedef struct MsgList {
    u32 count;        /* 0x0 */
    MsgSlot *slots;   /* 0x4 */
} MsgList;

typedef struct MsgSet {
    s32 unk0;
    s32 unk4;
    MsgList list;     /* 0x8 */
} MsgSet;

typedef struct MsgCtx {
    s32 unk0;
    MsgSet *set;      /* 0x4 */
} MsgCtx;

void func_001259B8(SprObj *o, s32 a, s32 b, s32 c, s32 d, s32 e, s32 x0, s32 y0, s32 x1, s32 y1)
{
    s32 i;
    o->f0 = a;
    o->f4 = b;
    o->f8 = c;
    o->fC = d;
    o->f10 = e;
    o->f34 = x0 << 4;
    o->f38 = y0 << 4;
    o->f3C = x1 << 4;
    o->f40 = y1 << 4;
    o->f14 = 0;
    for (i = 0; i < 5; i++) o->a[i] = 0;
    for (i = 0; i < 10; i++) o->d[i] = 0;
    o->fA8 = 0;
    o->fAC = 0;
    o->fB0 = 0;
}

s32 func_002966C8(void)
{
    OsdConfigParam config;
    OsdConfig2Byte config2;
    s32 ret;

    if (func_002964F8()) {
        ret = D_00324FC8[0].timeFormat;
    } else {
        func_004D5390(&config);
        if (config.version == 0) {
            ret = 0;
        } else {
            func_004D55F0(&config2, 1, 1);
            ret = config2.timeFormat;
        }
    }
    return ret;
}

s32 func_001227E8(MsgCtx *ctx, u32 idx, u8 *src, u32 len)
{
    MsgBuf *buf;
    u32 used;
    u8 *dst;

    if (ctx == NULL)
        return -1;
    if (idx >= ctx->set->list.count)
        return -1;
    buf = ctx->set->list.slots[idx].buf;
    used = buf->used;
    if (buf->cap < used + len + 8)
        return -1;
    buf->used = used + len;
    dst = &buf->data[used];
    while (len--)
        *dst++ = *src++;
    return 0;
}

s32 func_00122880(MsgCtx *ctx, u32 idx, u32 msg)
{
    u32 len;

    switch (msg & 0xF0) {
    case 0x80:
    case 0xC0:
    case 0xD0:
        len = 2;
        break;
    case 0x90:
    case 0xA0:
    case 0xB0:
    case 0xE0:
        len = 3;
        break;
    default:
        return -1;
    }
    return func_001227E8(ctx, idx, (u8 *)&msg, len);
}
