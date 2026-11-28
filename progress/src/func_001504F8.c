/* Net GUI overlay (segment ovl_netgui_a): the fetched entry's two names are looked up in two
 * lists; the entry is flagged unless both are known, then the next entry is fetched.
 * EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NgListEntry {
    char pad0[0xC];
    char name[0x200];
} NgListEntry;                        /* 0x20C bytes */

typedef struct NgFetched {
    char first[0x100];
    char second[0x100];
} NgFetched;

extern NgListEntry *D_003306EC;       /* first list */
extern NgListEntry *D_003306F0;       /* second list */
extern s32 D_003306F8;                /* entries in the first list */
extern s32 D_003306FC;                /* entries in the second list */
extern s32 D_00F60120;                /* the entry being fetched */
extern s32 D_00F60128[];              /* one flag per entry */

s32 func_0019CC64(char *, char *);    /* strcmp */
void func_00150600(void);

void func_001504F8(NgFetched *arg0) {
    s32 i;
    s32 found;

    found = 0;
    for (i = 0; i < D_003306F8; i++) {
        if (func_0019CC64(D_003306EC[i].name, arg0->first) == 0) {
            found = 1;
            break;
        } else {
            found = 0;
        }
    }
    if (found) {
        found = 0;
        for (i = 0; i < D_003306FC; i++) {
            if (func_0019CC64(D_003306F0[i].name, arg0->second) == 0) {
                found = 1;
                break;
            } else {
                found = 0;
            }
        }
    }
    if (!found) {
        D_00F60128[D_00F60120] = 1;
    }
    D_00F60120++;
    func_00150600();
}
