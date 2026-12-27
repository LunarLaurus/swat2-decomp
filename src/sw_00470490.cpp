// 0x00470490 MATCH flags=/O2 size=25
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned int f0; S1 *fn_00470490(void); };
struct S2 { S1 *fn_004706c0(S1 *); };
extern int g_005491d8;
extern S2 *g_005d23f4;

S1 *S1::fn_00470490(void)
{
    this->f0 = (int)&g_005491d8;
    return g_005d23f4 ? g_005d23f4->fn_004706c0(this) : this;
}
