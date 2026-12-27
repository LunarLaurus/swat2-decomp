// 0x00471d60 OPEN flags=/O2 size=517
// OPEN: DIFFERENT size differs: the object's function "?fn_00471d60@S1@@QAEXXZ" is 496 bytes, declared 517; DISTANCE order=135 size=21 slots=1 regs_local=24 regs_eval=4 bytes=368
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[29]; int f74; int f78; int unk7c; int unk80; int f84; S6 *f88; void fn_00471d60(void); char fn_00472000(int); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[114]; int f1c8; int unk1cc[134]; int f3e4; S2 *f3e8; int fn_00507310(short); int fn_00509260(void); int fn_00509270(int); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int fn_004a2760(void); };
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057bfe0;
extern int g_0057c01c;
extern int g_0057c044;
extern int g_0057c06c;
extern S4 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
S2 *fn_005272b0(int);
int fn_00527668(void);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527ce6(int);

void S1::fn_00471d60(void)
{
    S1 *v0;
    S3 *v3;
    int v4;
    int v5;
    S4 *v7;
    S4 *v9;
    int v10;
    int v12;
    S4 *v15;
    int v16;
    S5 *v17;
    int v18;
    int v19;
    S2 *v22;
    S1 *v23;

    v0 = this;
    v22 = fn_005272b0(0x80);
    if (v22) {
        v3 = v22->fn_00407530((int)&g_0057c06c, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v3 = 0;
    }
    v3->fn_00407b70(1);
    v4 = this->f78;
    if (v4 > 0) {
        v5 = 0;
        do {
            if (!this->fn_00472000(((int *)this->f74)[v5])) {
                goto L00471f52;
            }
            v5 += 1;
        } while (v5 < v4);
    }
    fn_00527ce6((int)this + 0x70);
    v7 = g_005d2fa0;
    if (v7->f3e8 != 0) {
        goto L00471e68;
    }
    if (!v7->f1c8) {
        goto L00471e48;
    }
    fn_005051b0((int)&g_0057c044, 0, 0, 0, 0);
    return;
L00471e48:
    fn_005051b0((int)&g_0057c01c, 0, 0, 0, 0);
    return;
L00471e68:
    if (this->f84 < 0) {
        fn_005051b0((int)&g_0057bfe0, 0, 0, 0, 0);
        return;
    }
    g_005d2fa0->fn_00509270(v7->fn_00509260() - this->f84);
    v9 = g_005d2fa0;
    v10 = 0;
    v22 = v9->f3e8;
    if ((int)v22 <= 0) {
        v23 = this;
    } else {
        v12 = 0;
        v23 = this;
L00471ecd:
        v15 = g_005d2fa0;
        v16 = v15->f3e4;
        v17 = (S5 *)((int *)v16)[v12];
        v18 = v17->f8;
        if (v18 <= 0) {
            v10 = v12;
        } else {
            v19 = 0;
L00471ee5:
            g_005d2fa0->fn_00507310(((short *)v17->f4)[v19]);
            ((int (__stdcall *)(int, int))g_00541d9c)(0x3a, (((int (__stdcall *)(int, int))g_00541d98)(0x3a, 0) & 0xff) + 1);
            v19 = v19 + 1;
            if (v19 < v18) {
                goto L00471ee5;
            }
            v23 = v0;
        }
        v12 = v10 + 1;
        v10 = v12;
        if (v12 < (int)v22) {
            goto L00471ecd;
        }
    }
    fn_005278c0(1);
    v23->f88->fn_004a2760();
    fn_00527668();
L00471f52:
    ;
}
