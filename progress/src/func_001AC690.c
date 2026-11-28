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

M2C_UNK func_00155CE0(void *);                      /* extern */
void *func_00156418(s32, s8);                       /* extern */
extern s32 D_00552050;

void func_001AC690(s8 arg0) {
    void *temp_2;

    temp_2 = func_00156418(D_00552050, arg0);
    if (temp_2 != NULL) {
        func_00155CE0(temp_2);
        M2C_FIELD(temp_2, u8 *, 0x14) = (u8) (M2C_FIELD(temp_2, u8 *, 0x14) & 0xF7);
    }
}
