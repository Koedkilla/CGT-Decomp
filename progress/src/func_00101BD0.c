extern s32 D_00983140[];
extern s32 D_009830B8[];
extern s32 D_009830BC[];
s32 D_00623980;

s32 func_00101BD0(void)
{
    if (D_00983140[0] != 0) {
        return 0;
    }
    switch (D_00623980) {
    case 0:
        return !(D_009830B8[0] & 0x10) ? 1 : 2;
    case 1:
        return !(D_009830BC[0] & 0x44) ? 3 : 2;
    case 2:
        return !(D_009830BC[0] & 0x44) ? 4 : 1;
    case 3:
        return (D_009830BC[0] & 0x44) ? 4 : 0;
    case 4:
        return (D_009830BC[0] & 0x44) ? 3 : 0;
    }
    return 0;
}
