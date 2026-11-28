/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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
s32 func_004C76FC(s32, s32);                        /* extern */
M2C_UNK func_004C7E28(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00615188;

void gs_chat_00466b68(void *arg0, void *arg1) {
    M2C_UNK (*temp_3)(void *, M2C_UNK, M2C_UNK, s32);
    s32 temp_17;
    s32 temp_18;

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0xFE8, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 2) || (func_003543E8(&D_00614DF0, 0xFEE, &D_00615188), (M2C_FIELD(arg1, s32 *, 0x24) == 2))) {
        temp_18 = arg0 + 0x36C;
        temp_17 = *M2C_FIELD(arg1, s32 **, 0x20);
        if (func_004C76FC(temp_18, temp_17) != 0) {
            func_004C7E28(temp_18, temp_17, 0x40);
            M2C_FIELD(arg0, s8 *, 0x3AB) = 0;
        }
        temp_3 = M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, s32), 0x14);
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        if (temp_3 != NULL) {
            temp_3(arg0, 1, 0, M2C_FIELD(arg0, s32 *, 0x18));
        }
    }
}
