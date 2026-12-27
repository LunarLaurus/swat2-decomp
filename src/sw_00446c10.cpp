// 0x00446c10 MATCH flags=/O2 size=31
typedef struct S1 S1;
struct S1 { int unk0[18]; int f48; int f4c; int f50; int f54; int fn_00446c10(int, int, int, int); };

int S1::fn_00446c10(int p1, int p2, int p3, int p4)
{
    this->f48 = p1;
    this->f4c = p2;
    this->f50 = p3;
    this->f54 = p4;
    return p3;
}
