typedef struct piXping {
    /* 0x00 */ char nicks[2][0x40];
    /* 0x80 */ s32 ping;
} piXping;

extern char D_006111D0[];   /* ".../Gamespy/peer/peerPing.c" */
extern char D_00611240[];   /* "xping1" */
extern char D_00611248[];   /* "xping1->nicks[0][0]" */
extern char D_00611260[];   /* "xping1->nicks[1][0]" */
extern char D_00611278[];   /* "xping2" */
extern char D_00611280[];   /* "xping2->nicks[0][0]" */
extern char D_00611298[];   /* "xping2->nicks[1][0]" */

void func_003543E8(char *file, s32 line, char *expr);
s32 func_004C76FC(const char *a, const char *b);   /* strcmp */
s32 func_004CC268(const char *a, const char *b);   /* strcasecmp */

#define PEER_ASSERT(e, line, s) if (!(e)) func_003543E8(D_006111D0, line, s)

/* peerPing.c: piXpingTableCompareFunction */
int gs_peer_0043f248(const void *elem1, const void *elem2) {
    piXping *xping1 = (piXping *)elem1;
    piXping *xping2 = (piXping *)elem2;
    const char *nicks[2][2];
    const char *temp;
    int rcode;
    int i;

    PEER_ASSERT(xping1, 0x76, D_00611240);
    PEER_ASSERT(xping1->nicks[0][0], 0x77, D_00611248);
    PEER_ASSERT(xping1->nicks[1][0], 0x78, D_00611260);
    PEER_ASSERT(xping2, 0x79, D_00611278);
    PEER_ASSERT(xping2->nicks[0][0], 0x7A, D_00611280);
    PEER_ASSERT(xping2->nicks[1][0], 0x7B, D_00611298);

    nicks[0][0] = xping1->nicks[0];
    nicks[0][1] = xping1->nicks[1];
    nicks[1][0] = xping2->nicks[0];
    nicks[1][1] = xping2->nicks[1];

    for (i = 0; i < 2; i++) {
        if (func_004C76FC(nicks[i][1], nicks[i][0]) < 0) {
            temp = nicks[i][0];
            nicks[i][0] = nicks[i][1];
            nicks[i][1] = temp;
        }
    }

    for (i = 0; i < 2; i++) {
        rcode = func_004CC268(nicks[0][i], nicks[1][i]);
        if (rcode)
            return rcode;
    }

    return 0;
}
