// 0x00491610 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00491610@@YAHPAUS1@@HHHH@Z" is 128 bytes, declared 124 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=24 size=4 slots=0 regs_local=0 regs_eval=3 bytes=103
typedef struct S1 S1;
struct S1 { int f0; int f4; };
extern int g_00541918;
int fn_004915e0(int, int);
extern "C" __declspec(dllimport) int rand(void);

int fn_00491610(S1 *p1, int p2, int p3, int p4, int p5)
{
    int v0;
    int v5;
    int v7;
    int v2;
    int v4;

    v0 = p4 * 2;
    if (--p5) {
        while (1) {
            v4 = (v2 = rand()) % (p4 * 2) + p2 - p4;
            v5 = rand();
            v7 = v5 % v0 + p3 - p4;
            if (fn_004915e0(v4, v7) != 0) {
                break;
            }
            if ((p5 -= 1) == 0) {
                return 0;
            }
        }
        p1->f0 = v4;
        p1->f4 = v7;
        return 1;
    }
    return 0;
}
