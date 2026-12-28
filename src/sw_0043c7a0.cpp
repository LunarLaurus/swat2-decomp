// 0x0043c7a0 OPEN flags=/O2 size=42
// OPEN: DIFFERENT size differs: the object's function "?fn_0043c7a0@S@@QAEPAU1@HH@Z" is 48 bytes, declared 42 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=6 size=6 slots=0 regs_local=0 regs_eval=0 bytes=21
extern int g_005436e8;
extern int g_005436e0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    void fn_0043eda0(int);
    S* fn_0043c7a0(int p0, int p1);
};

S* S::fn_0043c7a0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_1c = 0;
    f_24 = 0;
    f_00 = &g_005436e8;
    f_04 = &g_005436e0;
    f_20 = p1;
    return this;
}
