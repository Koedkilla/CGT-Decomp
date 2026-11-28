extern void (*D_005537C0[3])(int, void *);

void me_gruntreload(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x40);
    D_005537C0[0](**(int **)((char *)p + 0x14), p);
}
