// 0x0051c770 MATCH flags=/O2 size=58
typedef struct S1 S1;
struct S1 { int unk0[252]; int f3f0; int unk3f4; int unk3f8; int f3fc; void fn_0051c770(void); };
int fn_00401aa0(int);
int fn_00440420(int, int, int, int, int);

void S1::fn_0051c770(void)
{
    int v0;

    if (this->f3f0 != 0) {
        return;
    }
    this->f3fc = fn_00440420(v0 = fn_00401aa0(0x38), 0xe, 1, 0, 0);
    this->f3f0 = 1;
}
