// 0x0045f700 OPEN flags=/O2 size=39
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f700@S1@@QAEXHH@Z" is 32 bytes, declared 39; DISTANCE order=17 size=7 slots=0 regs_local=1 regs_eval=0 bytes=19
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; void fn_0045f700(int, int); };
int fn_005277b8(int);

void S1::fn_0045f700(int p1, int p2)
{
    int v0;

    fn_005277b8(this->f4 + v0 * 4);
}
