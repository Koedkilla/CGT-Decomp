typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} S_func_00144994_arg0;
extern volatile s32 D_00F60000[];
s32 func_0016CE58(s32);

s32 func_00144994(S_func_00144994_arg0 *arg0) {
    s32 index = arg0->unk10 - 1;
    s32 value;
    if ((u32)index >= 6U) {
        goto default_case;
    }
    switch (index) {
    case 0:
        value = D_00F60000[-0x177A];
        goto shared_zero;
    case 1:
        value = D_00F60000[-0x1779];
        goto shared_zero;
    case 2:
        value = D_00F60000[-0x1776];
        goto shared_zero;
    case 3:
        value = D_00F60000[-0x1775];
        goto shared_zero;
    case 4:
        value = D_00F60000[-0x1774];
shared_zero:
        if (value == 0) {
            goto return_zero;
        }
        func_0016CE58(value);
        goto return_zero;
    case 5:
        value = D_00F60000[-0x1773];
        if (value == 0) {
            goto return_one;
        }
        func_0016CE58(value);
        goto return_one;
    }
default_case:
return_zero:
    return 0;
return_one:
    return 1;
}
