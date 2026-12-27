// 0x004875b0 OPEN flags=/O2 size=191
// OPEN: DIFFERENT size differs: the object's function "?fn_004875b0@@YAXXZ" is 128 bytes, declared 191; DISTANCE order=40 size=63 slots=0 regs_local=13 regs_eval=1 bytes=107
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[249]; int f3e4; int f3e8; S3 *fn_00507310(short); };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; };
struct S3 { int unk0[17]; int f44; };
extern S1 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

void fn_004875b0(void)
{
    int v1;
    S1 *v3;
    int v6;
    S2 *v7;
    int v8;
    int v10;
    unsigned char v11;
    int v12;

    v3 = g_005d2fa0;
    v1 = v3->f3e8;
    if (v1 <= 0) {
        goto L0048766b;
    }
    v12 = 0;
    goto L004875d7;
L00487639:
    v11 = 1;
L0048763b:
    if (v11 != 0) {
        goto L0048765c;
    }
    fn_00527620(v12, 1);
    v1 = v1 - 1;
    v12 = v12 - 1;
L0048765c:
    v12 = v12 + 1;
    if (v12 < v1) {
        v3 = g_005d2fa0;
L004875d7:
        v6 = v3->f3e4;
        v7 = (S2 *)((int *)v6)[v12];
        v8 = v7->f8;
        if (v8 != 0) {
            if (!v7->f1c) {
                v11 = 1;
                goto L0048763b;
            }
            if (v7->f18 == 2) {
                v11 = 1;
                goto L0048763b;
            }
            if (v8 <= 0) {
                v11 = 0;
                goto L0048763b;
            }
            for (v10 = 0; v10 < v7->f8; v10 = v10 + 1) {
                if (g_005d2fa0->fn_00507310(((short *)v7->f4)[v10])->f44 == 3) {
                    goto L00487639;
                }
            }
            v11 = 0;
            goto L0048763b;
        }
        fn_00527620(v12, 1);
        v1 = v1 - 1;
        v12 = v12 - 1;
        goto L0048765c;
    }
L0048766b:
    ;
}
