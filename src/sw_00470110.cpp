// 0x00470110 OPEN flags=/O2 size=153
// OPEN: DIFFERENT size differs: the object's function "?fn_00470110@S1@@QAEHPAUS2@@@Z" is 160 bytes, declared 153 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=13 size=7 slots=0 regs_local=0 regs_eval=0 bytes=89
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00470110(S2 *); int fn_00525000(void); };
struct S2 { virtual int vf0(int); int f4; int unk8; int fc; int f10; };
struct S3 { int fn_00523b70(int, int, int); };
extern int g_00541d94;
int fn_004a93a0(int, int, int);
S3 *fn_00524fb0(void);

int S1::fn_00470110(S2 *p1)
{
    int v2;

    if (fn_00524fb0()) {
        switch (p1->f4) {
        case 0x12:
            goto L0047012c;
        case 0x11:
            goto L0047015a;
        default:
            goto L0047016d;
        }
L0047012c:
        fn_00524fb0()->fn_00523b70(p1->fc, p1->f10, 0xd1);
        if (p1) {
            p1->vf0(1);
            return 0;
        }
        return 0;
L0047015a:
        if (p1) {
            p1->vf0(1);
        }
        return 0;
    }
L0047016d:
    if (this->fn_00525000()) {
        v2 = this->fn_00525000();
        ((int (*)(void))g_00541d94)();
        if (p1->f4 == 0xa) {
            fn_004a93a0(v2, 0, 0xd1);
        }
    }
    return 1;
}
