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

M2C_UNK func_00304438(s32, s32);                    /* extern */
extern s32 D_0055F99C;
extern s32 D_00561698;

void func_0034BA50(void *arg0, s32 arg1) {
    func_00304438(D_0055F99C, M2C_FIELD(arg0, s32 *, 0x454));
    M2C_FIELD(arg0, s32 *, 0x418) = arg1;
    D_00561698 = 0;
}
