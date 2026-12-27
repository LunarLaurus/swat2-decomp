// 0x004fdef0 OPEN flags=/O2 size=389
// OPEN: DIFFERENT size differs: the object's function "?fn_004fdef0@@YAHPAUS2@@@Z" is 336 bytes, declared 389; DISTANCE order=84 size=53 slots=4 regs_local=14 regs_eval=8 bytes=291
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; int f4; };
struct S2 { int unk0[101]; S3 *f194; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S5 { int unk0[87]; S6 *f15c; };
struct S6 { int unk0[89]; int f164; int f168; int unk16c[122]; S7 *f354; };
struct S7 { int fn_00446c90(int); };
struct S8 { int f0; int unk4; };
struct S9 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d18;
extern S5 *g_005d2fa0;
int fn_00402530(S9 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fdef0(S2 *p1)
{
    int v0;
    int v4;
    S4 *v6;
    int v7;
    S1 *v8;
    int v9;
    int v10;
    S5 *v11;
    S6 *v12;
    S6 *v14;
    S7 *v15;
    int v16;
    int v18;
    S3 *v19;
    S8 loc40;
    S9 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00402530(&loc32, 0x1d)) {
        goto L004fe04f;
    }
    v0 = 0;
    v19 = p1->f194;
    if (v19->f8 <= 0) {
        goto L004fe04f;
    }
    v18 = 0;
    for (;;) {
        v4 = v19->f4;
        v6 = (S4 *)((int *)v4)[v18];
        if (v6->vf5() != 0xb) {
            v0 = v18;
            goto L004fdfb3;
        }
        if (loc32.f8 <= 0) {
            v0 = v18;
            goto L004fdfb3;
        }
        for (v7 = 0; v7 < loc32.f8; v7 = v7 + 1) {
            v8 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc40);
            v9 = v8->f0;
            v10 = v8->f4;
            if (v9 == 0) {
                if (!v10) {
                    goto L004fdfa6;
                }
            }
            v11 = g_005d2fa0;
            v12 = v11->f15c;
            if (v9 != v12->f164) {
                goto L004fdfd0;
            }
            if (v10 != v12->f168) {
                goto L004fdfd0;
            }
L004fdfa6:
            ;
        }
L004fdfb3:
        v18 = v0 + 1;
        v0 = v18;
        v19 = p1->f194;
        if (v18 >= v19->f8) {
            goto L004fe04f;
        }
    }
L004fdfd0:
    v14 = v11->f15c;
    v14->f164 = v8->f0;
    v14->f168 = v8->f4;
    if (v6->vf6(v9, v10) != 0) {
        v15 = g_005d2fa0->f15c->f354;
        v16 = 2;
L004fe021:
        v15->fn_00446c90(v16);
        fn_005275cc();
        return 1;
    }
    v15 = g_005d2fa0->f15c->f354;
    v16 = 3;
    goto L004fe021;
L004fe04f:
    fn_005275cc();
    return 0;
}
