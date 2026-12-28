// 0x004a91e0 OPEN flags=/O2 size=97
// OPEN: DIFFERENT size differs: the object's function "?fn_004a91e0@@YAXHHHHH@Z" is 96 bytes, declared 97; DISTANCE order=4 size=1 slots=0 regs_local=0 regs_eval=0 bytes=71
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
int fn_00405e60(int, S1 *, int);
S1 *fn_005272b0(int);

void fn_004a91e0(int p1, int p2, int p3, int p4, int p5)
{
    S1 *v0;

    if (fn_005272b0(0x28)) {
        v0->f4 = 0;
        v0->f20 = 0;
        v0->f0 = (int)&g_00542428;
    } else {
        v0 = 0;
    }
    v0->fc = p3;
    v0->f10 = p4;
    v0->f4 = 0x31;
    v0->f1c = p2;
    v0->f8 = p5;
    fn_00405e60(p1, v0, 0);
}
