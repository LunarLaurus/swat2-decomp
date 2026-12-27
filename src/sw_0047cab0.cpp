// 0x0047cab0 OPEN flags=/O2 size=129
// OPEN: DIFFERENT byte 28 (address 0x0047cacc) differs; DISTANCE order=8 size=0 slots=0 regs_local=2 regs_eval=0 bytes=62
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[213]; S3 *f354; int unk358[46]; int f410; int fn_0047cab0(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541b4c;
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_0047cab0(void)
{
    S2 *v2;
    int v3;
    int v1;
    int v0 = this->fn_0050d180();

    if (g_005d2fa0->f1b8) {
        v2 = g_005d2fa0;
        v1 = ((int (*)(void))g_00541b4c)();
        goto L0047cae0;
    }
    v1 = 1;
    v2 = g_005d2fa0;
L0047cae0:
    if (v1) {
        if ((g_005d2fa0->f474 == 1) || !v0) {
            return v0;
        }
        v3 = g_00541d9c;
        v2->fn_00507390(0xa);
        ((int (__stdcall *)(int, int))v3)(0, this->f354->fn_00446f00());
        ((int (__stdcall *)(int, int))v3)(1, fn_004010e0(0x21, this->f410));
    }
    return v0;
}
