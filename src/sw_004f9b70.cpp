// 0x004f9b70 OPEN flags=/O2 size=175
// OPEN: DIFFERENT size differs: the object's function "?fn_004f9b70@@YAXH@Z" is 96 bytes, declared 175; DISTANCE order=23 size=79 slots=0 regs_local=2 regs_eval=0 bytes=77
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S1 *, int);
int fn_00401fb0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

void fn_004f9b70(int p1)
{
    S1 loc32;
    int v0;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 5)) {
        if (loc32.f8 <= 0) {
            return;
        }
        v0 = 0;
        do {
            if (fn_00401fb0(p1, ((int *)loc32.f4)[v0]) == 0) {
                v0++;
            } else {
                fn_005275cc();
                return;
            }
        } while (v0 < loc32.f8);
    }
}
