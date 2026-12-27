// 0x00500db0 OPEN flags=/O2 size=38
// OPEN: DIFFERENT byte 2 (address 0x00500db2) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=2 bytes=8
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int f0; };
int __stdcall fn_00527b18(int, S1 *);

int __stdcall fn_00500db0(int p1)
{
    S1 loc4;

    loc4.f0 = 0;
    return fn_00527b18(p1, &loc4) != 0 ? loc4.f0 : 0;
}
