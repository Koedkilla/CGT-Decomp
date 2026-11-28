/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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
M2C_UNK func_004C7FF0(s32);                         /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610120;

void gs_http_004393b8(void *arg0) {
    s32 temp_3;
    s32 temp_4;

    temp_3 = *M2C_FIELD(arg0, s32 **, 0);
    switch (temp_3) {                               /* irregular */
    case 1:
        temp_4 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_4 == 0) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            return;
        }
        func_004C7FF0(temp_4);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    default:
        func_003543E8(&D_006100E8, 0x267, &D_00610120);
        /* fallthrough */
    case 0:
    case 2:
        return;
    }
}
