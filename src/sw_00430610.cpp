// 0x00430610 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00430610@@YAHHHHH@Z" is 80 bytes, declared 123; DISTANCE order=31 size=43 slots=0 regs_local=2 regs_eval=0 bytes=64
// OPEN: tried: Reddington search over spellings.
int fn_00430690(int, int);
int fn_00528170(void);
extern "C" __declspec(dllimport) int rand(void);

int fn_00430610(int p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    int v9;

    v0 = rand();
    v1 = v0 % 0x64 - p2;
    if (v1 >= 0) {
    } else {
        v1 = 0;
    }
    if (v1 < p1) {
        p4 = fn_00430690(p3, p4);
        p2 = p1 - v1;
        v9 = fn_00528170();
    } else {
        v9 = 0;
    }
    if (v9 < 0) {
        return 0;
    }
    if (v9 <= 0xc8) {
    } else {
        v9 = 0xc8;
    }
    return v9;
}
