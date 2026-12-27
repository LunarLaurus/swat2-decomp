// 0x0047df20 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_0047df20@S1@@QAEXHHHHHHH@Z" is 96 bytes, declared 136; DISTANCE order=39 size=40 slots=0 regs_local=1 regs_eval=0 bytes=79
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int fc; void fn_0047df20(int, int, int, int, int, int, int); };
struct S2 { int fn_0047d3f0(int, int, int, int, int, int, int); };
S2 *fn_005272b0(int);
int fn_00527614(int, int);

void S1::fn_0047df20(int p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x44);
    if (v0) {
        v1 = v0->fn_0047d3f0(p1, p2, p3, p4, p5, p6, p7);
    } else {
        v1 = 0;
    }
    fn_00527614(this->fc, v1);
}
