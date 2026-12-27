// 0x0050cfd0 MATCH flags=/O2 size=23
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[91]; S2 *f16c; int fn_0050cfd0(int); };
struct S2 { int unk0; int unk4; int f8; };
int __stdcall fn_00527614(int, int);

int S1::fn_0050cfd0(int p1)
{
    return fn_00527614(this->f16c->f8, p1);
}
