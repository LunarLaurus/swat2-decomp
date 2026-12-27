// 0x00447b80 MATCH flags=/O2 size=23
typedef struct S1 S1;
struct S1 { int unk0[29]; int f74; int fn_00446dc0(int, int, int, int, int); int fn_00447b80(int); };

int S1::fn_00447b80(int p1)
{
    return this->fn_00446dc0(this->f74, p1, 1, 1, 1);
}
