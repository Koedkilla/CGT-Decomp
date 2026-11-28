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

M2C_UNK func_002F0AA8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_002F0B38(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_002F2098(s32);                         /* extern */
M2C_UNK func_00316D68(void *, void *);              /* extern */
M2C_UNK func_00316E48(void *, void *);              /* extern */
M2C_UNK func_00353580(s32, void *);                 /* extern */
extern void *D_0055F980;

void func_00316FD0(void *arg0, void *arg1) {
    void *temp_2;

    if (M2C_FIELD(D_0055F980, s32 *, 0x258) != 0) {
        temp_2 = M2C_FIELD(arg1, void **, 0x4C);
        if (M2C_FIELD(temp_2, s32 (**)(void *), 0xA4)(arg1 + M2C_FIELD(temp_2, s16 *, 0xA0)) != 0) {
            func_00353580(M2C_FIELD(D_0055F980, s32 *, 0x258), arg1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == arg1) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    }
    func_00316D68(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 0xFFFFFFFE);
    func_002F2098(M2C_FIELD(arg1, s32 *, 0x2C));
    func_002F0AA8(M2C_FIELD(arg1, s32 *, 0x2C), 0, 1);
    func_002F0B38(M2C_FIELD(arg1, s32 *, 0x2C), 0, 0);
    func_00316E48(arg0, arg1);
}
