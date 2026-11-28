typedef struct {
    s32 type;               /* 0x00 */
    u8 pad4[0xE8];
    u32 mode;               /* 0xEC */
} Obj20;

typedef struct {
    u8 pad0[0x20];
    Obj20 *obj;             /* 0x20 */
} Ent;

s32 func_001939E0(Ent *e)
{
    Obj20 *o;

    if (e == NULL) {
        return 0;
    }
    o = e->obj;
    if (o->type != 5) {
        return 0;
    }
    switch (o->mode) {
    case 0:
    case 26:
        return 2;
    case 1:
        return 1;
    case 2:
        return 4;
    case 4:
        return 3;
    case 5:
    case 6:
    case 27:
        return 6;
    case 11:
    case 12:
        return 5;
    }
    return 0;
}
