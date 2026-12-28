// 0x004edef0 OPEN flags=/O2 size=264
// OPEN: DIFFERENT size differs: the object's function "?fn_004edef0@S1@@QAEXXZ" is 240 bytes, declared 264; DISTANCE order=69 size=24 slots=0 regs_local=3 regs_eval=4 bytes=163
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int unk8; int fc; void fn_004edef0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[87]; S4 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[183]; int f2dc; };
extern S3 *g_005d2fa0;
int fn_00401250(S2 *, int);
int fn_00401f00(int, int);
int __stdcall fn_00503d00(int);
int fn_005275cc(void);
int fn_005275d2(void);

void S1::fn_004edef0(void)
{
    int v3;
    int v1;
    int v0;
    int v2;
    S2 loc32;

    v1 = this->fc;
    fn_005275d2();
    if (fn_00401250(&loc32, 0)) {
        if (loc32.f8 <= 0) {
            goto L004edfba;
        }
        v0 = 0;
L004edf3f:
        if (fn_00401f00(v1, v3 = ((int *)loc32.f4)[v0]) != 0) {
            switch (g_005d2fa0->f15c->f2dc) {
            case 1:
                break;
            case 2:
                v2 = 0x1c;
                goto L004edfab;
            case 3:
                v2 = 0x1d;
                goto L004edfab;
            case 4:
                v2 = 0x1e;
                goto L004edfab;
            default:
                v2 = 0;
                goto L004edfab;
            case 5:
                v2 = 0x1f;
                goto L004edfab;
            case 6:
                goto L004edfa6;
            }
            v2 = 0x1b;
        } else {
            if (++v0 < loc32.f8) {
                goto L004edf3f;
            }
            goto L004edfba;
L004edfa6:
            v2 = 0x20;
        }
L004edfab:
        fn_00503d00(v2);
        this->f4 = 1;
    }
L004edfba:
    fn_005275cc();
}
