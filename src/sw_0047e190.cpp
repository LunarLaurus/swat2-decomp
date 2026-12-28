// 0x0047e190 OPEN flags=/O2 size=156
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e190@S1@@QAEXHHHHHHHHH@Z" is 112 bytes, declared 156; DISTANCE order=45 size=44 slots=0 regs_local=2 regs_eval=0 bytes=94
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int fc; void fn_0047e190(int, int, int, int, int, int, int, int, int); };
struct S2 { int fn_0047d620(int, int, int, int, int, int, int, int, int); };
S2 *fn_005272b0(int);
int __stdcall fn_00527614(int, int);

void S1::fn_0047e190(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x44);
    if (!v0) {
        v1 = 0;
    } else {
        v1 = v0->fn_0047d620(p1, p2, p3, p4, p5, p6, p7, p8, p9);
    }
    ((class CDataObject *)v1)->AssignProperty(0xc, (unsigned char)1);
    fn_00527614(this->fc, v1);
}
