// 0x00445da0 OPEN flags=/O2 size=105
// OPEN: DIFFERENT size differs: the object's function "?fn_00445da0@@YAHPAUS1@@PAUS2@@@Z" is 112 bytes, declared 105 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=19 size=7 slots=0 regs_local=8 regs_eval=0 bytes=58
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { S4 *f0; };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; };
extern int g_0054198c;
int __stdcall fn_005277d6(int);
int fn_005279c2(void);
int fn_005279c8(void);
extern "C" __declspec(dllimport) S3 *strchr(int, int);

int fn_00445da0(S1 *p1, S2 *p2)
{
    int v0;
    S3 *v1;
    S4 *v2;

    v0 = 1;
    do {
        v1 = strchr(p1->f0, 0xa);
        v1->f0 = 0;
        fn_005277d6(p1->f0);
        fn_005279c8();
        fn_005279c2();
        v2 = p2->f0;
        if (*(int *)((char *)v2 - 8) > 0) {
            if (v2->f0 == 0x3b) {
                goto L00445df8;
            }
            v0 = 0;
        }
L00445df8:
        p1->f0 = (int)v1 + 1;
    } while (v0 != 0);
    return v0;
}
