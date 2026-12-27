// 0x004704b0 MATCH flags=/O2 size=19
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *fn_004704b0(void); };
struct S2 { S1 *fn_00470670(S1 *); };
extern S2 *g_005d23f4;

S1 *S1::fn_004704b0(void)
{
    return g_005d23f4 ? g_005d23f4->fn_00470670(this) : this;
}
