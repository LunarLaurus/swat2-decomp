// 0x00447eb0 OPEN flags=/O2 size=335
// OPEN: DIFFERENT size differs: the object's function "?fn_00447eb0@@YAXHHHHHPAUS1@@@Z" is 256 bytes, declared 335; DISTANCE order=65 size=79 slots=1 regs_local=23 regs_eval=11 bytes=191
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4; int f8; int unkc; S1 *f10; };
int fn_005272b0(int);
int fn_00527890(void);
int __stdcall fn_005279ce(int, int);
int __stdcall fn_005279d4(S2 *, int, int);
S1 *__stdcall fn_005279da(S1 *);
S1 *__stdcall fn_005279e0(S1 *, int, S1 *);

void fn_00447eb0(int p1, int p2, int p3, int p4, int p5, S1 *p6)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    S1 *v6;
    S1 *v7;
    S2 loc20;

    v0 = fn_005272b0(8);
    loc20.f0 = v0;
    loc20.f10 = 0;
    if (!v0) {
        v1 = 0;
    } else {
        v1 = fn_005279e0(0, 1, p6);
    }
    p6 = fn_005279da(v1);
    v2 = p4 - 1;
    fn_005279d4(&loc20, v2, p3);
    v3 = p5 - 1;
    fn_005279ce(v2, v3);
    fn_005279ce(p2 - 1, v3);
    v4 = fn_005272b0(8);
    p1 = v4;
    if (v4) {
        v7 = fn_005279e0(0, 1, v6);
    } else {
        v7 = 0;
    }
    fn_005279da(v7);
    fn_00527890();
    if (v1) {
        v1->vf1(1);
    }
    fn_005279d4(&loc20, p2, p5 - 2);
    fn_005279ce(p2, p3);
    fn_005279ce(v2, p3);
    fn_005279da(p6);
    fn_00527890();
    if (v7) {
        v7->vf1(1);
    }
}
