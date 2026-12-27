// 0x00490250 OPEN flags=/O2 size=400
// OPEN: DIFFERENT size differs: the object's function "?fn_00490250@S5@@QAEHHH@Z" is 336 bytes, declared 400; DISTANCE order=91 size=64 slots=0 regs_local=18 regs_eval=5 bytes=272
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
struct S2 { int f0; int f4; };
struct S3 { S6 *f0; int unk4; int unk8; int unkc; };
struct S4 { int f0; int f4; };
struct S5 { int fn_00490250(int, int); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0[35]; int f8c; };
extern int g_00541cf4;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00541d94;
extern int g_00541d98;
extern int g_005d2fa0;
int fn_00405b50(int, int, int, int);
char fn_00405de0(int);
int fn_004a9000(int, int);
int fn_004a9920(int, int, int, int, int);
int fn_005275f0(void);
int fn_005275fc(void);

int S5::fn_00490250(int p1, int p2)
{
    S5 *v0;
    int v1;
    int v2;
    int v4;
    int v5;
    S2 *v6;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S3 loc48;
    S1 loc32;

    v0 = this;
    fn_005275fc();
    loc32.f1c = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(p1, p2, 0xc0, &loc32, 1);
    v1 = loc32.f8;
    v2 = p1;
    p1 = 0;
    if (v1 <= 0) {
        goto L004903bb;
    }
L004902b5:
    v4 = loc32.f4;
    v5 = ((int *)v4)[p1];
    if (!((int (*)(void))g_00541d94)()) {
        goto L004903a5;
    }
    v6 = ((S2 * (__stdcall *)(S3 *, int, int))g_00541d18)(&loc48, 0, 0);
    if (!fn_00405b50(v2, p2, v6->f0, v6->f4)) {
        goto L004903a5;
    }
    if (!fn_00405de0(v5)) {
        goto L004903a5;
    }
    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0x13) {
        if (!((char (__stdcall *)(int, int))g_00541d98)(1, 0)) {
            goto L004903a5;
        }
    }
    v7 = ((S4 * (__stdcall *)(S1 *))g_00541d18)(&loc32);
    v8 = ((int (*)(int, int, int, int))g_00541d1c)(v2, p2, v7->f0, v7->f4);
    v9 = v8 / 0x20;
    if (v9 > 2) {
        if (v9 != 3) {
            if (v9 != 4) {
                if (v9 != 5) {
                    goto L004903a5;
                }
                v10 = 8;
L0049038c:
                fn_004a9920(v5, loc48.f0->f4->f8c, v2, p2, v10);
L004903a5:
                v11 = p1 + 1;
                p1 = v11;
                if (v11 < v1) {
                    goto L004902b5;
                }
L004903bb:
                return fn_005275f0();
            }
            v10 = 0xf;
            goto L0049038c;
        }
        v10 = 0x1e;
        goto L0049038c;
    }
    fn_004a9000(v5, loc48.f0->f4->f8c);
    goto L004903a5;
}
