// 0x004b7ec0 MATCH flags=/O2 size=58
typedef struct S1 S1;
struct S1 { int unk0[251]; int f3ec; int unk3f0; int f3f4; int fn_004b7ec0(void); };
int fn_00401aa0(int);
int fn_00440420(int, int, int, int, int);

int S1::fn_004b7ec0(void)
{
    int v1;
    int v0;

    if (this->f3f4 != 0) {
        return this->f3f4;
    }
    v0 = fn_00440420(v1 = fn_00401aa0(0x55), 0xe, 1, 0, 0);
    this->f3ec = v0;
    this->f3f4 = 1;
    return v0;
}
