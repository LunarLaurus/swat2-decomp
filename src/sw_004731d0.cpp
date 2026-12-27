// 0x004731d0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_004731d0@S2@@QAEHXZ" is 80 bytes, declared 67 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=18 size=13 slots=0 regs_local=2 regs_eval=0 bytes=21
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int fn_004731d0(void); };
extern "C" __declspec(dllimport) int rand(void);

int S2::fn_004731d0(void)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v7;
    int v8;
    int v10;

    v3 = 0;
    v0 = (S1 *)((int)this + 8);
    v1 = v0;
    for (v2 = 7; v2 != 0; v2 = v2 - 1, v1 = (S1 *)((int)v1 + 4)) {
        v3 += v1->f0;
    }
    if (v3 == 0) {
        return 0;
    }
    v8 = (unsigned int)rand() % v3;
    for (v7 = 0; (unsigned int)v7 < 7; v7 = v7 + 1, v8 -= v10, v0 = (S1 *)((int)v0 + 4)) {
        v10 = v0->f0;
        if ((unsigned int)v8 < (unsigned int)v10) {
            return v7;
        }
    }
    return v7;
}
