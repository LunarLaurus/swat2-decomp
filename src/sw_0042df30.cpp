// 0x0042df30 OPEN flags=/O2 size=91
// OPEN: DIFFERENT size differs: the object's function "?fn_0042df30@@YAHHH@Z" is 96 bytes, declared 91 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=9 size=5 slots=0 regs_local=0 regs_eval=2 bytes=59
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0[16]; int f40; int unk44; int unk48; S1 *f4c; int f50; int unk54; int unk58; int f5c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S3 *g_005d23ec;
int __stdcall fn_00527620(int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int fn_0042df30(int p1, int p2)
{
    S2 *v0;
    int v1;
    int v2;
    S1 *v3;

    v0 = (S2 *)(int)((class CGraphicalObject *)p1)->GetProperties();
    v1 = v0->f50;
    if (v1 <= 0) {
        goto L0042df67;
    }
    v3 = v0->f4c;
    for (v2 = 0; v2 < v1; v2 = v2 + 1, v3 = (S1 *)((int)v3 + 4)) {
        if (v3->f0 == p2) {
            fn_00527620(v2, 1);
L0042df67:
            v0->f5c = 0;
            v0->f40 = 0;
            return InvalidateRect(g_005d23ec->f20, 0, 0);
        }
    }
    goto L0042df67;
}
