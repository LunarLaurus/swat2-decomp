// 0x00502090 MATCH flags=/O2 size=93
extern int g_00541c40;
extern int g_00585b20;
extern int g_005c8984;
extern int g_005c89b8;
int fn_00501f00(void);
int fn_005051b0(int, short, unsigned __int64, int);

int fn_00502090(int p1)
{
    if (!p1 || (((int (*)(int, int, int))g_00541c40)((int)&g_00585b20, (int)&g_005c89b8, 0) != 1)) {
        while (!fn_00501f00()) {
            if (fn_005051b0((int)&g_005c8984, 1, 0, 0) == 2) {
                return 0;
            }
        }
    }
    return 1;
}
