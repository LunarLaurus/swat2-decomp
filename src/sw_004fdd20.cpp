// 0x004fdd20 OPEN flags=/O2 size=175
// OPEN: DIFFERENT size differs: the object's function "?fn_004fdd20@@YAHH@Z" is 112 bytes, declared 175; DISTANCE order=27 size=63 slots=7 regs_local=0 regs_eval=0 bytes=93
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S1 *, int);
unsigned int fn_00402090(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fdd20(int p1)
{
    int v2;
    int v0;
    S1 loc32;

    fn_005275d2();
    loc32.f1c = v2 = 0;
    if (fn_00401250(&loc32, 1)) {
        if (loc32.f8 <= 0) {
            return 1;
        }
        v0 = 0;
        do {
            if (fn_00402090(p1, ((int *)loc32.f4)[v0]) == 0) {
                v0++;
            } else {
                fn_005275cc();
                return 1;
            }
        } while (v0 < loc32.f8);
    }
    return 1;
}
