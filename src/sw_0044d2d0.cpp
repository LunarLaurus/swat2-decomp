// 0x0044d2d0 OPEN flags=/O2 size=35
// OPEN: DIFFERENT byte 16 (address 0x0044d2e0) differs; DISTANCE order=7 size=0 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int unk0[59]; int fec; int fn_0044d2d0(void); };
int fn_005027a0(void);
int __stdcall fn_00502f70(S1 *, int);
int fn_00527b1e(void);

int S1::fn_0044d2d0(void)
{
    int v0;

    fn_00527b1e();
    v0 = this->fec;
    if (!v0) {
        return v0;
    }
    fn_005027a0();
    v0 = fn_00502f70(this, 0);
    return v0;
}
