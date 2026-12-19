/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004C9EE8(M2C_UNK *, s32, s64 *);           /* extern */
s32 gs_chat_00450ff8(void *, M2C_UNK *);            /* extern */
extern M2C_UNK D_00612DF0;
extern M2C_UNK D_00612E30;
extern M2C_UNK D_00612F20;
extern M2C_UNK D_00612F30;
extern M2C_UNK D_00612FB0;
extern M2C_UNK D_00612FD0;
extern M2C_UNK D_00612FF8;
extern M2C_UNK D_00613028;
extern M2C_UNK D_00613050;
extern M2C_UNK D_00613090;
extern M2C_UNK D_006130B0;
extern M2C_UNK D_006130D8;
extern M2C_UNK D_00613110;
extern M2C_UNK D_00613138;
extern M2C_UNK D_006131E0;
extern M2C_UNK D_007A7908;

s32 gs_chat_004512d8(void *arg0, s32 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7, f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 sp8C;
    s64 sp90;
    s64 sp98;
    s64 spA0;
    s64 spA8;
    s64 spB0;
    s64 spB8;
    s32 temp_2;
    void *var_2;

    sp90 = arg2;
    sp98 = arg3;
    spA0 = arg4;
    spA8 = arg5;
    spB0 = arg6;
    spB8 = arg7;
    sp80 = fparg0;
    sp84 = fparg2;
    sp88 = fparg4;
    sp8C = fparg6;
    if (arg0 == NULL) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00612F20);
    }
    var_2 = arg0 + 0x108;
    if ((u32) M2C_FIELD(arg0, u32 *, 4) >= 3U) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00612F30);
        var_2 = arg0 + 0x108;
    }
    if (var_2 == NULL) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00612FB0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) < 0) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00612FD0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) & 0x1FFF) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00612FF8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10C) < 0) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00613028);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) < M2C_FIELD(arg0, s32 *, 0x10C)) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00613050);
    }
    if ((arg0 + 0x114) == NULL) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00613090);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) < 0) {
        func_003543E8(&D_00612DF0, 0x21D, &D_006130B0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) & 0x1FFF) {
        func_003543E8(&D_00612DF0, 0x21D, &D_006130D8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x118) < 0) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00613110);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) < M2C_FIELD(arg0, s32 *, 0x118)) {
        func_003543E8(&D_00612DF0, 0x21D, &D_00613138);
    }
    if (M2C_FIELD(arg0, u32 *, 4) != 1) {
        func_003543E8(&D_00612DF0, 0x21E, &D_006131E0);
    }
    if (&D_007A7908 == NULL) {
        func_003543E8(&D_00612DF0, 0x21F, &D_00612E30);
    }
    if (M2C_FIELD(arg0, u32 *, 4) != 2) {
        temp_2 = func_004C9EE8(&D_007A7908, arg1, &sp90);
        if (temp_2 != -1) {
            *(temp_2 + &D_007A7908) = 0;
        } else {
            M2C_FIELD(&D_007A7908, s8 *, 0xFFF) = 0;
        }
        return gs_chat_00450ff8(arg0, &D_007A7908);
    }
    return 1;
}
