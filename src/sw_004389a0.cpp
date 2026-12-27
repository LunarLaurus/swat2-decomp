// 0x004389a0 OPEN flags=/O2 size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_004389a0@S2@@QAEXHHHHH@Z" is 80 bytes, declared 133; DISTANCE order=29 size=53 slots=0 regs_local=1 regs_eval=0 bytes=60
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; void fn_004389a0(int, int, int, int, int); int fn_0043eda0(int); };
extern int g_00541d18;
extern int g_00545910;
extern int g_00545918;

void S2::fn_004389a0(int p1, int p2, int p3, int p4, int p5)
{
    S1 *v0;

L004389a0:
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f20 = p3;
    this->f24 = p4;
    this->f28 = p5;
    this->f0 = (int)&g_00545918;
    this->f4 = (int)&g_00545910;
    v0 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&p2);
    this->f2c = v0->f0;
    this->f30 = v0->f4;
    return;
}
