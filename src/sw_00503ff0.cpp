// 0x00503ff0 OPEN flags=/O2 size=88
// OPEN: DIFFERENT byte 32 (address 0x00504010) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=41
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[88]; int f160; S1 *fn_00503ff0(void); };
extern int g_00541bc8;
extern int g_00541be4;
int fn_005273d0(int);

S1 *S1::fn_00503ff0(void)
{
    int v1;
    int v0;
    int v2;

    v0 = g_00541bc8;
    v1 = g_00541be4;
    v2 = 0;
    do {
        ((int (__stdcall *)(int))v1)(*(int *)(this->f160 + v2));
        ((int (*)(void))v0)();
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        *(int *)((char *)(this->f160 + (v2 = v2 + 4)) - 4) = 0;
    } while (v2 < 0x5c);
    fn_005273d0(this->f160);
    this->f160 = 0;
    return this;
}
