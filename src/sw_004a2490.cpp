// 0x004a2490 OPEN flags=/O2 size=250
// OPEN: DIFFERENT size differs: the object's function "?fn_004a2490@S1@@QAEHPAUS2@@@Z" is 208 bytes, declared 250; DISTANCE order=46 size=42 slots=0 regs_local=7 regs_eval=4 bytes=156
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int fn_004a2490(S2 *); int fn_004a7110(int, int, int); };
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

int S1::fn_004a2490(S2 *p1)
{
    class CDataObject *v4;
    S3 *v3;
    short v0;

    (v4 = (class CDataObject *)p1)->SetProperty(0x16, (unsigned char)0);
    v4->SetProperty(1, (unsigned char)0x64);
    v4->SetProperty(0x41, (unsigned char)0);
    v4->SetProperty(0x3b, (unsigned char)0);
    if (g_005d2fa0->f1c8 == 0) {
        if (fn_00401020(p1, 1, 0) != 0) {
            goto L004a24fe;
        }
        p1->fn_005219a0(1, v0);
    }
L004a24fe:
    fn_00527776();
    v3 = g_005d2fa0;
    this->fn_004a7110((int)v4->GetStrProperty(4, 0), 3, (int)&p1);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)p1 - 8)) {
        v3->f55c += 1;
        fn_005278ba((int)&p1);
        fn_005278ea((int)&g_0057770c);
    }
    return fn_005275de();
}
