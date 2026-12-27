// 0x0048b4b0 OPEN flags=/O2 size=41
// OPEN: DIFFERENT byte 14 (address 0x0048b4be) differs; DISTANCE order=2 size=0 slots=0 regs_local=1 regs_eval=0 bytes=5
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[17]; int f44; int f48; S1 *fn_0048b4b0(int, int, int); };
int fn_005027a0(void);
int __stdcall fn_00502f70(S1 *, int);
int fn_00527830(void);

S1 *S1::fn_0048b4b0(int p1, int p2, int p3)
{
    fn_00527830();
    if ((this->f44 == 0) && this->f48) {
        fn_00502f70(this, 2);
        fn_005027a0();
    }
    return this;
}
