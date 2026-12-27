// 0x00448cc0 OPEN flags=/O2 size=173
// OPEN: DIFFERENT size differs: the object's function "?fn_00448cc0@S1@@QAEXHHHHHHHHHH@Z" is 144 bytes, declared 173; DISTANCE order=51 size=29 slots=0 regs_local=3 regs_eval=9 bytes=121
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S1 *f70; void fn_00448cc0(int, int, int, int, int, int, int, int, int, int); };
struct S2 { S1 *fn_00448510(int, int, int, int, int, int, int, int, int, int, int); };
S2 *fn_005272b0(int);
int __stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

void S1::fn_00448cc0(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10)
{
    S1 *v0;
    S2 *v2;
    S1 *v3;

    if (!this->f70) {
        v0 = this;
        goto L00448cea;
    }
    v0 = this->f70;
    while (v0->f70 != 0) {
        v0 = v0->f70;
    }
L00448cea:
    v2 = fn_005272b0(0x9c);
    if (v2) {
        v3 = v2->fn_00448510(fn_00527a34(GetParent(v0->f20)), p2, p3, p1, p4, p5, p6, p7, p8, p9, p10);
        goto L00448d57;
    }
    v3 = 0;
L00448d57:
    v0->f70 = v3;
}
