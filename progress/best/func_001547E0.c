typedef struct ObjVt {
    u8 pad0[0xC0];
    s16 delta;                          /* 0xC0 */
    s16 index;                          /* 0xC2 */
    void (*fn)(void *, s32, f32);       /* 0xC4 */
} ObjVt;

typedef struct ObjInfo { u8 pad0[0xA8]; s32 unkA8; } ObjInfo;
typedef struct ObjFlags { u32 flags; } ObjFlags;
typedef struct ObjDB4 { s32 unk0; } ObjDB4;

typedef struct Obj {
    u8 pad0[0x14];
    struct Obj *next;          /* 0x14 */
    u8 pad18[8];
    ObjInfo *info;             /* 0x20 */
    s32 id;                    /* 0x24 */
    u8 pad28[4];
    ObjFlags *unk2C;           /* 0x2C */
    u8 pad30[0x1C];
    ObjVt *vptr;               /* 0x4C */
    u8 pad50[0x130];
    f32 unk180;                /* 0x180 */
    u8 pad184[0x770];
    s32 unk8F4;                /* 0x8F4 */
    u8 pad8F8[0x4BC];
    ObjDB4 *unkDB4;            /* 0xDB4 */
    u8 padDB8[0xB0];
    f32 unkE68;                /* 0xE68 */
    u8 padE6C[4];
    long unkE70;               /* 0xE70 */
    u8 padE78[0x500];
    u8 unk1378[6];             /* 0x1378 */
    u8 bits137E_0 : 2;
    u8 flag : 1;
    u8 bits137E_3 : 5;
    u8 unk137F;
} Obj;

typedef struct Slot { s32 id; u8 pad4[0x644]; } Slot;

typedef struct Ctx {
    u8 pad0[0x64];
    Slot slots[5];              /* 0x64 */
    u8 pad1FCC[0x3F34 - 0x1FCC];
    s32 unk3F34[5];             /* 0x3F34 */
    s32 unk3F48[5];             /* 0x3F48 */
    u8 unk3F5C[5][14];          /* 0x3F5C */
    u8 pad3FA2[2];
    f32 unk3FA4[5];             /* 0x3FA4 */
    u8 pad3FB8[0x402C - 0x3FB8];
    u8 unk402C[5];              /* 0x402C */
    u8 pad4031;
    s16 unk4032[5];             /* 0x4032 */
    u8 pad403C[0x10];
    u8 unk404C[5][0x54];        /* 0x404C */
} Ctx;

extern s32 D_00552118;
extern s8 D_0055F920;

Obj *func_00317658(s32, s32, s32);
void func_001D6B48(Obj *, s32, f32);
void func_00155728(Ctx *, Slot *, Obj *);
s32 func_001FAD08(Obj *);
s32 func_001FACE8(Obj *, s32);
void func_00191F50(u8 *, s32);

static inline u8 obj_flag(Obj *obj)
{
    return obj->flag;
}

static inline s32 obj_ok(Obj *obj)
{
    return obj->info->unkA8 == 0 || obj->info->unkA8 == 2 || obj_flag(obj);
}

void func_001547E0(Ctx *ctx)
{
    Obj *obj;
    u32 slot;
    u32 i;
    f32 f;

    slot = 0;
    for (obj = func_00317658(D_0055F9C0, D_0055F920, 1); obj != NULL; obj = obj->next) {
        f = obj->unkE68;
        obj->vptr->fn((char *)obj + obj->vptr->delta, 1, f);
        func_001D6B48(obj, 0, -f);
        if (obj->unk2C->flags & 0x20000) {
            continue;
        }
        if (!obj_ok(obj)) {
            continue;
        }
        if (obj_flag(obj)) {
            continue;
        }
        if (D_00552118 == 0) {
            s32 id = obj->id;

            for (i = 0; i < 5; i++) {
                if (ctx->slots[i].id == id) {
                    slot = i;
                    break;
                }
            }
            if (i == 5) {
                for (i = 0; i < 5; i++) {
                    if (ctx->slots[i].id == 0) {
                        slot = i;
                        break;
                    }
                }
            }
            if (i == 5) {
                slot = i;
            }
        }
        if (slot >= 5) {
            continue;
        }
        func_00155728(ctx, &ctx->slots[slot], obj);
        ctx->unk3F34[slot] = func_001FAD08(obj);
        if (obj->unkDB4 != NULL) {
            ctx->unk3F48[slot] = obj->unkDB4->unk0;
        } else {
            ctx->unk3F48[slot] = 0;
        }
        ctx->unk4032[slot] = func_001FAD08(obj);
        ctx->unk3FA4[slot] = obj->unk180;
        for (i = 0; i < 14; i++) {
            ctx->unk3F5C[slot][i] = func_001FACE8(obj, i);
        }
        func_00191F50(ctx->unk404C[slot], obj->unk8F4);
        ctx->unk402C[slot]++;
        slot++;
    }
}
