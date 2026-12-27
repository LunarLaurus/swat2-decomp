// 0x0042db70 OPEN flags=/O2 size=246
// OPEN: DIFFERENT size differs: the object's function "?fn_0042db70@S1@@QAEDPAUS2@@@Z" is 192 bytes, declared 246; DISTANCE order=39 size=54 slots=2 regs_local=12 regs_eval=3 bytes=149
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; char fn_0042db70(S2 *); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00574d14;
int fn_0042df30(int, S2 *);
S2 *fn_005272b0(int);

char S1::fn_0042db70(S2 *p1)
{
    int v0;
    int v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    S2 *v6;
    S3 *v7;
    int v9;

    ((int (*)(void))g_00541d94)();
    v0 = g_00541d98;
    v1 = ((int (__stdcall *)(int, int))v0)(0, 0);
    if ((v1 & 0xff) != 7) {
        if ((v1 & 0xff) != 5) {
            v2 = (char)(v1 & 0xff);
            v9 = -1;
            goto L0042dc51;
        }
    }
    v2 = ((char (__stdcall *)(int, int))v0)(0x3d, 0);
    if (v2 != 0) {
        v9 = -1;
    } else {
        v3 = g_00541d9c;
        ((int (__stdcall *)(int, int))v3)(0x3d, 1);
        v4 = ((int (__stdcall *)(int, int))v0)(0x1d, 0);
        if (((v4 & 0xff) + 1) <= 5) {
            v5 = (v4 & 0xff) + 1;
        } else {
            v5 = 5;
        }
        ((int (__stdcall *)(int, int))v3)(0x1d, v5);
        fn_0042df30(this->f4, p1);
        v6 = fn_005272b0(0x80);
        p1 = v6;
        if (v6) {
            v7 = v6->fn_00407530((int)&g_00574d14, 0, 1, 0, 0, 0, 0, 1);
        } else {
            v7 = 0;
        }
        v2 = (char)v7->fn_00407b70(1);
        v9 = -1;
    }
L0042dc51:
    return v2;
}
