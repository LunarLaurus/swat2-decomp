// 0x00448fb0 OPEN flags=/O2 size=87
// OPEN: DIFFERENT size differs: the object's function "?fn_00448fb0@S1@@QAEPAU1@HHH@Z" is 96 bytes, declared 87 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=14 size=9 slots=0 regs_local=0 regs_eval=1 bytes=15
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; S1 *fn_00448fb0(int, int, int); };
struct S2 { int f0; int unk4; int unk8; int unkc; };
int fn_00527830(void);
int fn_005278b4(void);
int __stdcall fn_00527a34(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S2 *, int, int);

S1 *S1::fn_00448fb0(int p1, int p2, int p3)
{
    S2 loc16;

    GetClientRect(this->f20, &loc16);
    if ((PtInRect(&loc16, p2, p3) == 0) && fn_00527a34(GetParent(this->f20))) {
        fn_005278b4();
    }
    fn_00527830();
    return this;
}
