// 0x00402750 OPEN flags=/O2 /GX size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_00402750@@YAHHPAUS1@@@Z" is 144 bytes, declared 94 (if the 50 extra bytes are the file's own static init and exit code, declare behind=50 on the header line); DISTANCE order=41 size=50 slots=0 regs_local=6 regs_eval=5 bytes=76
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; };
int __stdcall fn_00527602(int, int);
int __stdcall fn_00527608(int, int);
extern "C" __declspec(dllimport) int rand(void);

int fn_00402750(int p1, S1 *p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;

    if (p1 <= 0) {
        v1 = fn_00527608(0, -1);
        goto L0040277e;
    }
    v0 = 0;
    for (;;) {
        if ((v0 + 1) >= p1) {
            break;
        }
        v0 += 1;
    }
    v1 = fn_00527602(p2->f8, v0);
L0040277e:
    if ((p1 - 1) <= 0) {
        return v1;
    }
    v2 = p1 - 1 + 1;
    v3 = p1 - 1;
L00402786:
    v4 = rand();
    v1 = p2->f4;
    v6 = ((int *)v1)[v4 % v2];
    ((int *)v1)[v4 % v2] = ((int *)v1)[v3 - 1 + 1];
    ((int *)p2->f4)[v3 - 1 + 1] = v6;
    if ((v3 - 1) > 0) {
        v2 -= 1;
        v3 -= 1;
        goto L00402786;
    }
    return v1;
}
