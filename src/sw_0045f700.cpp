// 0x0045f700 OPEN flags=/O2 size=39
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f700@S1@@QAEPAUS2@@PAU2@H@Z" is 32 bytes, declared 39; DISTANCE order=10 size=7 slots=0 regs_local=0 regs_eval=0 bytes=28
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; S2 *fn_0045f700(S2 *, int); };
struct S2 { int fn_005277b8(int); };

S2 *S1::fn_0045f700(S2 *p1, int p2)
{
    p1->fn_005277b8(this->f4 + p2 * 4);
    return p1;
}
