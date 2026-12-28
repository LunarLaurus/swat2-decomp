// 0x00425c40 OPEN flags=/O2 size=116
// OPEN: DIFFERENT size differs: the object's function "?fn_00425c40@S1@@QAEXHHHH@Z" is 80 bytes, declared 116; DISTANCE order=40 size=36 slots=0 regs_local=5 regs_eval=0 bytes=68
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int unk4[9]; int f28; int f2c; int f30; int f34; int f38; unsigned char f3c; char unk3d; short unk3e; int f40; void fn_00425c40(int, int, int, int); int fn_0043f0a0(int); };
extern int g_00543fa0;
int fn_0052762c(void);

void S1::fn_00425c40(int p1, int p2, int p3, int p4)
{
    this->fn_0043f0a0(p1);
    fn_0052762c();
    this->f2c = p2;
    this->f30 = p1;
    this->f34 = p3;
    this->f0 = (int)&g_00543fa0;
    this->f28 = 0;
    this->f38 = p4;
    this->f40 = 0;
    this->f3c = 0;
}
