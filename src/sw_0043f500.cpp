// 0x0043f500 OPEN flags=/O2 size=35
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f500@S1@@QAEHXZ" is 32 bytes, declared 35; DISTANCE order=5 size=3 slots=0 regs_local=1 regs_eval=1 bytes=18
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_0043f500(void); };
int __stdcall fn_005278a2(int);
int fn_005278a8(void);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);

int S1::fn_0043f500(void)
{
    int v0 = CreateSolidBrush(0x2bfbfbf);

    fn_005278a8();
    fn_005278a2(v0);
    return 1;
}
