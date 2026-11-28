typedef struct {
    u8 pad0[0xC];
    u8 *wp;
} TtyQueue;

typedef struct {
    s32 fd;
    volatile s32 wlen;
    volatile s32 rlen;
    volatile s32 wbusy;
    u8 *wptr;
    u8 *rbuf;
    TtyQueue *q;
} TtyInfo;

extern char D_006196F8[];
extern char D_00619720[];
extern char D_00619738[];
extern char D_00619750[];
void func_004D7B90(const char *fmt, ...);
s32 func_004DDE48(s32, u8 *, u16);
s32 func_004DDE80(s32, u8 *, u16);
void func_004D63D8(TtyQueue *);

void func_004D6458(s32 cmd, s32 len, TtyInfo *ti) {
    s32 pos;
    s32 sent;
    u16 *hdr;

    switch (cmd) {
    case 1:
    case 2:
        if (len != 0) {
            if ((u32)(ti->rlen + len) > 0x140) {
                func_004D7B90(D_006196F8);
            }
            pos = ti->rlen;
            len = func_004DDE48(ti->fd, ti->rbuf + pos, len);
            if (len < 0) {
                func_004D7B90(D_00619720);
            }
            ti->rlen += len;
        } else {
            hdr = (u16 *)ti->rbuf;
            for (len = 12; len < *hdr; len++) {
                *ti->q->wp = ti->rbuf[len];
                func_004D63D8(ti->q);
            }
            ti->rlen = 0;
        }
        break;
    case 3:
        sent = func_004DDE80(ti->fd, ti->wptr, ti->wlen);
        if (sent < 0) {
            func_004D7B90(D_00619738, sent);
            ti->wbusy = 0;
        } else {
            ti->wptr += sent;
            ti->wlen -= sent;
        }
        break;
    case 4:
        if (ti->wlen != 0) {
            func_004D7B90(D_00619750, ti->wlen);
        }
        ti->wbusy = 0;
        break;
    }
}
