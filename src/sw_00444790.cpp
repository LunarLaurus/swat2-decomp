// 0x00444790 OPEN flags=/O2 size=88
// OPEN: DIFFERENT size differs: the object's function "?fn_00444790@S1@@QAEXXZ" is 96 bytes, declared 88 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=11 size=8 slots=0 regs_local=0 regs_eval=0 bytes=46
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[88]; int f160; void fn_00444790(void); };
extern int g_00541bc8;
extern int g_00541be4;
int fn_005273d0(int);

void S1::fn_00444790(void)
{
    int v3;
    int v0;
    int v1;

    v0 = g_00541bc8;
    v1 = g_00541be4;
    v3 = 0;
    do {
        ((int (__stdcall *)(int))v1)(*(int *)(this->f160 + v3));
        ((int (*)(void))v0)();
        *(int *)((char *)(this->f160 + (v3 += 4)) - 4) = 0;
    } while (v3 < 0x1c);
    fn_005273d0(this->f160);
    this->f160 = 0;
}
