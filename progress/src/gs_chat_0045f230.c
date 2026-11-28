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
M2C_UNK func_004CA1E8(s32);                         /* extern */
M2C_UNK gs_hashtable_0044bb30(s32);                 /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614730;

void gs_chat_0045f230(void *arg0) {
    s32 temp_4;

    if (arg0 == NULL) {
        func_003543E8(&D_006146D0, 0xD2, &D_00614730);
    }
    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x158));
    temp_4 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_4 != 0) {
        gs_hashtable_0044bb30(temp_4);
    }
}
