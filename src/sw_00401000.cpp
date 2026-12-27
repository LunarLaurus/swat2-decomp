// 0x00401000 MATCH flags=/O2 size=30
int fn_00401020(int, int, int);
extern int (__fastcall *g_00541d94)(int);
void fn_00401000(int a, int b, int c)
{
    int v = g_00541d94(a);
    fn_00401020(v, b, c);
}
