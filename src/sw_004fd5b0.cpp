// 0x004fd5b0 OPEN flags=/O2 size=174
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd5b0@@YAHH@Z" is 128 bytes, declared 174; DISTANCE order=39 size=46 slots=0 regs_local=2 regs_eval=0 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S1 *, int);
int fn_00401fb0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fd5b0(int p1)
{
    int v0;
    int v1;
    S1 loc32;

L004fd5b0:
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 0)) {
        goto L004fd613;
    }
L004fd5eb:
    if (loc32.f8 <= 0) {
        goto L004fd613;
    }
L004fd5f1:
    v0 = 0;
L004fd5f5:
    if (fn_00401fb0(p1, ((int *)loc32.f4)[v0]) != 0) {
        goto L004fd637;
    }
L004fd60a:
    v0 += 1;
    if (v0 < loc32.f8) {
        goto L004fd5f5;
    }
L004fd613:
    fn_005275cc();
    return 0;
L004fd637:
    fn_005275cc();
    return 1;
}
