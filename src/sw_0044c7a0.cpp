// 0x0044c7a0 OPEN flags=/O2 size=70
// OPEN: DIFFERENT byte 8 (address 0x0044c7a8) differs; DISTANCE order=16 size=0 slots=0 regs_local=0 regs_eval=5 bytes=35
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0044b000(int, int, int, int, int, int); int fn_0044c7a0(int, S2 *); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
int __stdcall fn_0044c990(int, int, int, int, int);

int S1::fn_0044c7a0(int p1, S2 *p2)
{
    if (p2->f10 == -1) {
        return this->fn_0044b000(p2->fc, p1, p2->f8, p2->f0, p2->f4, p2->f18);
    }
    return fn_0044c990(p1, p2->f14, p2->f0, p2->f4, p2->f8);
}
