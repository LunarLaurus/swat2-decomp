// 0x00486e90 OPEN flags=/O2 size=246
// OPEN: DIFFERENT size differs: the object's function "?fn_00486e90@S2@@QAEPAUS1@@HH@Z" is 272 bytes, declared 246 (if the 26 extra bytes are the file's own static init and exit code, declare behind=26 on the header line); DISTANCE order=36 size=26 slots=0 regs_local=10 regs_eval=15 bytes=187
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[58]; int fe8; int unkec[28]; S3 *f15c; int unk160[214]; int f4b8; int unk4bc; int unk4c0; int unk4c4; int f4c8; };
struct S2 { int unk0[217]; S1 *f364; S1 *fn_00486e90(int, int); };
struct S3 { int unk0[75]; int f12c; };
extern int g_00541a6c;
extern int g_00541b20;
extern int g_00541b5c;
extern S1 *g_005d23dc;
extern S1 *g_005d23e0;
extern S1 *g_005d2fa0;
S1 *fn_005027a0(void);

S1 *S2::fn_00486e90(int p1, int p2)
{
    S1 *v4;
    S1 *v5;
    int v6;
    int v7;
    unsigned char v8;
    unsigned char v10;
    int v11;

    v4 = fn_005027a0();
    if (!v4->fe8) {
    } else {
        v4 = g_005d23dc;
        if (!v4) {
        } else {
            v4 = this->f364;
            if (v4 != 0) {
            } else {
                v4 = g_005d23e0;
                if (v4 != 0) {
                } else {
                    v4 = g_005d2fa0;
                    if (v4->f15c->f12c != 0) {
                    } else {
                        v4->f4c8 = 0;
                        v5 = g_005d2fa0;
                        v6 = v5->f4b8;
                        v7 = v6 - 1;
                        v8 = v7 >= 7;
                        if (!v8) {
                        } else {
                            v7 = v7 - 7;
                        }
                        v10 = v7 > 3;
                        v11 = v10 + 1;
                        if (v8) {
                            ((int (__stdcall *)(int, int))g_00541b5c)(v11 * p1, v11 * p2);
                            return ((S1 * (*)(void))g_00541a6c)();
                        }
                        if (v11 == 2) {
                            ((int (__stdcall *)(int, int))g_00541b5c)(p1 << 4, p2 << 4);
                            return ((S1 * (*)(void))g_00541b20)();
                        }
                        ((int (__stdcall *)(int, int))g_00541b5c)(p1 << 3, p2 * 8);
                        v4 = ((S1 * (*)(void))g_00541b20)();
                    }
                }
            }
        }
    }
    return v4;
}
