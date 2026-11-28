/* identical to func_004D6458 (matched), with its names changed by decompdecomp */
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

extern char D_0037EEC8[];
extern char D_0037EEF0[];
extern char D_0037EF08[];
extern char func_0037EF20[];
void func_001A8110(const char *fmt, ...);
s32 func_001B0F38(s32, u8 *, u16);
s32 func_001B0F70(s32, u8 *, u16);
void func_001A68E8(TtyQueue *);

void ovl_netgui_a_func_001A6968(s32 cmd, s32 len, TtyInfo *ti) {
    s32 pos;
    s32 sent;
    u16 *hdr;

    switch (cmd) {
    case 1:
    case 2:
        if (len != 0) {
            if ((u32)(ti->rlen + len) > 0x140) {
                func_001A8110(D_0037EEC8);
            }
            pos = ti->rlen;
            len = func_001B0F38(ti->fd, ti->rbuf + pos, len);
            if (len < 0) {
                func_001A8110(D_0037EEF0);
            }
            ti->rlen += len;
        } else {
            hdr = (u16 *)ti->rbuf;
            for (len = 12; len < *hdr; len++) {
                *ti->q->wp = ti->rbuf[len];
                func_001A68E8(ti->q);
            }
            ti->rlen = 0;
        }
        break;
    case 3:
        sent = func_001B0F70(ti->fd, ti->wptr, ti->wlen);
        if (sent < 0) {
            func_001A8110(D_0037EF08, sent);
            ti->wbusy = 0;
        } else {
            ti->wptr += sent;
            ti->wlen -= sent;
        }
        break;
    case 4:
        if (ti->wlen != 0) {
            func_001A8110(func_0037EF20, ti->wlen);
        }
        ti->wbusy = 0;
        break;
    }
}
