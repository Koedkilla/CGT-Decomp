typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x18];
    s32 unk58;
} ObjDC18;

s32 func_003C1AB0(void *, u32, s32);

s32 func_0026DC18(ObjDC18 *self, s32 msg) {
    switch (msg) {
    case 0x1E:
        self->unk58 = func_003C1AB0(self->unk40, 0x501091C9, 0);
        return 1;
    }
    return 0;
}
