extern u8 func_00377748[];
extern u8 func_00377B88[];
extern u8 func_00377FA0[];

u16 func_00121D10(u8 a, u8 b);
void func_001A8090(const char *fmt, ...);

u16 func_00121BB8(s32 layout, s32 mod, s32 lock, u16 key)
{
    u16 *table = NULL;
    s32 shift = (mod & 0x22) != 0;
    u16 c;

    switch (layout) {
    case 0:
        table = (u16 *)(func_00377748 + 0x88) + shift * 256;
        break;
    case 1:
        table = (u16 *)(func_00377B88 + 0x48) + shift * 256;
        break;
    case 2:
        table = (u16 *)(func_00377FA0 + 0x30) + shift * 256;
        break;
    default:
        func_001A8090((char *)(func_00377748 + 0x70));
        break;
    }

    if (key == 0)
        return 0;
    if (key >= 0x100)
        return key;

    c = table[key];
    if (c == 0x4000) {
        c = func_00121D10(lock, key);
    }
    if (c == 0x8000) {
        c = key | 0x8000;
    }
    if (c >= 'a' && c <= 'z' && (lock & 2)) {
        c -= 0x20;
    }
    if (c >= 'A' && c <= 'Z' && (lock & 2) && shift) {
        c += 0x20;
    }
    return c;
}
