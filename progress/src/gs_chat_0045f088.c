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
M2C_UNK gs_chat_0045ef90(s32, s32);                 /* extern */
extern M2C_UNK D_006146D0;
extern M2C_UNK D_00614730;
extern M2C_UNK D_00614740;

void gs_chat_0045f088(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        func_003543E8(&D_006146D0, 0xB4, &D_00614730);
    }
    if (arg1 <= 0) {
        func_003543E8(&D_006146D0, 0xB5, &D_00614740);
    }
    gs_chat_0045ef90(arg0, arg1);
}
