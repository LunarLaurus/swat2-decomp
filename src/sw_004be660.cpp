// 0x004be660 OPEN flags=/O2 size=101
// OPEN: DIFFERENT byte 23 (address 0x004be677) differs; DISTANCE order=10 size=0 slots=0 regs_local=0 regs_eval=0 bytes=49
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[213]; S3 *f354; int fn_004be660(void); int fn_0050d180(void); };
struct S2 { int unk0[110]; int f1b8; int unk1bc[174]; unsigned int f474; int fn_00507390(int); };
struct S3 { int fn_00446f00(void); };
extern int g_00541b4c;
extern int g_00541d9c;
extern S2 *g_005d2fa0;

int S1::fn_004be660(void)
{
    int v0;
    S2 *v1;

    if (v0 = this->fn_0050d180()) {
        v1 = g_005d2fa0;
        if (!g_005d2fa0->f1b8 ? 1 : ((int (*)(void))g_00541b4c)()) {
            if (g_005d2fa0->f474 == 1) {
                return v0;
            }
            v1->fn_00507390(0xa);
            ((int (__stdcall *)(int, int))g_00541d9c)(0, this->f354->fn_00446f00());
        }
    }
    return v0;
}
