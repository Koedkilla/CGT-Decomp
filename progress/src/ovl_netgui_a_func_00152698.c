/* Net GUI overlay (segment ovl_netgui_a), menu page: destroys the page's widgets per state.
 * MATCHES byte for byte with ee-gcc-2.9-991111 -O2 -G0 (+ the 2.96 assembler). */
typedef struct NgWidget NgWidget;
typedef struct NgWindow NgWindow;

typedef struct NgMsg {
    char pad0[0x10];
    s32 unk10;
} NgMsg;

extern NgWidget *D_00F601C0;
extern NgWidget *D_00F601C8[];
extern NgWidget *D_00F601D0[];
extern NgWidget *D_00F601D8[];
extern NgWidget *D_00F601E0[];
extern NgWidget *D_00F601E8[];
extern NgWindow *D_0032726C;
extern NgWidget *D_00325084;          /* the focused widget */

NgWidget *func_00172158(NgWindow *);
void func_001722A8(NgWidget *);
void func_0016B278(NgWidget *);
void ovl_netgui_a_func_00125880(NgWidget *);
void func_00127668(s32, NgWidget *);
void func_00158890(NgWidget *);

#define NG_FREE(w) \
    { \
        NgWidget *tmp = (w); \
        if (D_00325084 == tmp) { \
            D_00325084 = NULL; \
        } \
        func_00158890(tmp); \
    }

#define NG_KILL(w) \
    if ((w) != NULL) { \
        if (func_00172158(D_0032726C) == (w)) { \
            func_001722A8(w); \
        } \
        func_0016B278(w); \
        ovl_netgui_a_func_00125880(w); \
        func_00127668(0, w); \
        func_00127668(1, w); \
        NG_FREE(w); \
        (w) = NULL; \
    }

s32 ovl_netgui_a_func_00152698(NgMsg *msg) {
    s32 i;

    switch (msg->unk10) {
    case 1:
        NG_KILL(D_00F601C8[0]);
        break;
    case 2:
        NG_KILL(D_00F601C8[1]);
        break;
    case 3:
        for (i = 0; i < 1; i++) {
            NG_KILL(D_00F601D8[i]);
            NG_KILL(D_00F601E0[i]);
            NG_KILL(D_00F601D0[i]);
            NG_KILL(D_00F601E8[i]);
        }
        break;
    case 5:
        NG_KILL(D_00F601C0);
        return 1;
    }
    return 0;
}
