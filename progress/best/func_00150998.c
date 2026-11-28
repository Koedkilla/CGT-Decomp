/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_0015B368(void *, s32);                 /* extern */
M2C_UNK func_0015C800(s32);                         /* extern */
M2C_UNK func_0015CCD0(s32);                         /* extern */
M2C_UNK func_0015CE50(s32);                         /* extern */
M2C_UNK func_0015DEF0(s32);                         /* extern */
M2C_UNK func_0015E4B0(s32);                         /* extern */
M2C_UNK func_0015E9E8(s32);                         /* extern */
M2C_UNK func_0015EC58(s32);                         /* extern */
M2C_UNK func_0015EF28(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_0015DA98(s32);            /* extern */
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0037B730;

void func_00150998(s32 arg0) {
    s32 temp_2;

    temp_2 = arg0 + 1;
    M2C_FIELD(&func_0032DE18, s32 *, 0xF50) = temp_2;
    func_0015B368(&func_0037B730 + 0x1E8, temp_2);
    func_0015C800(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015CE50(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015E4B0(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    ovl_netgui_a_func_0015DA98(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015EF28(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015E9E8(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015EC58(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015DEF0(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
    func_0015CCD0(M2C_FIELD(&func_0032DE18, s32 *, 0xF50));
}
