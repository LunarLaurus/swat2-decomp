// 0x00402750 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_00402750@@YAXHPAUS1@@@Z" is 96 bytes, declared 94 (if the 2 extra bytes are the file's own static init and exit code, declare behind=2 on the header line); DISTANCE order=17 size=2 slots=0 regs_local=12 regs_eval=0 bytes=76
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; };
int __stdcall fn_00527602(int, char);
int __stdcall fn_00527608(int, int);
extern "C" __declspec(dllimport) int rand(void);

void fn_00402750(int p1, S1 *p2)
{
    int v0;
    int v3;
    int v5;
    int v6;

    fn_00527608(0, -1);
    for (v0 = 0; v0 < p1; v0 += 1) {
        fn_00527602(p2->f8, v0);
    }
    if (--p1 <= 0) {
        return;
    }
    v3 = p1 + 1;
L00402786:
    v5 = rand();
    p1 -= 1;
    ((int *)(v6 = p2->f4))[v5 % v3] = *((int *)v6 + p1 + 1);
    ((int *)p2->f4)[(unsigned char)p1 + 1] = ((int *)v6)[v5 % v3];
    if (0 > 0) {
        v3 -= 1;
        goto L00402786;
    }
}
