extern void func_00105508(s32, s32);

void func_00100698(s32 arg0) {
    switch (arg0) {
        case 0x48:
        case 0x40:
        case 0x4C:
        case 0x47:
        case 0x51:
        case 0x49:
        case 0x4E:
        case 0x3F:
        case 0x41:
        case 0x4F:
        case 0x44:
        case 0x42:
            break;
        default:
            func_00105508(arg0, 0x60);
            return;
    }
    func_00105508(arg0, 0x60);
}
