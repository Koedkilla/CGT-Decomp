typedef struct Vt16B408 { u8 pad0[0x9C]; void (*unk9C)(void *self, s32 *px, s32 *py); } Vt16B408;
typedef struct Obj16B408 { u8 pad0[0x4C]; Vt16B408 *unk4C; } Obj16B408;
void func_0016B408(Obj16B408 *arg0, s32 x, s32 y, s32 *px, s32 *py)
{
    arg0->unk4C->unk9C(arg0, px, py);
    *px = x - *px;
    *py = y - *py;
}
