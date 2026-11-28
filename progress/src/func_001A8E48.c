typedef struct Item28 { s32 unk0; u8 pad4[0x24]; } Item28;

typedef struct GameObj {
    s32 unk0;                   /* 0x000 */
    u8 pad4[0x180 - 0x4];
    f32 unk180;                 /* 0x180 */
    u8 pad184[0x248 - 0x184];
    s32 unk248;                 /* 0x248 */
    u8 pad24C[0x7DC - 0x24C];
    Item28 *items;              /* 0x7DC */
} GameObj;

GameObj *func_003192A0(s32 mgr, s32 id);
s32 func_002290D8(GameObj *obj, s32 a, s32 b, s32 c);
void func_00228C58(GameObj *a, GameObj *b, GameObj *c, f32 f);

s32 func_001A9398(s32 id, s32 arg1, s32 arg2, s32 arg3)
{
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (obj != NULL && obj->unk0 == 0) {
        return func_002290D8(obj, arg1, arg2, arg3);
    }
    return 0;
}

void func_001A8E48(s32 id0, s32 id1, s32 id2, f32 f)
{
    GameObj *a;
    GameObj *b;
    GameObj *c;

    a = func_003192A0(D_0055F9C0, id0);
    b = NULL;
    if (id1 >= 0) {
        b = func_003192A0(D_0055F9C0, id1);
    }
    c = NULL;
    if (id2 >= 0) {
        c = func_003192A0(D_0055F9C0, id2);
    }
    func_00228C58(a, b, c, f);
}

void func_001A8CE0(s32 id, s32 on)
{
    GameObj *obj = func_003192A0(D_0055F9C0, id);

    if (on != 0) {
        obj->unk248 |= 0x40000000;
    } else {
        obj->unk248 &= ~0x40000000;
    }
}
