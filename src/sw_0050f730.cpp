// 0x0050f730 MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; int fn_0050f730(int); };

int S1::fn_0050f730(int p1)
{
    return p1 == this->f4 ? this->f8 : this->f4 & ((p1 != this->f8) - 1);
}
