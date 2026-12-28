// 0x004fd5b0 OPEN flags=/O2 size=174
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd5b0@@YAHH@Z" is 112 bytes, declared 174; DISTANCE order=28 size=62 slots=7 regs_local=0 regs_eval=0 bytes=93
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S1 *, int);
int fn_00401fb0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fd5b0(int p1)
{
    int v1;
    S1 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 0)) {
        for (v1 = 0; v1 < loc32.f8; v1++) {
            if (fn_00401fb0(p1, ((int *)loc32.f4)[v1]) != 0) {
                fn_005275cc();
                return 1;
            }
        }
    }
    return 1;
}
