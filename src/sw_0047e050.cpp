// 0x0047e050 OPEN flags=/O2 /GX size=146
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e050@S1@@QAEHHHHHHHH@Z" is 96 bytes, declared 146; DISTANCE order=35 size=50 slots=0 regs_local=2 regs_eval=0 bytes=78
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); };
struct S1 { int unk0; int unk4; int unk8; int fc; int fn_0047e050(int, int, int, int, int, int, int); };
struct S2 { int fn_0047d3f0(int, int, int, int, int, int, int); };
S2 *fn_005272b0(int);
int __stdcall fn_00527614(int, int);

int S1::fn_0047e050(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x44);
    if (!v0) {
        v1 = 0;
        goto L0047e0ae;
    }
    v1 = v0->fn_0047d3f0(p1, p2, p3, p4, p5, p6, p7);
L0047e0ae:
    ((class CDataObject *)v1)->AssignProperty(7, (unsigned char)1);
    return fn_00527614(this->fc, v1);
}
