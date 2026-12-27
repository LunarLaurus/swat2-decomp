// 0x00432fc0 OPEN flags=/O2 /GX size=247
// OPEN: DIFFERENT size differs: the object's function "?fn_00432fc0@S1@@QAEXXZ" is 240 bytes, declared 247; DISTANCE order=17 size=7 slots=0 regs_local=8 regs_eval=2 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; S8 *f8; void fn_00432fc0(void); };
struct S2 { int unk0[26]; S3 *f68; int unk6c; int f70; int fn_005248b0(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { };
struct S5 { int fn_00407b70(int); };
struct S6 { int fn_0045d190(void); };
struct S7 { int unk0[87]; int f15c; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00541d9c;
extern int g_00574f4c;
extern S6 *g_005d23ec;
extern S7 *g_005d2fa0;
int __stdcall fn_0050cfa0(S2 *, S2 *, int);
struct fn_005272b0 { void *operator new(unsigned int); };
struct fn_00404670 : fn_005272b0 { void __stdcall operator delete(void *); };
// STAND-IN: fn_00407530, 0x80 bytes, members and their offsets unknown
struct fn_00407530 : fn_00404670 { fn_00407530(int, int, int, int, int, int, int, int); char pad[0x80]; };

void S1::fn_00432fc0(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S5 *v4;
    int v5;

    v0 = this->f4;
    v1 = v0->f70;
    v2 = v0->f68;
    ((class CGraphicalObject *)v0)->ChangeLoop(v1);
    ((class CGraphicalObject *)this->f4)->ChangeCel(v2->vf17(v1) - 1);
    v4 = (S5 *)new fn_00407530((int)&g_00574f4c, 0, 0, 0, 0, 0, 0, 1);
    v4->fn_00407b70(1);
    fn_0050cfa0(this->f4, this->f4, 0x33);
    v5 = (int)((class CGraphicalObject *)this->f4)->GetProperties();
    ((class CDataObject *)v5)->SetProperty(1, (unsigned char)0);
    this->f4->fn_005248b0(0xfa);
    g_005d23ec->fn_0045d190();
    ((class CDataObject *)v5)->SetProperty(0x45, (unsigned char)1);
    this->f8->f14 = 1;
}
