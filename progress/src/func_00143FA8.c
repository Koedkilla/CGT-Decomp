extern s32 D_00F5A20C;
extern s32 D_00F59F78;
extern u8 D_00F59F7C[];
extern s32 D_00F59FA4;
extern s32 D_00F59FA8;
extern u8 D_00F59FB0;
extern s32 D_00F5A208;
extern u8 func_0037B098[];
extern s32 func_0013C418(s32);
extern s32 func_00130998(s32, char *, s32, s32 *, s32 *);
extern void func_0013ED28(s32, s32);
extern void func_0013D828(s32, s32, s32);
void func_00143FA8(void) {
    s32 page = D_00F5A20C;
    if (page < 0) goto done;
    if (page < 7) {
        D_00F59F78 = func_00130998(func_0013C418(0xF9), (char *)D_00F59F7C, 3, &D_00F59FA4, &D_00F59FA8);
        D_00F5A208 = 0;
        D_00F59FB0 = func_0037B098[0x58];
    }
done:
    func_0013ED28(D_00F59FA4, D_00F59FA8);
    func_0013D828(D_00F59F78, D_00F5A20C, 0xC);
}
