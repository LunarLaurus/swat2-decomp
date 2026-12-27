// 0x0046ed70 OPEN flags=/O2 size=70
// OPEN: DIFFERENT size differs: the object's function "?fn_0046ed70@S1@@QAEXXZ" is 80 bytes, declared 70 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=13 size=10 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_0046ed70(void); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int unk8; int unkc; };
struct S4 { int fn_00447cf0(S2 *); };
S4 *fn_0046d340(void);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S3 *);

void S1::fn_0046ed70(void)
{
    S2 loc24;
    S3 loc16;

    if (fn_0046d340()) {
        GetWindowRect(this->f20, &loc16);
        loc24.f0 = loc16.f0;
        loc24.f4 = loc16.f4;
        fn_0046d340()->fn_00447cf0(&loc24);
    }
}
