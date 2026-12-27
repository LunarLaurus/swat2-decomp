// 0x0043dde0 MATCH flags=/O2 size=22
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; S2 *f1c; void fn_0043dde0(void); };
struct S2 { int fn_00407b70(int); };

void S1::fn_0043dde0(void)
{
    this->f1c->fn_00407b70(1);
    this->f14 = 1;
}
