// 0x00421b70 OPEN flags=/O2 size=158
// OPEN: DIFFERENT size differs: the object's function "?fn_00421b70@S1@@QAEXXZ" is 160 bytes, declared 158 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=9 size=2 slots=0 regs_local=0 regs_eval=0 bytes=111
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void AlwaysInLOS(int); void ChangeCel(int); void ChangeLoop(int); class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; int f1c; int f20; void fn_00421b70(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual S3 *vf43(void); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int fn_0051ace0(int, int); };
extern S4 *g_005d313c;
int fn_00406620(int, int);
int fn_00524fb0(void);

void S1::fn_00421b70(void)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S2 *v3;
    int v4;

    v0 = this->f8;
    this->f1c = fn_00524fb0();
    if (this->f1c == 0) {
        this->f14 = 1;
        return;
    }
    if (this) {
        v1 = (int)this + 4;
    } else {
        v1 = 0;
    }
    this->f20 = g_005d313c->fn_0051ace0(v1, 0x7d0);
    ((class CDataObject *)(int)((class CGraphicalObject *)this->f8)->GetProperties())->SetProperty(0x2d, (unsigned char)1);
    ((class CGraphicalObject *)this->f8)->AlwaysInLOS(0);
    fn_00406620(this->f1c, 0);
    v2 = v0->vf43();
    v3 = this->f8;
    v4 = v3->f70;
    ((class CGraphicalObject *)v0)->ChangeLoop(v4);
    ((class CGraphicalObject *)v0)->ChangeCel(v2->vf17(v4) - 1);
}
