// 0x00442b40 MATCH flags=/O2 size=30
typedef struct S1 S1;
struct S1 { int unk0[64]; int f100; int fn_00442aa0(char); int fn_00442b40(void); };

int S1::fn_00442b40(void)
{
    this->fn_00442aa0(!this->f100);
    return this->f100;
}
