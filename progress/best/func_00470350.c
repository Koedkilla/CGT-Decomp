typedef struct {
    u8 pad0[4];
    f32 unk4;
} Obj470_10;

typedef struct {
    u8 pad0[0x10];
    Obj470_10 *unk10;  /* 0x10 */
    f32 unk14;         /* 0x14 */
    f32 unk18;         /* 0x18 */
    u8 pad1C[0x5CC - 0x1C];
    s32 unk5CC;        /* 0x5CC */
    s32 unk5D0;        /* 0x5D0 */
} Obj470;

extern s32 D_00569968[];
extern f32 D_0056996C;

void func_00473B98(Obj470 *);
void func_00470278(Obj470 *, f32);
void func_0046F318(Obj470 *, f32);
void func_0046F080(Obj470 *, f32);

void func_00470350(Obj470 *self, f32 dt) {
    self->unk5D0 = self->unk5CC;
    self->unk5CC = 0;
    func_00473B98(self);
    D_00569968[0] = 1;
    D_0056996C = dt;
    if (self->unk10 != NULL) {
        f32 t = self->unk14 + (dt * self->unk18) / self->unk10->unk4;
        self->unk14 = t - (f32)(s32)t;
    } else {
        func_00470278(self, dt);
        func_0046F318(self, dt);
        func_0046F080(self, dt);
    }
    D_00569968[0] = 0;
    D_0056996C = 0.0f;
}
