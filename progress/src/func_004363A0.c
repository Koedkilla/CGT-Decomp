
extern s32 func_00297150(s32, s32, s32, s32);
extern void func_00437470(void);
extern void func_004C7848(s32, const char *);
extern s32 D_00569114;
extern char D_00569118[];
extern char D_00569158[];
extern char *D_00569164;
s32 func_00437400(s32 arg0, s32 arg1) {
    D_00569164 = D_00569118;
    func_00437470();
    func_004C7848(arg0 + arg1, D_00569158);
    return func_00297150(D_00569114, arg0, arg1 + 7, 0);
}
extern s32 gs_gp_00435df0(s32, s32, s32);
s32 func_004363A0(s32 **arg0, s32 arg1) {
    return gs_gp_00435df0(*arg0, arg1, 0x100);
}
struct Obj36360 { unsigned char pad[0x434]; s32 unk434; };
void func_00436360(struct Obj36360 **arg0, s32 arg1, s32 arg2) {
    struct Obj36360 *obj = *arg0;
    gs_gp_00435df0((s32)obj, arg2, 0x100);
    obj->unk434 = arg1;
}
void func_00435E80(s64 arg0, s64 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7,
                   f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    volatile s64 i2 = arg2;
    volatile s64 i3 = arg3;
    volatile s64 i4 = arg4;
    volatile s64 i5 = arg5;
    volatile s64 i6 = arg6;
    volatile s64 i7 = arg7;
    volatile f32 f0 = farg0;
    volatile f32 f1 = farg1;
    volatile f32 f2 = farg2;
    volatile f32 f3 = farg3;
}
