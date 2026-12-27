// 0x004c8900 OPEN flags=/O2 size=141
// OPEN: DIFFERENT size differs: the object's function "?fn_004c8900@S1@@QAEHXZ" is 144 bytes, declared 141 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=16 size=3 slots=0 regs_local=10 regs_eval=0 bytes=92
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[259]; unsigned int f40c; unsigned int f410; int fn_004c8900(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
extern int g_00541b4c;
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004c8900(void)
{
    int v0;
    S2 *v2;
    unsigned int v3;
    int v1;

    v0 = this->fn_0050d180();
    if (!v0) {
        goto L004c8986;
    }
    g_005d2fa0->fn_00507390(0xa);
    if (g_005d2fa0->f1b8) {
        v1 = ((int (*)(void))g_00541b4c)();
        v2 = g_005d2fa0;
    } else {
        v1 = 1;
        v2 = g_005d2fa0;
    }
    if (v1) {
        if (v2->f474 == 1) {
            return v0;
        }
        ((int (__stdcall *)(int, int))v3)(0, fn_004010e0(1, this->f40c));
        ((int (__stdcall *)(int, int))v3)(1, fn_004010e0(0x26, this->f410));
        v3 = (int)g_00541d9c;
    }
L004c8986:
    return v0;
}
