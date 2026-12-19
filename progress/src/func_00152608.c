/* identical to func_001525F8 (matched), with its names changed by decompdecomp */

extern void func_00138AF8(s32);
extern s32 D_00F601A0;
void func_00152608(void) {
    func_00138AF8(D_00F601A0);
}

typedef struct { u32 data, addr, size, mode; } SifDmaData;
void func_001A5860(s32);
u32 func_001A59A0(SifDmaData *, s32);
void func_00160A30(u32 data, u32 addr, u32 size, u32 mode) {
    SifDmaData sdd;
    u32 rem = size & 0xF;
    u32 aligned = size & 0xFFFFFFF0;
    sdd.data = data;
    sdd.addr = addr;
    sdd.size = rem == 0 ? aligned : aligned + 0x10;
    sdd.mode = mode;
    func_001A5860(0);
    func_001A59A0(&sdd, 1);
}

extern s32 D_00F66D00[];
extern s32 D_00F66D3C[];
void func_00161FA0(void);
void func_00162160(void) {
    if (D_00F66D00[0] != 0 && D_00F66D3C[0] == 0) {
        func_00161FA0();
    }
}

typedef struct { u32 code; s32 len; } MbChar;
s32 func_00168DC8(const u8 **pp, MbChar *out) {
    const u8 *p;
    u32 c, r;
    s32 n, len;
    p = *pp;
    c = *p++;
    if (c == 0) return 0;
    if ((s8)c >= 0) {
        r = c;
        len = 1;
    } else {
        if (c < 0xC0) return -1;
        if (c < 0xE0) {
            r = c & 0x1F; n = 1; len = 2;
        } else if (c < 0xF0) {
            r = c & 0xF; n = 2; len = 3;
        } else if (c < 0xF8) {
            r = c & 7; n = 3; len = 4;
        } else {
            return -1;
        }
        do {
            c = *p++;
            if ((c & 0xC0) != 0x80) return -1;
            r = (r << 6) | (c & 0x3F);
        } while (--n);
    }
    *pp = p;
    if (out != NULL) {
        out->code = r;
        out->len = len;
    }
    return 1;
}
