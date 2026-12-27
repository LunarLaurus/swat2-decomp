// 0x004ba9f0 OPEN flags=/O2 size=716
// OPEN: DIFFERENT size differs: the object's function "?fn_004ba9f0@S2@@QAEPAU1@HHH@Z" is 704 bytes, declared 716; DISTANCE order=83 size=12 slots=0 regs_local=0 regs_eval=6 bytes=454
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); unsigned short GetWordProperty(int, int); void SetProperty(int, const char *); void SetProperty(int, unsigned short); };
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0[254]; S3 *f3f8; int f3fc; int unk400; S3 *f404; int f408; int unk40c; S3 *f410; int f414; int unk418; S3 *f41c; int f420; S2 *fn_004ba9f0(int, int, int); };
struct S3 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S4 { int unk0[244]; int f3d0; S3 *fn_00507340(int); };
extern int g_00591770;
extern int g_00591778;
extern int g_00591780;
extern int g_00591788;
extern S4 *g_005d2fa0;
int __stdcall fn_005277d6(int);
int __stdcall fn_0052799e(int, int);

S2 *S2::fn_004ba9f0(int p1, int p2, int p3)
{
    S3 *v0;

    v0 = g_005d2fa0->fn_00507340(p1);
    v0->f3c = p3;
    if ((unsigned int)(p2 - 1) > 3) {
        goto L004bac8c;
    }
    switch (p2) {
    case 1:
        v0->f44 = 1;
        v0->fn_005219a0(0, 0);
        v0->fn_005219a0(4, 0);
        v0->fn_005219a0(0xd, 0);
        v0->fn_005219a0(0x12, 0);
        v0->fn_005219a0(0x11, 0);
        v0->fn_005219a0(0x11, 0);
        v0->fn_005219a0(0x11, 0);
        v0->fn_005219a0(0x15, 0);
        this->f408 = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0) & 0xffff;
        fn_005277d6((int)((class CDataObject *)v0)->GetStrProperty(2, 0));
        ((class CDataObject *)v0)->SetProperty(0x1c, (unsigned short)0x1c);
        ((class CDataObject *)v0)->SetProperty(2, (const char *)(int)&g_00591780);
        this->f404 = v0;
        goto L004bac8c;
    case 2:
        v0->f44 = 2;
        v0->fn_005219a0(0, 0);
        v0->fn_005219a0(2, 0);
        v0->fn_005219a0(0x14, 0);
        v0->fn_005219a0(0xd, 0);
        v0->fn_005219a0(0x16, 0);
        v0->fn_005219a0(0x16, 0);
        v0->fn_005219a0(0x16, 0);
        this->f414 = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0) & 0xffff;
        fn_005277d6((int)((class CDataObject *)v0)->GetStrProperty(2, 0));
        ((class CDataObject *)v0)->SetProperty(0x1c, (unsigned short)0x1b);
        ((class CDataObject *)v0)->SetProperty(2, (const char *)(int)&g_00591778);
        this->f410 = v0;
        goto L004bac8c;
    case 3:
        break;
    case 4:
        goto L004babfe;
    }
    v0->f44 = 3;
    v0->fn_005219a0(0, 0);
    v0->fn_005219a0(4, 0);
    v0->fn_005219a0(0xd, 0);
    this->f3fc = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0) & 0xffff;
    fn_005277d6((int)((class CDataObject *)v0)->GetStrProperty(2, 0));
    ((class CDataObject *)v0)->SetProperty(0x1c, (unsigned short)0x1a);
    ((class CDataObject *)v0)->SetProperty(2, (const char *)(int)&g_00591788);
    this->f3f8 = v0;
    goto L004bac8c;
L004babfe:
    v0->f44 = 4;
    v0->fn_005219a0(0, 0);
    v0->fn_005219a0(4, 0);
    v0->fn_005219a0(0xd, 0);
    v0->fn_005219a0(0x13, 0);
    v0->fn_005219a0(8, 0);
    this->f420 = (int)((class CDataObject *)v0)->GetWordProperty(0x1c, 0) & 0xffff;
    fn_005277d6((int)((class CDataObject *)v0)->GetStrProperty(2, 0));
    ((class CDataObject *)v0)->SetProperty(0x1c, (unsigned short)0x19);
    ((class CDataObject *)v0)->SetProperty(2, (const char *)(int)&g_00591770);
    this->f41c = v0;
L004bac8c:
    fn_0052799e(((S1 *)((int *)g_005d2fa0->f3d0)[p3])->f8, p1);
    return this;
}
