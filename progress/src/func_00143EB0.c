typedef struct NgPair {long a,b;} NgPair;
typedef struct NgLabel NgLabel;
typedef struct NgWidget NgWidget;
extern NgLabel *D_00F59FA0[];
extern NgPair D_0037B0C0;
extern s32 D_00325078;
extern s32 D_00325080;
extern NgWidget *D_00327278;
s32 func_00137200(void);
void func_0012B890(NgLabel *,NgPair);
void func_0016D0D8(s32,s32);
s32 func_0012AB38(NgWidget *);
void func_0012AA50(NgWidget *,s32,s32);
void func_00143EB0(s32 arg0,long arg1) {
 s32 idx=arg1;
 s32 ret;
 if(func_00137200()==2) {
  func_0012B890(D_00F59FA0[idx],D_0037B0C0);
  if(D_00325080!=0) {
   D_00325078=0;
   func_0016D0D8(arg0,0);
   D_00325080=0;
   if(func_0012AB38(D_00327278)!=0 && D_00327278!=0) {
    func_0012AA50(D_00327278,0,0);
    ret=1;
   }
  }
 }
}
