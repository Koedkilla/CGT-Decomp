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
s32 func_0053F4F0(GameObj *obj);
void func_00235C78(s32 x, GameObj *obj, s32 a, s32 b, s32 c, s32 d);

static inline s32 GameObj_GetItemId(GameObj *obj, s32 idx)
{
    if (idx >= 0 && idx < func_0053F4F0(obj)) {
        return obj->items[idx].unk0;
    }
    return 0;
}

void func_001A9140(s32 id, s32 idx)
{
    GameObj *obj = func_003192A0(D_0055F9C0, id);
    s32 x;

    if (obj->unk0 != 0) {
        return;
    }
    if (obj->unk180 <= 0.0f) {
        return;
    }
    x = GameObj_GetItemId(obj, idx);
    if (x != 0) {
        func_00235C78(x, obj, 0, 0, 0, 0);
    }
}
