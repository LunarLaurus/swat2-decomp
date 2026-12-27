// 0x00522e70 OPEN flags=/O2 size=280
// OPEN: DIFFERENT size differs: the object's function "?fn_00522e70@S2@@QAEXHH@Z" is 224 bytes, declared 280; DISTANCE order=65 size=56 slots=0 regs_local=19 regs_eval=3 bytes=180
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S3 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; };
struct S2 { int fn_00522980(void); void fn_00522e70(int, int); };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[85]; S5 *f154; };
struct S5 { int unk0[12]; int f30; };
extern int g_00541c1c;
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fa0;
int fn_004a9000(int, S2 *);
int fn_00527794(void);
int __stdcall fn_005277a0(int);

void S2::fn_00522e70(int p1, int p2)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;
    S3 *v5;
    int v6;
    S1 loc40;

    v0 = this;
    fn_005277a0(0xa);
    v1 = g_00541d94;
    ((int (*)(void))v1)();
    v2 = g_00541d98;
    v3 = ((int (__stdcall *)(int, int))v2)(0, 0) & 0xff;
    if (!((int (__stdcall *)(int, int, S1 *))g_00541c1c)(p1, p2, &loc40)) {
        v0 = this;
        goto L00522f3b;
    }
    if (!loc40.f4) {
        v0 = this;
        goto L00522f3b;
    }
    v4 = loc40.f4;
L00522ef5:
    v5 = v4->f0;
    v6 = v4->f8;
    if (!((int (*)(void))v1)()) {
        goto L00522f33;
    }
    switch (((int (__stdcall *)(int, int))v2)(0, 0) & 0xff) {
    default:
        goto L00522f19;
    case 0xa:
        if (v3 == 1) {
            goto L00522f78;
        }
        if (v3 == 2) {
            goto L00522f78;
        }
        goto L00522f2f;
    case 0xb:
L00522f2f:
        if (!v3) {
            fn_004a9000(v6, v0);
        } else {
L00522f33:
            if (v5 != 0) {
                v4 = v5;
                goto L00522ef5;
            }
L00522f3b:
            v0->fn_00522980();
        }
L00522f42:
        fn_00527794();
        return;
    }
L00522f19:
    goto L00522f33;
L00522f78:
    fn_004a9000(v6, v0);
    goto L00522f42;
}
