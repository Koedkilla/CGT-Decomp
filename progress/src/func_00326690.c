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

M2C_UNK func_002F8B38(void *, s32);                 /* extern */
s32 func_00328770(void *, s32);                     /* extern */
M2C_UNK func_00406EC8(s32);                         /* extern */
M2C_UNK func_00406FE8(s32);                         /* extern */
M2C_UNK func_00406FF0(s32);                         /* extern */
M2C_UNK func_004070C0(s32, f32, f32, f32);          /* extern */
M2C_UNK func_004075C8(s32, s32, void *);            /* extern */
extern void *D_0055F980;

void func_00326690(void *arg0, s32 arg1) {
    void *temp_17;

    M2C_FIELD(arg0, s32 *, 0x154) = arg1;
    temp_17 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x210);
    func_002F8B38(D_0055F980, M2C_FIELD(temp_17, s32 *, 0xC));
    func_004070C0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(temp_17, f32 *, 0x100), M2C_FIELD(D_0055F980, f32 *, 0x248), M2C_FIELD(D_0055F980, f32 *, 0x24C));
    func_004075C8(M2C_FIELD(arg0, s32 *, 0x20), func_00328770(arg0, arg1), temp_17 + 0x10);
    func_00406EC8(M2C_FIELD(arg0, s32 *, 0x20));
    func_00406FF0(M2C_FIELD(arg0, s32 *, 0x20));
    func_00406FE8(M2C_FIELD(arg0, s32 *, 0x20));
}
