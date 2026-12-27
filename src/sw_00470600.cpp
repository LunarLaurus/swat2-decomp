// 0x00470600 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fn_00470590(int); int fn_00470600(int); };

int S1::fn_00470600(int p1)
{
    return this->fn_00470590(this->f8 + p1);
}
