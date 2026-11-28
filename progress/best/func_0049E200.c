/* machine draft (m2c), tried by autopilot */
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

extern s32 D_0055222C;
extern s32 D_0056240C;

void func_0049E200(s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 temp_3;

    if (!(D_0056240C & 3)) {
        temp_3 = D_0055222C == 1;
        if ((D_0055222C ^ 1) == 0) {
            *arg1 = temp_3;
            *arg2 = temp_3;
            *arg3 = temp_3;
            *arg4 = 0;
            return;
        }
    }
    *arg1 = 0;
    *arg2 = 0;
    *arg3 = 0;
    *arg4 = 0;
}
