// 0x0050c920 OPEN flags=/O2 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_0050c920@S2@@QAEHHD@Z" is 96 bytes, declared 92 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=7 size=4 slots=0 regs_local=2 regs_eval=0 bytes=14
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; };
struct S2 { int fn_0050c920(int, char); };
extern int g_005caefc;
int fn_005051b0(int, int, int, int, int);
int __stdcall fn_00527620(int, int);
extern "C" __declspec(dllimport) int rand(void);

int S2::fn_0050c920(int p1, char p2)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = p1 ? (S1 *)((int)this + 0x24) : p2 != 0 ? (S1 *)((int)this + 0x60) : (S1 *)((int)this + 0x38);
    v1 = v0->f8;
    if (v1 == 0) {
        fn_005051b0((int)&g_005caefc, v1, v1, v1, v1);
        return 0;
    }
    v2 = rand();
    v3 = v0->f4;
    v4 = ((int *)v3)[v2 % v1];
    fn_00527620(v2 % v1, 1);
    return v4;
}
