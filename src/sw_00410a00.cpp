// 0x00410a00 OPEN flags=/O2 size=626
// OPEN: DIFFERENT size differs: the object's function "?fn_00410a00@S6@@QAEXHHHHPAUS7@@H@Z" is 576 bytes, declared 626; DISTANCE order=145 size=50 slots=0 regs_local=15 regs_eval=10 bytes=503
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
typedef struct S10 S10;
struct S1 { int unk0[86]; S10 *f158; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; };
struct S3 { int f0; int f4; int unk8; int fc; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; int unk8[11]; int f34; int unk38; int f3c; };
struct S6 { int unk0[11]; int f2c; void fn_00410a00(int, int, int, int, S7 *, int); };
struct S7 { int f0; int f4; };
struct S8 { int f0; };
struct S9 { int unk0; int f4; };
struct S10 { int unk0[41]; int fa4; };
extern int g_00541ce0;
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541cfc;
extern int g_00541d08;
extern int g_00541d1c;
int fn_00405b50(int, int, int, int, S9 *, S8 *);
int fn_00427350(int);
int fn_00527626(void);
int fn_0052762c(void);

void S6::fn_00410a00(int p1, int p2, int p3, int p4, S7 *p5, int p6)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v5;
    int v6;
    S8 loc120;
    S9 loc116;
    S4 loc108;
    S3 loc100;
    S2 loc84;
    S5 loc64;

    p6 <<= 4;
    if (((int (*)(int, int, int, int))g_00541d1c)(p1, p2, p3, p4) > (p6 << 4)) {
        goto L00410a8b;
    }
    this->f2c = 0;
    if (!fn_00405b50(p1, p2, p3, p4, &loc116, &loc120)) {
        v0 = 0;
    } else {
        goto L00410c2c;
L00410a8b:
        v0 = 0;
    }
    if (this->f2c != v0) {
        goto L00410a9e;
    }
    this->f2c = 1;
    goto L00410c2c;
L00410a9e:
    this->f2c = v0;
    fn_0052762c();
    v1 = g_00541cfc;
    loc64.f3c = v0;
    ((S1 * (*)(void))v1)();
    if (!((int (__stdcall *)(int, int))g_00541d08)(p1 >> 4, p2 >> 4)) {
        goto L00410afd;
    }
    if (!fn_00427350((int)&p1)) {
        goto L00410c18;
    }
L00410afd:
    ((int (__stdcall *)(int, int, int, int, S2 *))v1)(p1, p2, p3, p4, &loc84);
    ((int (*)(void))g_00541ce0)();
    v2 = p3;
    p3 = v0;
    loc116.f4 = loc84.f8 - 2;
    if (loc116.f4 <= 0) {
        goto L00410c18;
    }
    loc100.fc = 0x10;
    v3 = 8;
    v6 = loc84.f8 - 2;
    for (;;) {
        v5 = loc84.f4;
        loc100.f0 = *(int *)((char *)(v5 + v3) - 8);
        loc100.f4 = *(int *)((char *)(v5 + v3) - 4);
        loc108.f0 = *(int *)(v5 + v3);
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        loc108.f4 = *(int *)((char *)(v5 + v3) + 4);
        ((int (*)(S3 *, S4 *, int, int, S5 *))g_00541ce8)(&loc100, &loc108, 0x10, loc100.fc, &loc64);
        if (!((int (*)(S5 *))g_00541ce4)(&loc64)) {
        } else {
L00410bab:
            if (((int (*)(int, int, int, int))g_00541d1c)(loc64.f0, loc64.f4, v2, p4) <= (p6 / 2)) {
                if (fn_00405b50(loc64.f0, loc64.f4, v2, p4, &loc116, &loc120) != 0) {
                    goto L00410c43;
                }
            }
            if (((int (*)(S5 *))g_00541ce4)(&loc64) != 0) {
                goto L00410bab;
            }
            v6 = loc116.f4;
        }
        p3 += 2;
        if ((p3 + 2) >= v6) {
            break;
        }
        v3 += 8;
    }
L00410c18:
    loc64.f3c = -1;
    fn_00527626();
L00410c2c:
L00410c2e:
    return;
L00410c43:
    loc64.f3c = -1;
    p5->f0 = loc64.f0;
    p5->f4 = loc64.f4;
    fn_00527626();
    goto L00410c2e;
}
