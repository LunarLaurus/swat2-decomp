// 0x004aa010 OPEN flags=/O2 size=60
// OPEN: DIFFERENT size differs: the object's function "?fn_004aa010@S1@@QAEHXZ" is 64 bytes, declared 60 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=11 size=4 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[28]; S2 *f70; int fn_004aa010(void); int fn_004aa050(void); };
struct S2 { int unk0[1071]; int f10bc; int unk10c0[64]; int f11c0; };
int fn_00527662(void);
int __stdcall fn_005278c0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S1::fn_004aa010(void)
{
    this->fn_004aa050();
    this->f70->f11c0 = 0;
    InvalidateRect(this->f70->f10bc, 0, 0);
    fn_005278c0(1);
    return fn_00527662();
}
