typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    Vec4 unk0;
    Vec4 unk10;
} Pair3A7;

typedef struct {
    s32 unk0;
    u8 unk4[0x2C];
} Obj653240;

extern Obj653240 D_00653280;
extern Vec4 D_007F3FC0;

void func_003A97D8(void *, void *, void *, f32, f32);
Pair3A7 *func_0054CD58(Pair3A7 *);
void func_00398E88(void *, Pair3A7 *, f32);

void func_003A77E8(void *arg0, f32 x) {
    Obj653240 *obj = &D_00653280;
    Pair3A7 pair;

    func_003A97D8(arg0, obj->unk4, (u8 *)arg0 + 0x50, 1.0f, x);
    func_0054CD58(&pair);
    pair.unk0 = D_007F3FC0;
    pair.unk10 = D_007F3FC0;
    func_00398E88(arg0, &pair, x);
}
