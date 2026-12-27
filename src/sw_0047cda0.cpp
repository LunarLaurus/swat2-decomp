// 0x0047cda0 OPEN flags=/O2 size=108
// OPEN: DIFFERENT size differs: the object's function "?fn_0047cda0@S1@@QAEXH@Z" is 80 bytes, declared 108; DISTANCE order=29 size=28 slots=0 regs_local=1 regs_eval=0 bytes=63
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[39]; int f9c; void fn_0047cda0(int); };
struct S2 { int fn_00407530(int, int, int, int, int, int, int, int); };
S2 *fn_005272b0(int);

void S1::fn_0047cda0(int p1)
{
    S2 *v0;
    int v1;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530(p1, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    this->f9c = v1;
}
