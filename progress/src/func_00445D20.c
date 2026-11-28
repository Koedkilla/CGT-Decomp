typedef struct {
    s32 hbsock;                                   /* 0x00 */
    u8 pad4[0x98];
    void (*error_callback)(s32 err, char *msg, void *udata); /* 0x9C */
    u8 padA0[0xC];
    u32 lastheartbeat;                            /* 0xAC */
    u32 lastka;                                   /* 0xB0 */
    s32 userstatechangerequested;                 /* 0xB4 */
    s32 listed_state;                             /* 0xB8 */
    u8 padBC[0x58];
    void *udata;                                  /* 0x114 */
} QR2Rec;

extern char D_00611D38[];

u32 func_0042AD58(void);
void func_00447168(QR2Rec *qr, s32 type);
void func_00447108(QR2Rec *qr);

void func_00445D20(QR2Rec *qr)
{
    u32 tc = func_0042AD58();

    if (qr->hbsock == -1)
        return;

    if (qr->listed_state > 0 && tc - qr->lastheartbeat > 10000) {
        if (qr->listed_state >= 4) {
            qr->listed_state = 0;
            qr->error_callback(5, D_00611D38, qr->udata);
            return;
        } else {
            func_00447168(qr, 3);
            qr->listed_state++;
        }
    } else if (qr->userstatechangerequested && tc - qr->lastheartbeat > 10000) {
        func_00447168(qr, 1);
    } else if (tc - qr->lastheartbeat > 60000 || qr->lastheartbeat == 0 || tc < qr->lastheartbeat) {
        func_00447168(qr, 0);
    }

    if (tc - qr->lastka > 20000)
        func_00447108(qr);
}
