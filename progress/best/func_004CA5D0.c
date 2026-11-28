/* identical to func_0019F210 (matched), with its names changed by decompdecomp */
extern s32 D_0033AD60;   /* lock owner, -1 = free */
extern s32 D_0033AD64;   /* lock depth */
extern s32 D_0033B2C0;   /* semaphore id */

void func_004D5300(s32 sema);

/* release one level of the recursive lock; the last one frees it and signals the semaphore */
void func_004CA5D0(s32 id)
{
    if (--D_0033AD64 == 0) {
        D_0033AD60 = -1;
        func_004D5300(D_0033B2C0);
    }
}
