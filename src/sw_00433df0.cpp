// 0x00433df0 MATCH flags=/O2 size=21
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; S2 *f4; int fn_00433df0(void); int fn_005164f0(void); };
struct S2 { int unk0[87]; char unk15c; unsigned char f15d; };
extern int g_00544bc0;

int S1::fn_00433df0(void)
{
    this->f0 = (int)&g_00544bc0;
    this->f4->f15d = 0;
    return this->fn_005164f0();
}
