// 0x0047e0f0 OPEN flags=/O2 size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e0f0@S1@@QAEXHHHHHHH@Z" is 96 bytes, declared 146; DISTANCE order=34 size=50 slots=0 regs_local=2 regs_eval=0 bytes=78
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int fc; void fn_0047e0f0(int, int, int, int, int, int, int); };
struct S2 { int fn_0047d3f0(int, int, int, int, int, int, int); };
S2 *fn_005272b0(int);
int __stdcall fn_00527614(int, int);

void S1::fn_0047e0f0(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int v1;
    S2 *v0 = fn_005272b0(0x44);

    if (!v0) {
        v1 = 0;
        goto L0047e14e;
    }
    v1 = v0->fn_0047d3f0(p1, p2, p3, p4, (char)p5, p6, p7);
L0047e14e:
    ((class CDataObject *)v1)->AssignProperty(0xc, 1);
    fn_00527614(this->fc, v1);
}
