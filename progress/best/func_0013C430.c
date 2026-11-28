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

M2C_UNK func_0015C7E0();                            /* extern */
M2C_UNK func_0015C970(void *, void *, void *);      /* extern */
M2C_UNK func_0015CCB8();                            /* extern */
M2C_UNK func_0015CDF8();                            /* extern */
M2C_UNK func_0015DA48();                            /* extern */
M2C_UNK func_0015DEB8();                            /* extern */
M2C_UNK func_0015E278();                            /* extern */
M2C_UNK func_0015E458();                            /* extern */
M2C_UNK func_0015E978();                            /* extern */
M2C_UNK func_0015EC28();                            /* extern */
M2C_UNK func_0015EE60();                            /* extern */
extern M2C_UNK func_00330398;

void ovl_netgui_a_func_0013C430(void) {
    M2C_FIELD(&func_00330398, s32 *, 0x394) = -1;
    M2C_FIELD(&func_00330398, s32 *, 0x350) = 0;
    M2C_FIELD(&func_00330398, s32 *, 0x354) = 0;
    M2C_FIELD(&func_00330398, s32 *, 0x358) = 0;
    func_0015C970(&func_00330398 + 0x354, &func_00330398 + 0x358, &func_00330398 + 0x394);
    func_0015CDF8();
    func_0015DA48();
    func_0015E458();
    func_0015EC28();
    func_0015C7E0();
    func_0015CCB8();
    func_0015DEB8();
    func_0015E278();
    func_0015EE60();
    func_0015E978();
}
