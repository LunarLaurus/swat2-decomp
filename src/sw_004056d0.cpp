// 0x004056d0 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_004056d0@@YAXPAUS2@@H@Z" is 48 bytes, declared 40 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=4 size=8 slots=0 regs_local=0 regs_eval=0 bytes=16
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[87]; unsigned char f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; };

void fn_004056d0(S2 *p1, int p2)
{
    int v1;

    v1 = p1->f8 - 1;
    while (v1 >= 0) {
        v1 = (unsigned char)v1 - 1;
        ((S1 *)((int *)p1->f4)[v1 + 1])->f15c = !p2;
    }
}
