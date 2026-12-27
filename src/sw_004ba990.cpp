// 0x004ba990 OPEN flags=/O2 size=92
// OPEN: DIFFERENT byte 71 (address 0x004ba9d7) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=1 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { void fn_004ba990(S2 *); int fn_004ba9f0(int, int, int); int fn_004bacc0(void); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0[244]; int f3d0; };
extern S3 *g_005d2fa0;
int __stdcall fn_00527614(int, int);

void S1::fn_004ba990(S2 *p1)
{
    int v0;

    this->fn_004ba9f0(0, 3, v0 = this->fn_004bacc0());
    this->fn_004ba9f0(1, 1, v0);
    this->fn_004ba9f0(2, 2, v0);
    this->fn_004ba9f0(3, 4, v0);
    fn_00527614(p1->f8, ((int *)g_005d2fa0->f3d0)[v0]);
}
