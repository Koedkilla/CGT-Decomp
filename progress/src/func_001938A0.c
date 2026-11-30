typedef struct { u8 pad0[0x7C]; s16 unk7C; } Sub7C;
typedef struct { u8 pad0[0x20]; Sub7C *unk20; } Src20;
typedef struct { u8 pad0[0xE]; u16 unkE; } DstE;

void func_001938A0(DstE *d, Src20 *s)
{
    s32 t = s->unk20->unk7C;

    d->unkE += t;
}

typedef struct Unit {
    s32 type;
    u8 pad4[0xA0 - 0x4];
    s16 unkA0;
    u8 padA2[0xEC - 0xA2];
    s32 unkEC;
    u8 padF0[0x5C8 - 0xF0];
    struct Unit *unk5C8;
} Unit;

typedef struct {
    u8 pad0[0x20];
    Unit *unit;
    u8 pad24[0x5C - 0x24];
    s32 unk5C;
} Owner;

static inline int Unit_IsType5Mode16(Unit *u)
{
    return u->type == 5 && u->unkEC == 0x10;
}

s32 func_00193BA0(Owner *o)
{
    s32 r = -1;
    Unit *u;

    if (o != NULL) {
        u = o->unit;
        switch (u->type) {
        case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        case 14: case 16: case 17: case 18: case 20: case 22:
        case 24: case 25: case 26: case 27: case 29: case 30:
        case 31: case 32: case 34: case 35:
            r = u->unkA0;
            break;
        case 5:
            r = u->unkA0;
            if (u->unkEC == 9 && o->unk5C == 0x100) {
                if (u->unk5C8 != NULL) {
                    r = u->unk5C8->unkA0;
                }
                return r;
            }
            if (Unit_IsType5Mode16(u)) {
                r = -1;
            }
            break;
        }
    }
    return r;
}

extern s32 D_00833600[10];
extern f32 D_00552D48[10];

s32 func_001933F8(Src20 *a)
{
    u32 i;
    f32 f = 0.0f;
    s32 v = *(s32 *)((u8 *)a + 0x24);

    for (i = 0; i < 10; i++) {
        if (v < D_00833600[i]) {
            f = D_00552D48[i];
            break;
        }
    }
    return (s32)f;
}
