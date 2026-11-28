typedef struct {
    u16 len;
    u16 rsvd;
    u16 proto;
    u8 src;
    u8 dest;
} Deci2Hdr;

typedef struct {
    s32 s;
    volatile s32 wlen;
    volatile s32 rlen;
    volatile s32 writing;
    u8 *wptr;
    u8 *rbuf;
    void *queue;
} TtyInfo;

extern volatile TtyInfo D_007F4C10;
extern u8 D_007F4C40[];

s32 func_004DC3F0(void);
s32 func_004DC440(void);
s32 func_004DDDE8(s32, s8);
void func_004DDE18(s32);

s32 func_004D65F0(char *buf, s32 len) {
    s32 intr;
    s32 n;
    s32 cnt;
    u8 *p;
    Deci2Hdr *hdr;

    cnt = 0;
    n = 0;
    if (D_007F4C10.writing) {
        return -1;
    }
    intr = func_004DC3F0();
    hdr = (Deci2Hdr *)((u32)D_007F4C40 | 0x20000000);
    D_007F4C10.writing = 1;
    D_007F4C10.wptr = (u8 *)hdr;
    p = (u8 *)hdr + 12;
    do {
        if (--len == -1) {
            break;
        }
        if (*buf == '\n') {
            *p++ = '\r';
            n++;
            if (n >= 0x100) {
                break;
            }
        }
        *p++ = *buf++;
        n++;
        cnt++;
    } while (n < 0x100);
    D_007F4C10.wlen = n + 12;
    hdr->len = D_007F4C10.wlen;
    if (func_004DDDE8(D_007F4C10.s, hdr->dest) < 0) {
        D_007F4C10.writing = 0;
        if (intr) {
            func_004DC440();
        }
        return -1;
    }
    while (D_007F4C10.writing) {
        func_004DDE18(D_007F4C10.s);
    }
    if (intr) {
        func_004DC440();
    }
    return cnt;
}
