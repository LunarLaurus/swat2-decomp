// 0x00523040 OPEN flags=/O2 size=129
// OPEN: DIFFERENT size differs: the object's function "?fn_00523040@S1@@QAEXHHHH@Z" is 128 bytes, declared 129; DISTANCE order=19 size=1 slots=0 regs_local=0 regs_eval=0 bytes=90
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00442980(S2 *); int fn_00522980(void); void fn_00523040(int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int f1c; int f20; };
extern int g_00542428;
extern int g_005d2fe0;
int __stdcall fn_005128c0(int, int);
S2 *fn_005272b0(int);

void S1::fn_00523040(int p1, int p2, int p3, int p4)
{
    int v2;
    S2 *v1;

    if (!(v2 = fn_005128c0(p1, p2))) {
        this->fn_00522980();
        return;
    }
    if (fn_005272b0(0x28)) {
        v1->f4 = 0;
        v1->f1c = 0;
        v1->f20 = 0;
        v1->f0 = (int)&g_00542428;
    } else {
        v1 = 0;
    }
    v1->f8 = p4;
    v1->fc = p1;
    v1->f4 = 0x3f;
    v1->f10 = p2;
    v1->f20 = p3;
    this->fn_00442980(v1);
}
