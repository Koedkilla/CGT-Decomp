extern s32 D_00554CFC[3];
extern void *D_0055F988[3];
extern s32 D_0062342C[3];
extern void func_00395E38(f32);
void func_00232348(void) {
    f32 volume = *(f32 *)((u8 *)D_0055F988[0] + 0xB0);
    D_0062342C[0] = 0;
    func_00395E38(volume);
    D_0062342C[0] = 0;
    if (D_00554CFC[0] > 0) {
        D_00554CFC[0] -= 1;
    }
}
