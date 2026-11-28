extern s32 D_009830BC[];
extern char D_0037FD60[];
extern char D_0037FD68[];
extern char D_0037FD70[];

void *memcpy(void *dst, const void *src, unsigned int n);

s32 func_00101C88(u16 key, char *out)
{
    s32 mod = D_009830BC[0];

    if (!(mod & 0x11) || (mod & 0x66)) {
        return 0;
    }
    switch (key) {
    case 'H':
    case 'h':
        memcpy(out, D_0037FD60, 3);
        return 1;
    case 'J':
    case 'M':
    case 'j':
    case 'm':
        memcpy(out, D_0037FD68, 2);
        return 1;
    case 'U':
    case 'u':
        memcpy(out, D_0037FD70, 4);
        return 1;
    }
    return 0;
}
