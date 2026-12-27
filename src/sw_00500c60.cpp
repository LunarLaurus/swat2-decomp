// 0x00500c60 MATCH flags=/O2 size=51
typedef struct S1 S1;
struct S1 { int fn_00500c10(void); };
extern int g_005d2e38;
extern unsigned char g_005d2e54;
int fn_00528150(int);
void fn_00500ca0(void);

int fn_00500c60(void)
{
    if (!(1 & g_005d2e54)) {
        g_005d2e54 |= 1;
        ((S1 *)&g_005d2e38)->fn_00500c10();
        fn_00528150((int)fn_00500ca0);
    }
    return (int)&g_005d2e38;
}
