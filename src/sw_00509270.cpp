// 0x00509270 MATCH flags=/O2 size=54
typedef struct S1 S1;
struct S1 { int unk0[303]; int f4bc; int fn_00509270(int); };
extern int g_005cae84;
int fn_005051b0(int, int, int, int, int);

int S1::fn_00509270(int p1)
{
    if ((this->f4bc - p1) < 0) {
        fn_005051b0((int)&g_005cae84, 0, 0, 0, 0);
        return 0;
    }
    this->f4bc -= p1;
    return 1;
}
