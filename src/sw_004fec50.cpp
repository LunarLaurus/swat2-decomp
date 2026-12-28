// 0x004fec50 OPEN flags=/O2 size=171
// OPEN: DIFFERENT size differs: the object's function "?fn_004fec50@@YAHXZ" is 96 bytes, declared 171; DISTANCE order=30 size=75 slots=0 regs_local=2 regs_eval=4 bytes=79
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[83]; unsigned char f14c; };
int fn_00401250(S2 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fec50(void)
{
    S2 loc32;
    int v1;
    S1 *v2;
    int v0;

    fn_005275d2();
    if (fn_00401250(&loc32, 0xe)) {
        if ((v0 = loc32.f8) <= 0) {
            goto L004fecb0;
        }
        for (v1 = 0, v2 = loc32.f4; 1; v2 = (S1 *)(4 + (int)v2)) {
            if (v2->f0->f14c != 0) {
                fn_005275cc();
                return 1;
            }
            if (++v1 >= v0) {
                break;
            }
        }
    }
L004fecb0:
    fn_005275cc();
    return 0;
}
