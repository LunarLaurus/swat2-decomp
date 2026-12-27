// 0x0041c400 OPEN flags=/O2 size=424
// OPEN: DIFFERENT size differs: the object's function "?fn_0041c400@S5@@QAEHHHH@Z" is 368 bytes, declared 424; DISTANCE order=101 size=56 slots=0 regs_local=9 regs_eval=4 bytes=304
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int fn_0041c400(int, int, int); };
struct S6 { int f0; int unk4; int unk8; int unkc; };
struct S7 { int f0; int unk4; };
struct S8 { int unk0[285]; int f474; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d25b0;
extern S8 *g_005d2fa0;
int fn_00405b50(int, int, int, int);
char fn_00405de0(int);
int fn_00419e90(int, int);
int fn_004a9000(int, int);
int fn_004a9920(int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);

int S5::fn_0041c400(int p1, int p2, int p3)
{
    int v0;
    int v3;
    int v4;
    int v5;
    S2 *v6;
    int v7;
    S3 *v8;
    int v9;
    int v10;
    S1 *v11;
    int v12;
    S4 *v13;
    int v14;
    int v15;
    S6 loc64;
    S7 loc48;
    S1 loc40;
    S1 loc32;

    if (g_005d25b0 == 0xf) {
        if (g_005d2fa0->f474 == 1) {
            goto L0041c44a;
        }
        v15 = fn_00419e90(this->f4, p3);
        goto L0041c593;
    }
L0041c44a:
    fn_005275fc();
    loc32.f1c = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(p1, p2, 0x80, &loc32, 1);
    v0 = loc32.f8;
    v14 = 0;
    if (v0 <= 0) {
        goto L0041c582;
    }
    v3 = g_00541d18;
L0041c499:
    v4 = loc32.f4;
    v5 = ((int *)v4)[v14];
    if (!((int (*)(void))g_00541d94)()) {
        goto L0041c56d;
    }
    v6 = ((S2 * (__stdcall *)(int, int, int))v3)((int)&loc64, 0, 0);
    if (!fn_00405b50(p3, v7, v6->f0, v6->f4)) {
        goto L0041c56d;
    }
    if (!fn_00405de0(v5)) {
        goto L0041c56d;
    }
    if (!((char (__stdcall *)(int, int))g_00541d98)(1, 0)) {
        goto L0041c56d;
    }
    v8 = ((S3 * (__stdcall *)(int))v3)((int)&loc48);
    v9 = ((int (*)(int, int, int, int))g_00541d1c)(p3, v7, v8->f0, v8->f4);
    v10 = v9 / 0x20;
    if (v10 > 2) {
        if (v10 != 3) {
            if (v10 != 4) {
                goto L0041c56d;
            }
            v11 = &loc32;
            v12 = 0x3c;
L0041c558:
            v13 = ((S4 * (__stdcall *)(S1 *, int))v3)(v11, v12);
            fn_004a9920(v5, p3, v13->f0, v13->f4);
L0041c56d:
            v14 = v14 + 1;
            if (v14 < v0) {
                goto L0041c499;
            }
L0041c582:
            loc32.f1c = -1;
            v15 = fn_005275f0();
L0041c593:
            return v15;
        }
        v11 = &loc40;
        v12 = 0x64;
        goto L0041c558;
    }
    fn_004a9000(v5, p3);
    goto L0041c56d;
}
