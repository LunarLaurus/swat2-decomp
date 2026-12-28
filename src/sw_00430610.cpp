// 0x00430610 OPEN flags=/O2 size=123
// OPEN: DIFFERENT size differs: the object's function "?fn_00430610@@YAHHHHH@Z" is 112 bytes, declared 123; DISTANCE order=25 size=11 slots=0 regs_local=3 regs_eval=4 bytes=94
int fn_00430690(unsigned int, int);
int fn_00528170(void);
extern "C" __declspec(dllimport) int rand(void);

int fn_00430610(int p1, int p2, int p3, int p4)
{
    int v2;
    char v0;
    int v1;
    int v9;

    v1 = v0 % v2 - p2;
    v2 = 0x64;
    if ((rand() % 0x64 - p2) < 0) {
        v1 = 0;
    }
    if (v1 < (unsigned short)p1) {
        p4 = fn_00430690(p3, p4);
        v9 = fn_00528170();
        p2 = p1 - v1;
    } else {
        v9 = 0;
    }
    if (v9 < 0) {
        return 0;
    }
    if (v9 > 0xc8) {
        v9 = 0xc8;
    }
    return v9;
}
