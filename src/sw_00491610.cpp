// 0x00491610 OPEN flags=/O2 /GX size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00491610@@YAHPAUS1@@HHHH@Z" is 176 bytes, declared 124 (if the 52 extra bytes are the file's own static init and exit code, declare behind=52 on the header line); DISTANCE order=54 size=52 slots=0 regs_local=1 regs_eval=4 bytes=74
typedef struct S1 S1;
struct S1 { int f0; int f4; };
extern int g_00541918;
int fn_004915e0(int, int);
extern "C" __declspec(dllimport) int rand(void);

int fn_00491610(S1 *p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;

    v0 = p4 * 2;
    p5 = p5 - 1;
    if (!p5) {
        return 0;
    }
    do {
        v2 = rand();
        v3 = v2 % v0 + p2;
        v4 = v3 - p4;
        v5 = rand();
        v6 = v5 % v0 + p3;
        v7 = v6 - p4;
        if (fn_004915e0(v4, v7) != 0) {
            p1->f0 = v4;
            p1->f4 = v7;
            return 1;
        }
        p5 = p5 - 1;
    } while (p5 != 0);
    return 0;
}
