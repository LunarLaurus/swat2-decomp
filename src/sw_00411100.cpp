// 0x00411100 OPEN flags=/O2 size=307
// OPEN: DIFFERENT size differs: the object's function "?fn_00411100@S2@@QAEHXZ" is 224 bytes, declared 307; DISTANCE order=51 size=83 slots=4 regs_local=7 regs_eval=6 bytes=177
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int f28; int f2c; int fn_00411100(void); };
struct S3 { int unk0; int f4; int f8; unsigned short fc; unsigned short fe; };
struct S4 { int f0; };
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S6 { int unk0[277]; S7 *f454; int fn_00508620(int); };
struct S7 { int fn_004d13a0(int, S5 *); };
extern int g_00541d18;
extern S6 *g_005d2fa0;
extern int g_005d2fc8;
int fn_00405b50(short, short, int, int, S4 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int S2::fn_00411100(void)
{
    int v0;
    int v1;
    S3 *v2;
    unsigned short v3;
    unsigned short v4;
    int v5;
    S4 loc44;
    S1 loc40;
    S5 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    this->f20 = g_005d2fc8;
    if (g_005d2fa0->f454->fn_004d13a0(this->f20, &loc32)) {
        if (g_005d2fa0->fn_00508620(this->f4) != 0) {
            goto L0041120d;
        }
        if (loc32.f8 > 0) {
            v0 = 0;
            do {
                v1 = loc32.f4;
                v2 = (S3 *)((int *)v1)[v0];
                if (v2->f4 == this->f28) {
                    if (v2->f8 == this->f2c) {
                        v3 = v2->fc;
                        v4 = v2->fe;
                        ((int (__stdcall *)(S1 *))g_00541d18)(&loc40);
                        v5 = loc40.f0;
                        loc44.f0 = 0;
                        fn_00405b50(v3, v4, v5, loc40.f4, &loc44, 0);
                        if (!loc44.f0) {
                            fn_005275cc();
                            return 1;
                        }
                    }
                }
                v0 += 1;
            } while (v0 < loc32.f8);
        }
    }
L0041120d:
    fn_005275cc();
    return 0;
}
