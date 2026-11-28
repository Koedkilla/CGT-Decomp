s32 func_00168ED8(char **p);
void func_00168F48(char **p, s32 c);

/* add a dakuten to the kana at s (UCS-2 codes): ka->ga ... ho->bo, U->VU */
s32 func_00178620(char *s) {
    char *rd;
    char *wr;
    s32 c;

    rd = wr = s;
    c = func_00168ED8(&rd);

    switch (c) {
    case 0x304B: case 0x304D: case 0x304F: case 0x3051: case 0x3053:
    case 0x3055: case 0x3057: case 0x3059: case 0x305B: case 0x305D:
    case 0x305F: case 0x3061: case 0x3064: case 0x3066: case 0x3068:
    case 0x306F: case 0x3072: case 0x3075: case 0x3078: case 0x307B:
    case 0x30AB: case 0x30AD: case 0x30AF: case 0x30B1: case 0x30B3:
    case 0x30B5: case 0x30B7: case 0x30B9: case 0x30BB: case 0x30BD:
    case 0x30BF: case 0x30C1: case 0x30C4: case 0x30C6: case 0x30C8:
    case 0x30CF: case 0x30D2: case 0x30D5: case 0x30D8: case 0x30DB:
        c++;
        break;
    case 0x30A6:
        c = 0x30F4;
        break;
    default:
        return -1;
    }
    func_00168F48(&wr, c);
    return 1;
}
