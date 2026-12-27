// 0x005165d0 OPEN flags=/O2 size=392
// OPEN: DIFFERENT size differs: the object's function "?fn_005165d0@@YAXPAUS6@@PAUS2@@@Z" is 304 bytes, declared 392; DISTANCE order=57 size=88 slots=4 regs_local=13 regs_eval=0 bytes=265
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int unk8; int fc; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; int unk8[11]; int f34; int unk38; int f3c; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
extern int g_00541ce0;
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541cfc;
int fn_00405b50(int, int, int, int, int, int);
int fn_00527626(void);
int fn_0052762c(void);

void fn_005165d0(S6 *p1, S2 *p2)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S7 *v6;
    int v7;
    S4 loc108;
    S3 loc100;
    S1 loc84;
    S5 loc64;

L005165d0:
    fn_0052762c();
    loc64.f3c = 0;
    ((int (__stdcall *)(int, int, int, int, S1 *))g_00541cfc)(p1->f0, p1->f4, p2->f0, p2->f4, &loc84);
    ((int (*)(void))g_00541ce0)();
    v0 = loc84.f8;
    if (!v0) {
        goto L005166f8;
    }
L0051663a:
    v1 = (S2 *)(v0 - 2);
    p2 = v1;
    if ((int)v1 <= 0) {
        goto L005166f8;
    }
L0051664c:
    v2 = g_00541ce4;
    loc100.fc = 0x10;
    v3 = 8;
    v4 = 0;
L0051665f:
    v5 = loc84.f4;
    loc100.f0 = *(int *)((char *)(v5 + v3) - 8);
    loc100.f4 = *(int *)((char *)(v5 + v3) - 4);
    loc108.f0 = *(int *)(v5 + v3);
    // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
    loc108.f4 = *(int *)((char *)(v5 + v3) + 4);
    ((int (*)(S3 *, S4 *, int, int, S5 *))g_00541ce8)(&loc100, &loc108, 0x10, loc100.fc, &loc64);
    if (!((int (*)(S5 *))v2)(&loc64)) {
        goto L005166e3;
    }
L005166b3:
    if (fn_00405b50(loc64.f0, loc64.f4, p1->f0, p1->f4, 0, 0) != 0) {
        goto L0051671e;
    }
L005166d5:
    if (((int (*)(S5 *))v2)(&loc64) != 0) {
        goto L005166b3;
    }
L005166e3:
    v4 += 2;
    if (v4 < (int)p2) {
        v3 += 8;
        goto L0051665f;
    }
L005166f8:
    fn_00527626();
    return;
L0051671e:
    v6->f0 = loc64.f0;
    v6->f4 = loc64.f4;
    fn_00527626();
    return;
}
