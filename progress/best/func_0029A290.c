typedef struct {
    char *h_name;
    char **h_aliases;
    s32 h_addrtype;
    s32 h_length;
    char **h_addr_list;
} HostEnt;

typedef struct {
    char *h_addr_ptrs[36];      /* 0x0000 */
    HostEnt host;               /* 0x0090 */
    char *host_aliases[35];     /* 0x00A4 */
    char hostbuf[0x2000];       /* 0x0130 */
    u32 host_addr[4];           /* 0x2130 */
} ResData;                      /* 0x2140 */

typedef struct {
    s32 retrans;                /* 0x00 */
    s32 retry;                  /* 0x04 */
} ResState;

typedef struct {
    char pad0[0xC];
    s32 unkC;                   /* 0x0C */
    char pad10[0x3C];
    ResData *res;               /* 0x4C */
    ResState *state;            /* 0x50 */
} ThreadData;

ThreadData *func_002C6A20(void);
s32 func_0029C048(ThreadData *td);
s32 *func_002C6C08(void);
s32 *func_002C6BD0(void);
void *func_002997C8(s32 size);
void *func_004C7374(void *p, s32 c, s32 n);
char *func_004C755C(const char *s, s32 c);
s32 func_0029AE50(s32 af, const char *src, void *dst);
char *func_004C7E28(char *dst, const char *src, s32 n);
void func_002C6B50(ThreadData *td, s32 x);
s32 func_004C7960(const char *s);
s32 func_0029B210(void *retval, const void *dtab, const char *database, const char *method, const void *defaults, ...);

extern u8 D_00618839[];
extern u8 D_005FBB98[];
extern char D_005FBBB0[];
extern char D_005FBBB8[];
extern u8 D_005FBB70[];

#define h_errno (*func_002C6C08())
#define errno (*func_002C6BD0())
#define RES (td->res)
#define isdigit(c) (D_00618839[(s32)(c)] & 0x04)
#define isxdigit(c) (D_00618839[(s32)(c)] & 0x44)

HostEnt *func_0029A290(const char *name, s32 af, s32 retrans, s32 retry)
{
    const char *cp;
    s32 size;
    HostEnt *hp;
    ThreadData *td;

    td = func_002C6A20();
    if (td == NULL) {
        return NULL;
    }
    if (td->state == NULL && func_0029C048(td) == -1) {
        h_errno = -1;
        func_002C6B50(td, td->unkC);
        return NULL;
    }
    td->state->retrans = retrans;
    td->state->retry = retry;
    if (RES == NULL) {
        RES = func_002997C8(0x2140);
        if (RES == NULL) {
            h_errno = -1;
            func_002C6B50(td, td->unkC);
            return NULL;
        }
        func_004C7374(RES, 0, 0x2140);
    }
    switch (af) {
    case 2:
        size = 4;
        break;
    default:
        h_errno = -1;
        errno = 0x6A;
        func_002C6B50(td, td->unkC);
        return NULL;
    }
    RES->host.h_addrtype = af;
    RES->host.h_length = size;

    if (isdigit((u8)name[0])) {
        for (cp = name;; ++cp) {
            if (!*cp) {
                if (*--cp == '.') {
                    break;
                }
                if (func_0029AE50(af, name, RES->host_addr) <= 0) {
                    h_errno = 1;
                    func_002C6B50(td, td->unkC);
                    return NULL;
                }
                func_004C7E28(RES->hostbuf, name, 0x401);
                RES->hostbuf[0x401] = '\0';
                RES->host.h_name = RES->hostbuf;
                RES->host.h_aliases = RES->host_aliases;
                RES->host_aliases[0] = NULL;
                RES->h_addr_ptrs[0] = (char *)RES->host_addr;
                RES->h_addr_ptrs[1] = NULL;
                RES->host.h_addr_list = RES->h_addr_ptrs;
                h_errno = 0;
                func_002C6B50(td, td->unkC);
                return &RES->host;
            }
            if (!isdigit((u8)*cp) && *cp != '.') {
                break;
            }
        }
    }
    if ((isxdigit((u8)name[0]) && func_004C755C(name, ':') != NULL) || name[0] == ':') {
        for (cp = name;; ++cp) {
            if (!*cp) {
                if (*--cp == '.') {
                    break;
                }
                if (func_0029AE50(af, name, RES->host_addr) <= 0) {
                    h_errno = 1;
                    func_002C6B50(td, td->unkC);
                    return NULL;
                }
                func_004C7E28(RES->hostbuf, name, 0x401);
                RES->hostbuf[0x401] = '\0';
                RES->host.h_name = RES->hostbuf;
                RES->host.h_aliases = RES->host_aliases;
                RES->host_aliases[0] = NULL;
                RES->h_addr_ptrs[0] = (char *)RES->host_addr;
                RES->h_addr_ptrs[1] = NULL;
                RES->host.h_addr_list = RES->h_addr_ptrs;
                h_errno = 0;
                func_002C6B50(td, td->unkC);
                return &RES->host;
            }
            if (!isxdigit((u8)*cp) && *cp != ':' && *cp != '.') {
                break;
            }
        }
    }
    hp = NULL;
    h_errno = -1;
    if (func_0029B210(&hp, D_005FBB98, D_005FBBB0, D_005FBBB8, D_005FBB70, name, func_004C7960(name), af) != 1) {
        func_002C6B50(td, td->unkC);
        return NULL;
    }
    h_errno = 0;
    func_002C6B50(td, td->unkC);
    return hp;
}
