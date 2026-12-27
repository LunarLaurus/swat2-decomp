// 0x0048bfb0 OPEN flags=/O2 size=77
// OPEN: DIFFERENT byte 17 (address 0x0048bfc1) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[17]; int f44; S1 *fn_0048bfb0(void); int fn_0048c000(void); };
struct S2 { int unk0[58]; int fe8; };
struct S3 { int unk0[58]; S4 *fe8; };
struct S4 { int fn_00514ce0(int); };
extern S2 *g_005d23dc;
int fn_004797d0(void);
S3 *fn_005027a0(void);

S1 *S1::fn_0048bfb0(void)
{
    if (!g_005d23dc->fe8) {
        return this;
    }
    g_005d23dc->fe8 = 0;
    fn_004797d0();
    fn_005027a0()->fe8->fn_00514ce0(this->f44);
    this->f44 = !this->f44;
    this->fn_0048c000();
    return this;
}
