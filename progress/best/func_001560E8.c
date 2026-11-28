/* Main program (segment cod), SN 2.95.3. Walks two object lists and hands each node to func_001541F0. */
typedef struct Node14 {
    char pad[0x14];
    struct Node14 *next;
} Node14;

/* Spelled D_55F9C0 on purpose (same address as D_0055F9C0): the compiler orders the two
 * hoisted address temporaries by a hash of the symbol NAMES, and this spelling gives the ROM's s2/s3. */
extern s32 D_55F9C0[];
extern s8 D_0055F920[];

Node14 *func_00317658(s32, s32, s32);
Node14 *func_00317600(s32, s32, s32);
void func_001541F0(void *, Node14 *);

void func_001560E8(void *arg0)
{
    Node14 *n;

    for (n = func_00317658(D_55F9C0[0], D_0055F920[0], 1); n != NULL; n = n->next) {
        func_001541F0(arg0, n);
    }
    for (n = func_00317600(D_55F9C0[0], D_0055F920[0], 1); n != NULL; n = n->next) {
        func_001541F0(arg0, n);
    }
}
