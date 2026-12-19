
typedef struct {
    char pad0[0xE4];
    u8 flags;
    char padE5[0x1F0 - 0xE5];
    s32 mode;
} Arg36C68;
s32 func_0012F908(void *, f32);
s32 func_004BDB58(s32, s32);
void func_001370E8(void *, s32, s32);
void func_0012ECC8(void *, f32);
void func_00136F10(void *);
void func_00136C68(Arg36C68 *arg0) {
    if (arg0->mode == 2) {
        if (func_0012F908(arg0, 50.0f) == 0) {
            func_001370E8(arg0, 0, func_004BDB58(0x7D0, 0x1388));
        }
    } else if (arg0->flags & 6) {
        if (func_0012F908(arg0, 50.0f) == 0) {
            func_0012ECC8(arg0, 0.8f);
        }
    }
    func_00136F10(arg0);
}
