typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC];
    s32 type;      /* 0x14 */
    u8 pad18[0xC];
} Ent24; /* 0x24 */

typedef struct {
    u8 pad0[0x1C38];
    s32 unk1C38;
} Sub20A8;

typedef struct {
    u8 pad0[4];
    u8 count;          /* 0x04 */
    u8 pad5[3];
    Ent24 ents[230];   /* 0x08 */
    u8 pad2060[0x48];
    Sub20A8 *unk20A8;  /* 0x20A8 */
} Obj3730A0;

extern u32 D_00646970[];
extern s32 D_00646974[];

u32 func_0036F1E0(f32 rate);
s32 func_0036F208(s32 x);
u32 func_0036F1D8(s32 t, s32 x, Ent24 *e, s32 n);
void func_003731A0(Obj3730A0 *obj, u8 idx, u32 flags);

void func_003730A0(Obj3730A0 *obj) {
    u8 i;
    s32 t;
    Ent24 *e;

    if (D_00646974[0] == 0) {
        D_00646970[0] = func_0036F1E0(20.0f);
        D_00646974[0] = 1;
    }
    t = func_0036F208(obj->unk20A8->unk1C38);
    for (i = 0; i <= obj->count; i++) {
        if (i == 0) {
            continue;
        }
        e = &obj->ents[i];
        switch (e->type) {
        case 8:
        case 11:
        case 12:
        case 13:
        case 16:
            if (D_00646970[0] < func_0036F1D8(t, e->unk4, e, 0x10)) {
                func_003731A0(obj, i, 0x80003003);
            }
            break;
        }
    }
}
