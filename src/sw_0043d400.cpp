// 0x0043d400 OPEN flags=/O2 /GX size=192
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d400@S1@@QAEHXZ" is 144 bytes, declared 192; DISTANCE order=22 size=48 slots=0 regs_local=1 regs_eval=0 bytes=100
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; S2 *f8; int fn_0043d400(void); int fn_0043edd0(void); };
struct S2 { int unk0[71]; int f11c; S3 *f120; };
struct S3 { int fn_00407a90(void); };
struct S4 { int unk0[87]; S6 *f15c; };
struct S5 { int fn_0051ad80(int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(S2 *); };
extern int g_00545d98;
extern int g_00545da0;
extern S4 *g_005d2fa0;
extern S5 *g_005d313c;

int S1::fn_0043d400(void)
{
    S2 *v0;
    int v1;
    S2 *v2;
    S3 *v3;

    this->f0 = (int)&g_00545da0;
    this->f4 = (int)&g_00545d98;
    v0 = this->f8;
    v1 = v0->f11c;
    if (v1) {
        g_005d313c->fn_0051ad80(v1);
        this->f8->f11c = 0;
    }
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x19, (unsigned char)0);
    g_005d2fa0->f15c->vf19(this->f8);
    v2 = this->f8;
    v3 = v2->f120;
    if (v3) {
        v3->fn_00407a90();
        this->f8->f120 = 0;
    }
    return this->fn_0043edd0();
}
