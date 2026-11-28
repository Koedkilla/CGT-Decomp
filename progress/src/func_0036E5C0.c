typedef struct {
    u8 unk0[4];         /* 0x000: packet buffer; header is 8 bytes */
    u16 unk4;           /* 0x004: total packet length (in the header) */
    u8 pad6[0x514 - 6];
    u32 unk514;         /* 0x514: bytes received so far */
} Conn36E5C0;

typedef struct {
    s32 bits[8];
} FdSet36E5C0;

typedef struct {
    long sec;
    long usec;
} TimeVal36E5C0;

void *func_004C7374(void *, s32, u32);                                              /* memset */
s32 func_002980D0(s32, FdSet36E5C0 *, FdSet36E5C0 *, FdSet36E5C0 *, TimeVal36E5C0 *);   /* select */
long func_00297598(s32, void *, s32, s32);                                          /* recv */
s32 func_0036F4D0(void);                                                            /* errno */

/* Polls the socket (select with a zero timeout) and receives what is there: first the 8-byte
 * header, then the rest of the packet (length in the header). Returns 0 when a whole packet is
 * in the buffer, 1 when more is needed, 0x80003000 on a receive error or a closed connection. */
s32 func_0036E5C0(Conn36E5C0 *conn, s32 sock) {
    TimeVal36E5C0 tv;
    FdSet36E5C0 fds;
    s32 n;

    func_004C7374(&tv, 0, sizeof(tv));
    func_004C7374(&fds, 0, sizeof(fds));
    fds.bits[sock >> 5] |= 1 << (sock & 0x1F);
    func_002980D0(sock + 1, &fds, NULL, NULL, &tv);
    if ((fds.bits[sock >> 5] >> (sock & 0x1F)) & 1) {
        if (conn->unk514 < 8) {
            n = func_00297598(sock, (u8 *)conn + conn->unk514, 8 - conn->unk514, 0);
            if (n == -1) {
                if (func_0036F4D0() != 11) {
                    return 0x80003000;
                }
            } else {
                if (n == 0) {
                    return 0x80003000;
                }
                conn->unk514 += n;
            }
            if (conn->unk514 < 8) {
                return 1;
            }
        }
        if (conn->unk4 > conn->unk514) {
            n = func_00297598(sock, (u8 *)conn + conn->unk514, conn->unk4 - conn->unk514, 0);
            if (n == -1) {
                if (func_0036F4D0() != 11) {
                    return 0x80003000;
                }
            } else {
                conn->unk514 += n;
            }
        }
        if (conn->unk514 >= 8 && conn->unk514 == conn->unk4) {
            return 0;
        }
    }
    return 1;
}
