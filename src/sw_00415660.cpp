// 0x00415660 OPEN flags=/O2 size=588
// OPEN: DIFFERENT size differs: the object's function "?fn_00415660@S1@@QAEHXZ" is 544 bytes, declared 588; DISTANCE order=72 size=44 slots=0 regs_local=2 regs_eval=6 bytes=326
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class CResourceManager;
class CViewResource;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: void ChangeCel(int); void ChangeLoop(int); void ChangePriority(int); void ChangeRes(const char *); class CDataObject * GetProperties(void); };
class __declspec(dllimport) CResourceManager { public: class CViewResource * GetViewResource(const char *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S5 *f8; int fn_00415660(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_005277c4(int); };
struct S3 { int fn_0045d190(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[87]; int f15c; int fn_005086f0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual int vf45(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; int f70; int fn_00524fb0(void); int fn_00525000(void); };
extern int g_00541be4;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00573f98;
extern int g_00573fa0;
extern int g_00573fac;
extern int g_00573fb4;
extern int g_00573fbc;
extern int g_00573fc4;
extern S3 *g_005d23ec;
extern S4 *g_005d2fa0;
int fn_00405440(S5 *);
int fn_00405510(S5 *);
int fn_004a95d0(int, S5 *, int);
int __stdcall fn_0050f490(int);
extern "C" __declspec(dllimport) int _mbsicmp(int, int);

int S1::fn_00415660(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S2 loc16;

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    v1 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    if ((v1 & 0xff) != 3) {
        if ((v1 & 0xff) == 4) {
            goto L00415784;
        }
        switch (v1 & 0xff) {
        case 0:
            break;
        case 1:
        case 2:
        case 6:
            (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)(int)&g_00573fbc, 0, 0);
            v3 = (int)&g_00573fbc;
            goto L004157a0;
        default:
            goto L004157a9;
        case 5:
        case 7:
            (&loc16)->fn_005277c4((int)((class CDataObject *)v0)->GetStrProperty(0x38, 0));
            if (_mbsicmp(loc16.f0, (int)&g_00573fb4) != 0) {
                (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)(int)&g_00573fa0, 0, 0);
                v2 = (int)&g_00573fa0;
L00415768:
                ((class CGraphicalObject *)this->f8)->ChangeRes((const char *)v2);
                (&loc16)->fn_005275de();
                goto L004157a9;
            }
            (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)(int)&g_00573fac, 0, 0);
            v2 = (int)&g_00573fac;
            goto L00415768;
        }
        (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)(int)&g_00573fc4, 0, 0);
        v3 = (int)&g_00573fc4;
        goto L004157a0;
    }
L00415784:
    (int)((class CResourceManager *)((int (*)(void))g_00541be4)())->GetViewResource((const char *)(int)&g_00573f98, 0, 0);
    v3 = (int)&g_00573f98;
L004157a0:
    ((class CGraphicalObject *)this->f8)->ChangeRes((const char *)v3);
L004157a9:
    ((class CGraphicalObject *)this->f8)->ChangeLoop(this->f8->f70);
    ((class CGraphicalObject *)this->f8)->ChangeCel(0);
    this->f8->f20 = -1;
    ((class CGraphicalObject *)this->f8)->ChangePriority(3);
    if ((int)((class CDataObject *)v0)->GetByteProperty(0x18, 0) == 0) {
        this->f8->vf45();
    }
    ((class CDataObject *)v0)->SetProperty(0x16, (unsigned char)1);
    ((class CDataObject *)v0)->SetProperty(0x18, (unsigned char)1);
    ((class CDataObject *)v0)->SetProperty(1, (unsigned char)0);
    fn_0050f490(v0);
    if (v0 == g_005d2fa0->fn_005086f0()) {
        g_005d23ec->fn_0045d190();
    }
    v4 = this->f8->fn_00525000();
    if (v4) {
        fn_00405440(this->f8);
        fn_004a95d0(v4, this->f8, 1);
    }
    v5 = this->f8->fn_00524fb0();
    if (!v5) {
        return v5;
    }
    v5 = fn_00405510(this->f8);
    return v5;
}
