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

M2C_UNK func_00468458(void *);                      /* extern */
M2C_UNK func_00474460(void *);                      /* extern */

void func_0047A690(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x74);
    if (temp_4 != NULL) {
        func_0047A690(temp_4);
        M2C_FIELD(arg0, void **, 0x74) = NULL;
    }
    func_00468458(arg0);
    func_00474460(arg0);
}
