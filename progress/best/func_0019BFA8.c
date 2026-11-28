/* Net GUI overlay, an RPC stub of a Sony library: sends two words and a name (call 0xF) without waiting. */
typedef struct {
    s32 unk0;                           /* 0x000 */
    s32 unk4;                           /* 0x004 */
    s32 unk8;                           /* 0x008 */
    s32 unkC;                           /* 0x00C */
    s32 unk10;                          /* 0x010 */
    char name[0x400];                   /* 0x014 */
} RpcSend_0019BFA8;                     /* 0x414 bytes */

typedef struct {
    u8 pad0[0x24];
    void *serve;                        /* 0x24 */
} RpcClient_0019BFA8;

extern RpcClient_0019BFA8 D_00F7D400;   /* the RPC client */
extern char D_00F7D4C4[];               /* the name inside the send buffer (which starts 0x14 before) */
extern s32 D_00F7E9C0[];                /* the receive buffer */
extern s32 D_0033A700;                  /* the call in progress */
extern s32 D_0033A704;                  /* the semaphore */

#define SEND_BUF ((RpcSend_0019BFA8 *)(D_00F7D4C4 - 0x14))

s32 func_001A5630(s32);                 /* take the semaphore */
s32 func_001A5600(s32);                 /* give it back */
char *func_0019D390(char *, const char *, s32);     /* strncpy */
s32 func_001A92F0(void *, s32, s32, void *, s32, void *, s32, void *, void *);  /* sceSifCallRpc */
void func_0019B0D8(void *);

s32 func_0019BFA8(s32 arg0, s32 arg1, const char *arg2) {
    if (D_00F7D400.serve == NULL)
        return -100;
    if (func_001A5630(D_0033A704) < 0)
        return -200;
    if (arg2 == NULL || *arg2 == '\0') {
        func_001A5600(D_0033A704);
        return -210;
    }
    func_0019D390(SEND_BUF->name, arg2, 0x3FF);
    SEND_BUF->unk0 = arg0;
    SEND_BUF->unk4 = arg1;
    SEND_BUF->name[0x3FF] = '\0';
    SEND_BUF->unk8 = 0;
    if (func_001A92F0(&D_00F7D400, 0xF, 1, SEND_BUF, 0x414, D_00F7E9C0, 4, func_0019B0D8, NULL) != 0) {
        func_001A5600(D_0033A704);
        return -91;
    }
    D_0033A700 = 0xF;
    return 0;
}
