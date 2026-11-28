/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;

void gs_chat_00467530(void *arg0) {
    M2C_UNK (*temp_2)(void *, M2C_UNK, M2C_UNK, s32);

    if (arg0 == NULL) {
        func_003543E8(&D_00614DF0, 0x11BE, &D_00614E30);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, s32), 0x14);
        M2C_FIELD(arg0, s32 *, 4) = 0;
        if (temp_2 != NULL) {
            temp_2(arg0, 0, 2, M2C_FIELD(arg0, s32 *, 0x18));
        }
    }
}
