extern char D_00610DD8[];
extern char D_00610E18[];
extern const u8 D_00618839[];

#define isdigit(c) (((const u8 *)D_00618839)[(s32)(c)] & 4)

void func_003543E8(char *file, s32 line, char *expr);
u32 func_004C7960(const char *s);
u32 func_0043D4A8(const char *s, s32 x);
s32 func_004CA018(const char *s);

s32 gs_peer_0043d7e0(char *buffer, u32 *IP, s32 *port)
{
    u32 ip;
    s32 p;

    if (buffer == NULL)
        func_003543E8(D_00610DD8, 0xE6, D_00610E18);
    if (buffer == NULL)
        return 0;

    if (func_004C7960(buffer) < 12)
        return 0;

    if (buffer[0] != 'X' && buffer[9] != 'X')
        return 0;

    ip = func_0043D4A8(buffer + 1, 0);
    if (ip == 0)
        return 0;

    if (!isdigit(buffer[11]))
        return 0;

    p = func_004CA018(buffer + 11);

    if (IP != NULL)
        *IP = ip;
    if (port != NULL)
        *port = p;

    return 1;
}
