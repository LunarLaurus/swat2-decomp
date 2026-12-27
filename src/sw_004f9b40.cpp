// 0x004f9b40 MATCH flags=/O2 size=13
typedef struct S1 S1;
struct S1 { int unk0; int f4; int fn_004f9b40(int); };

int S1::fn_004f9b40(int p1)
{
    return ((int *)this->f4)[p1];
}
