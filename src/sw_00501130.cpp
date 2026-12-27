// 0x00501130 OPEN flags=/O2 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_00501130@S1@@QAEXXZ" is 96 bytes, declared 92 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=7 size=4 slots=0 regs_local=0 regs_eval=0 bytes=47
// OPEN: tried: Reddington draft or search.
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
        v2 = v2 + 4;
    }
    fn_005273d0(this->f160);
    this->f160 = 0;
}
