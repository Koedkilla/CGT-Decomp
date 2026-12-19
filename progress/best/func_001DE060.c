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

M2C_UNK func_0010EB00(void *);                      /* extern */
M2C_UNK func_0010EF90(void *);                      /* extern */
M2C_UNK func_0010F160(void *);                      /* extern */
M2C_UNK func_0010F448(void *);                      /* extern */
M2C_UNK func_0010F5D8(void *);                      /* extern */
M2C_UNK func_00112B68(void *);                      /* extern */
M2C_UNK func_0012B370();                            /* extern */
M2C_UNK func_00164AC0(void *);                      /* extern */
M2C_UNK func_00166A40(void *);                      /* extern */
M2C_UNK func_001C2058(void *);                      /* extern */
s32 func_001C2778(void *);                          /* extern */
M2C_UNK func_001C6998(void *);                      /* extern */
s32 func_001D2090(void *);                          /* extern */
M2C_UNK func_001DAAB8(void *);                      /* extern */
s32 func_001DD6F8(void *);                          /* extern */
M2C_UNK func_001DD8C0(void *);                      /* extern */
s32 func_001DEB90(void *);                          /* extern */
M2C_UNK mevm_00115c00(void *);                      /* extern */
M2C_UNK ovl_netgui_a_func_001124E8(void *);         /* extern */
M2C_UNK ovl_netgui_a_func_001B3978(void *);         /* extern */
extern s8 D_0055F920;

void func_001DE060(void *arg0) {
    s32 var_17;

    var_17 = 1;
    func_0012B370();
    if (!(M2C_FIELD(arg0, f32 *, 0x180) > 0.0f)) {
        var_17 = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        var_17 = func_001DEB90(arg0) == 0;
    }
    func_001DAAB8(arg0);
    if (func_001DD6F8(arg0) != 0) {
        func_001C6998(arg0);
    }
    ovl_netgui_a_func_001124E8(arg0);
    if (var_17 != 0) {
        func_0010F5D8(arg0);
        func_001C2058(arg0);
    }
    func_0010EB00(arg0);
    func_0010EF90(arg0);
    func_0010F160(arg0);
    func_0010F448(arg0);
    if (!(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x1A) & 0xFF & 1)) {
        func_00164AC0(arg0);
    }
    ovl_netgui_a_func_001B3978(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x24B) & 1) {
        func_00112B68(arg0);
    }
    if ((var_17 == 1) && (func_001D2090(arg0) == 0) && (func_001C2778(arg0) == 0)) {
        func_001DD8C0(arg0);
    }
    func_00166A40(arg0);
    mevm_00115c00(arg0);
}
