// 0x004a2590 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2590@S1@@QAEXPAUS2@@@Z" is 208 bytes, declared 250; DISTANCE order=45 size=42 slots=0 regs_local=6 regs_eval=3 bytes=156
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { void fn_004a2590(S2 *); int fn_004a7110(int, int, int); };
struct S2 { int fn_005219a0(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[114]; int f1c8; int unk1cc[228]; int f55c; };
extern int g_00541d9c;
extern int g_0057770c;
extern S3 *g_005d2fa0;
int fn_00401020(S2 *, int, int);
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_005278ba(int);
int __stdcall fn_005278ea(int);

void S1::fn_004a2590(S2 *p1)
{
    int v2;
    class CDataObject *v1;

    (v1 = (class CDataObject *)p1)->SetProperty(0x41, (unsigned char)0);
    v1->SetProperty(1, (unsigned char)0x64);
    v1->SetProperty(0x16, (unsigned char)0);
    v1->SetProperty(0x3b, (unsigned char)0);
    if (g_005d2fa0->f1c8 == 0) {
        v2 = fn_00401020(p1, 1, 0);
        if (fn_00401020(p1, 1, 0) == 0) {
            p1->fn_005219a0(1, v2);
        }
    }
    this->fn_004a7110((int)v1->GetStrProperty(4, 0), 1, (int)&p1);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)p1 - 8)) {
        g_005d2fa0->f55c += 1;
        fn_005278ba((int)&p1);
        fn_005278ea((int)&g_0057770c);
    }
    fn_005275de();
}
