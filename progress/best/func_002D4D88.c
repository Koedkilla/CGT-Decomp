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

void func_002D4D88(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x204) != 0) {
        temp_3 = arg0 + ((arg1 + 1) * 4);
        M2C_FIELD(temp_3, s32 *, 0x208) = arg2;
        M2C_FIELD(temp_3, s32 *, 0x218) = arg3;
        M2C_FIELD(temp_3, f32 *, 0x224) = fparg0;
    }
}
