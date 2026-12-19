typedef struct S_D_00F56FD8 {
    u8 *unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
} S_D_00F56FD8;
void func_00137ED8(void);
void func_00137FA0(S_D_00F56FD8 *arg0, void *arg1) {
    if (arg0->unk_0C >= arg0->unk_04) {
        func_00137ED8();
    }
    __builtin_memcpy(arg0->unk_00 + arg0->unk_0C * 0x20, arg1, 0x20);
    arg0->unk_0C = arg0->unk_0C + 1;
}
