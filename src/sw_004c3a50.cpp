// 0x004c3a50 OPEN flags=/O2 size=128
// OPEN: DIFFERENT byte 4 (address 0x004c3a54) differs; DISTANCE order=9 size=0 slots=0 regs_local=3 regs_eval=3 bytes=72
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[213]; S3 *f354; int fn_004c3a50(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541b4c;
extern int g_00541d9c;
extern S2 *g_005d2fa0;
int fn_004010e0(int, int);

int S1::fn_004c3a50(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v4;

    if (!(v0 = this->fn_0050d180())) {
        goto L004c3aca;
    }
    g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d2fa0;
    if (g_005d2fa0->f1b8) {
        v2 = ((int (*)(void))g_00541b4c)();
        v1 = g_005d2fa0;
    } else {
        v2 = 1;
    }
    if (v2) {
        if (v1->f474 == 1) {
            return v0;
        }
        ((int (__stdcall *)(int, int))(v4 = g_00541d9c))(0, this->f354->fn_00446f00());
        ((int (__stdcall *)(int, int))v4)(1, fn_004010e0(9, 0));
    }
L004c3aca:
    return v0;
}
