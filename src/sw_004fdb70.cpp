// 0x004fdb70 OPEN flags=/O2 size=175
// OPEN: DIFFERENT size differs: the object's function "?fn_004fdb70@@YAHH@Z" is 128 bytes, declared 175; DISTANCE order=38 size=47 slots=0 regs_local=2 regs_eval=0 bytes=100
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S1 *, int);
int fn_00401fb0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fdb70(int p1)
{
    int v0;
    int v1;
    S1 loc32;

L004fdb70:
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 1)) {
        goto L004fdbd4;
    }
L004fdbac:
    if (loc32.f8 <= 0) {
        goto L004fdbd4;
    }
L004fdbb2:
    v0 = 0;
L004fdbb6:
    if (fn_00401fb0(p1, ((int *)loc32.f4)[v0]) != 0) {
        goto L004fdbf8;
    }
L004fdbcb:
    v0 += 1;
    if (v0 < loc32.f8) {
        goto L004fdbb6;
    }
L004fdbd4:
    fn_005275cc();
    return 0;
L004fdbf8:
    fn_005275cc();
    return 1;
}
