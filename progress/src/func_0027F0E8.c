typedef struct {
    u8 pad0[0x64];
    s32 unk64;
    void *unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    u32 unk80;
} Obj27EC90;

u32 func_00345868(void);

s32 func_0027F0E8(Obj27EC90 *this)
{
    switch (this->unk78) {
    case 1:
        if (func_00345868() - this->unk80 > 2500) {
            return 1;
        }
        break;
    }
    return 0;
}
