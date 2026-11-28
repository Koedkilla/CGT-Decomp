typedef struct piXping {
    char nicks[2][0x40];
    s32 ping;
} piXping;

extern char D_006111D0[];
extern char D_00611208[];
extern char D_00611210[];
extern char D_00611228[];
extern const u8 D_00618839[];

void func_003543E8(char *file, s32 line, char *expr);
s32 func_004C76FC(const char *s1, const char *s2);

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006111D0, line, s)
#define isupper(c) (((const u8 *)D_00618839)[(s32)(c)] & 1)
#define tolower(c) __extension__ ({ __typeof__ (c) __x = (c); isupper (__x) ? (int) __x - 'A' + 'a' : (int) __x; })

s32 gs_peer_0043f118(const void *elem, s32 numBuckets)
{
    piXping *xping = (piXping *)elem;
    unsigned int hash = 0;
    const char *nicks[2];
    const char *str;
    const char *temp;
    s32 c;
    s32 i;

    PEER_ASSERT(xping, 0x4C, D_00611208);
    PEER_ASSERT(xping->nicks[0][0], 0x4D, D_00611210);
    PEER_ASSERT(xping->nicks[1][0], 0x4E, D_00611228);

    nicks[0] = xping->nicks[0];
    nicks[1] = xping->nicks[1];
    if (func_004C76FC(nicks[1], nicks[0]) < 0) {
        temp = nicks[0];
        nicks[0] = nicks[1];
        nicks[1] = temp;
    }

    for (i = 0; i < 2; i++) {
        str = nicks[i];
        while ((c = *str++) != 0)
            hash += tolower(c);
        hash %= numBuckets;
    }
    return hash;
}
