typedef struct NgWidget NgWidget;
extern NgWidget *D_00327230; extern NgWidget *D_00327238; extern s32 D_0032ECBC;
s32 func_0013EC80(void); void func_0012AA50(NgWidget *,s32,s32);
void func_0014C148(void) {
 if (D_00327230 != 0) func_0012AA50(D_00327230,func_0013EC80()==0,0x40);
 if (D_00327238 != 0) func_0012AA50(D_00327238,D_0032ECBC!=-1,0x40);
}
