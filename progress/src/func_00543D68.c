
typedef struct {
    u8 pad0[0x20];
    u32 unk20;
    u8 pad24[0x10];
    u32 unk34;
} InitObj;
extern u8 D_005DF510[];
extern u8 D_005DF528[];
extern u8 D_005DF138[];
extern u8 D_005DF150[];
void func_003CCBD0(InitObj *);
void func_00543DC8(InitObj *self) {
    self->unk34 = (u32)D_005DF510;
    self->unk20 = (u32)D_005DF528;
    func_003CCBD0(self);
}
void func_00543D98(InitObj *self) {
    self->unk34 = (u32)D_005DF510;
    self->unk20 = (u32)D_005DF528;
    func_003CCBD0(self);
}
void func_00543D68(InitObj *self) {
    self->unk34 = (u32)D_005DF138;
    self->unk20 = (u32)D_005DF150;
    func_003CCBD0(self);
}
