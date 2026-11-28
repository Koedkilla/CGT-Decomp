typedef struct {
    char unk0[0x64];
    u32 unk64;
} S_005564F4;

typedef struct {
    char unk0[0x28];
    s32 unk28;
} S_006335A0;

typedef struct {
    char unk0[0x64];
    s32 unk64;
} S_003CF9F0;

typedef struct {
    char unk0[0xB8];
    s32 unkB8;
} S_005627C8;

typedef struct {
    char unk0[0x84];
    s32 unk84;
} S_00275DE0;

extern S_005564F4 *D_005564F4;
extern S_006335A0 *D_006335A0;
extern S_005627C8 *D_005627C8;
extern u8 D_005623E8;
extern s32 D_005520AC;

s32 func_00181698(void *);
S_003CF9F0 *func_003CF9F0(s32, u32);
s32 func_00371D20(s32, u8, S_005627C8 *);
char *func_00320F50(s32);
s32 func_004C5448(char *, const char *, ...);
void func_003D7740(s32, char *, s32);

s32 func_00275C90(void *arg0, u32 arg1) {
    if (arg1 == 0x692031E5) {
        switch (D_005564F4->unk64) {
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x3:
        case 0x5:
        case 0x7:
        case 0x9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
            return 0;
        default:
            return 1;
        }
    }
    return 0;
}

s32 func_00275D20(void *arg0, u32 arg1) {
    if (func_00181698(arg0) == 0) {
        return 0;
    }
    switch (arg1) {
    case 0x8E9E69B0:
        return 1;
    case 0xD68E3E0E:
        return func_003CF9F0(D_006335A0->unk28, 0xD68E3E0E)->unk64 == 1;
    default:
        return 0;
    }
}

s32 func_00275D98(void *arg0) {
    return func_00181698(arg0) ? func_00371D20(D_005627C8->unkB8, D_005623E8, D_005627C8) != 0 : 0;
}

void func_00275DE0(S_00275DE0 *arg0) {
    char buf[0x200];

    func_004C5448(buf, func_00320F50(D_005520AC));
    func_003D7740(arg0->unk84, buf, 0);
}
