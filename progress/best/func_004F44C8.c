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

M2C_UNK func_00299800(s32);                         /* extern */
M2C_UNK func_002C6D68(s32);                         /* extern */
M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D5130(s32);                         /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004F1B28(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_004F4478();                                /* extern */
M2C_UNK func_004F46A8();                            /* extern */
extern s32 D_0057E04C;
extern s32 D_0057E050;
extern s32 D_0057E054;
extern s32 D_0057E058;
extern s32 D_0057E05C;
extern s32 D_0057E068;
extern M2C_UNK D_0061C0C0;
extern s32 D_00809E90;

s32 func_004F44C8(void) {
    s32 temp_2;
    s32 var_2;

    var_2 = func_004F4478();
    if (var_2 >= 0) {
        temp_2 = func_004F1B28(0, 1, &D_0061C0C0);
        D_0057E058 = temp_2;
        if (temp_2 < 0) {
            return -2;
        }
        D_0057E068 = 1;
        func_004F46A8();
        func_004D5320(D_0057E058);
        func_004D52F0(D_0057E058);
        func_004D5130(D_0057E05C);
        func_004D50F0(D_0057E05C);
        func_002C6D68(D_0057E05C);
        func_00299800(D_00809E90);
        if (D_0057E04C > 0) {
            func_004D52F0(D_0057E04C);
        }
        if (D_0057E050 > 0) {
            func_004D52F0(D_0057E050);
        }
        var_2 = 0;
        if (D_0057E054 > 0) {
            func_004D52F0(D_0057E054);
            var_2 = 0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
