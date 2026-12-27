// 0x00501130 OPEN flags=/O1 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_00501130@S1@@QAEXXZ" is 80 bytes, declared 92; DISTANCE order=10 size=12 slots=0 regs_local=0 regs_eval=1 bytes=40
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[88]; int f160; void fn_00501130(void); };
extern int g_00541bc8;
extern int g_00541be4;
int fn_005273d0(int);

void S1::fn_00501130(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_00541bc8;
    v1 = g_00541be4;
    v2 = 0;
    for (;;) {
        if (*(int *)(this->f160 + v2)) {
            ((int (__stdcall *)(int))v1)(*(int *)(this->f160 + v2));
            ((int (*)(void))v0)();
        }
        // STAND-IN: unknown type, value read or written at +0x4, the structure is unknown
        *(int *)((char *)(this->f160 + (v2 + 4)) - 4) = 0;
        if ((v2 + 4) >= 0x38) {
            break;
        }
        v2 += 4;
    }
    fn_005273d0(this->f160);
    this->f160 = 0;
}
