// 0x004883c0 OPEN flags=/O2 size=113
// OPEN: DIFFERENT size differs: the object's function "?fn_004883c0@S1@@QAEXXZ" is 112 bytes, declared 113; DISTANCE order=12 size=1 slots=0 regs_local=0 regs_eval=1 bytes=71
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[49]; int fc4; int unkc8[77]; int f1fc; int unk200; int unk204; int unk208; int unk20c; int unk210; int unk214; char f218; int fn_00486e20(void); int fn_00486e90(int, int); void fn_004883c0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern S2 *g_005d2fe0;
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, __int64);

void S1::fn_004883c0(void)
{
    int v1;
    int v2;
    unsigned char v0;

    if (this->fc4) {
        this->fn_00486e20();
    }
    if (!(v0 = this->f218)) {
        goto L00488409;
    }
    if (!(1 & 0)) {
        v1 = 0;
        goto L004883e7;
    }
L004883e7:
    if (!(2 & v0)) {
        v2 = 0;
        if (v0 & 4) {
        }
        goto L004883f7;
    }
    v2 = -1;
    if (v0 & 4) {
        v1 = 1;
    }
L004883f7:
    if (v0 & 8) {
        v2 = 1;
    }
    this->fn_00486e90(v1, v2);
L00488409:
    if (this->f1fc) {
        if (!g_005d2fe0) {
            goto L0048842f;
        }
        SendMessageA(g_005d2fe0->f20, 0x113, 0x7d);
    }
L0048842f:
    ;
}
