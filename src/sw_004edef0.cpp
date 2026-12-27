// 0x004edef0 OPEN flags=/O2 size=264
// OPEN: DIFFERENT size differs: the object's function "?fn_004edef0@S1@@QAEHXZ" is 240 bytes, declared 264; DISTANCE order=72 size=24 slots=0 regs_local=4 regs_eval=6 bytes=144
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; int unk8; int fc; int fn_004edef0(void); };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int unk1c; };
struct S3 { int unk0[87]; S4 *f15c; };
struct S4 { int unk0[183]; int f2dc; };
extern S3 *g_005d2fa0;
int fn_00401250(S2 *, int);
int fn_00401f00(int, int);
int __stdcall fn_00503d00(int);
int fn_005275cc(void);
int fn_005275d2(void);

int S1::fn_004edef0(void)
{
    int v0;
    int v1;
    S2 loc32;

    fn_005275d2();
    if (!fn_00401250(&loc32, 0)) {
        goto L004edfba;
    }
    if (loc32.f8 <= 0) {
        goto L004edfba;
    }
    v0 = 0;
    for (;;) {
        if (fn_00401f00(this->fc, ((int *)loc32.f4)[v0]) != 0) {
            goto L004edf62;
        }
        if ((v0 + 1) >= loc32.f8) {
            break;
        }
        v0 += 1;
    }
    goto L004edfba;
L004edf62:
    if ((unsigned int)(g_005d2fa0->f15c->f2dc - 1) > 5) {
        v1 = 0;
    } else {
        switch (g_005d2fa0->f15c->f2dc) {
        case 1:
            goto L004edf83;
        case 2:
            goto L004edf8a;
        case 3:
            goto L004edf91;
        case 4:
            goto L004edf98;
        case 5:
            goto L004edf9f;
        case 6:
            goto L004edfa6;
        }
L004edf83:
        v1 = 0x1b;
        goto L004edfab;
L004edf8a:
        v1 = 0x1c;
        goto L004edfab;
L004edf91:
        v1 = 0x1d;
        goto L004edfab;
L004edf98:
        v1 = 0x1e;
        goto L004edfab;
L004edf9f:
        v1 = 0x1f;
        goto L004edfab;
L004edfa6:
        v1 = 0x20;
    }
L004edfab:
    fn_00503d00(v1);
    this->f4 = 1;
L004edfba:
    return fn_005275cc();
}
