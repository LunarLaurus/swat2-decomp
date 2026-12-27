// 0x004d0f60 MATCH flags=/O2 size=13
typedef struct S1 S1;
struct S1 { int unk0; int f4; int fn_004d0f60(void); };
int fn_005273d0(int);

int S1::fn_004d0f60(void)
{
    return fn_005273d0(this->f4);
}
