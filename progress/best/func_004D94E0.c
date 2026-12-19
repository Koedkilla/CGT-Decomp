/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
M2C_UNK func_004D92F0();                            /* extern */
extern s32 D_0057C028;
extern M2C_UNK D_007F7FC0;

void *func_004D94E0(u32 arg0) {
    func_004D92F0();
    func_004D5320(D_0057C028);
    if (arg0 >= 0x20U) {
        func_004D5300(D_0057C028);
        return NULL;
    }
    func_004D5300(D_0057C028);
    return (arg0 * 0x10) + &D_007F7FC0;
}
