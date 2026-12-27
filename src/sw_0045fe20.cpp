// 0x0045fe20 MATCH flags=/O2 size=30
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[17]; S2 *f44; int unk48[169]; int f2ec; int fn_0045fe20(int); };
struct S2 { int unk0; int unk4; int f8; };
int __stdcall fn_00527602(int, int);

int S1::fn_0045fe20(int p1)
{
    return this->f2ec != 0 ? this->f2ec : fn_00527602(this->f44->f8, p1);
}
