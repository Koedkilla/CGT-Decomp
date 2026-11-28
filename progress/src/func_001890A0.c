/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_00189100();                            /* extern */
M2C_UNK func_00189558(void *);                      /* extern */
M2C_UNK func_00189770(void *);                      /* extern */
M2C_UNK func_0018A3F0(void *);                      /* extern */
M2C_UNK func_0018A510(void *);                      /* extern */
M2C_UNK func_0018ADD0(void *);                      /* extern */

void func_001890A0(void *arg0) {
    func_00189100();
    func_0018ADD0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5E90) != 0) {
        func_00189770(arg0);
        func_0018A510(arg0);
        return;
    }
    func_00189558(arg0);
    func_0018A3F0(arg0);
}
