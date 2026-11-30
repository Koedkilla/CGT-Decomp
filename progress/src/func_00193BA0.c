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

    if (o != NULL) {
        switch (o->unit->type) {
        case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        case 14: case 16: case 17: case 18: case 20: case 22:
        case 24: case 25: case 26: case 27: case 29: case 30:
        case 31: case 32: case 34: case 35:
            r = o->unit->unkA0;
            break;
        case 5:
            r = o->unit->unkA0;
            if (o->unit->unkEC == 9 && o->unk5C == 0x100) {
                if (o->unit->unk5C8 != NULL) {
                    r = o->unit->unk5C8->unkA0;
                }
            } else if (Unit_IsType5Mode16(o->unit)) {
                r = -1;
            }
            break;
        }
    }
    return r;
}
