// 0x005272d0 OPEN flags=/O2 size=80
// OPEN: DIFFERENT byte 0 (address 0x005272d0) differs; DISTANCE order=16 size=0 slots=0 regs_local=2 regs_eval=0 bytes=36
extern unsigned char g_005d2070;
int fn_00527560(int, int);
int __stdcall fn_00527590(int);
int __stdcall fn_00527596(short, unsigned int);

int fn_005272d0(int p1)
{
    int v0;
    int v1;
    int v2;

    if (!(8 & g_005d2070)) {
        v0 = 0;
    }
    p1 == 0 ? 4 : (v1 = (int)(-4 & (p1 + 3)));
    do {
    } while (((v2 = fn_00527590(fn_00527596(v1, v0))) == 0) && (fn_00527560(v1, 1) != 0));
    return v2;
}
