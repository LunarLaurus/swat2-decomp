// 0x00507d60 MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { int fn_00507d60(int); int fn_00507d80(int); int fn_00508710(int); };

int S1::fn_00507d60(int p1)
{
    return this->fn_00507d80(this->fn_00508710(p1));
}
