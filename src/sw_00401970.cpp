// 0x00401970 OPEN flags=/O2 size=47
// OPEN: DIFFERENT size differs: the object's function "?fn_00401970@@YAXHHH@Z" is 48 bytes, declared 47 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=4 size=1 slots=0 regs_local=0 regs_eval=0 bytes=38
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int unk4; };
extern int g_00541d18;
int fn_004018d0(int, int, int, int);

void fn_00401970(int p1, int p2, int p3)
{
    S1 *v0;
    S1 *v1;
    S2 loc8;

    v0 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
    fn_004018d0(p1, p2, (v1 = 0)->f0, v1->f4);
}
