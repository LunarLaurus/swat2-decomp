// 0x00481330 OPEN flags=/O2 size=135
// OPEN: DIFFERENT size differs: the object's function "?fn_00481330@S1@@QAEHPAUS2@@@Z" is 144 bytes, declared 135 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=20 size=9 slots=0 regs_local=0 regs_eval=9 bytes=61
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[18]; S4 *f48; S3 *f4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; int unk68; int f6c; int f70; int fn_00481330(S2 *); };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0; int f4; int f8; };
extern "C" __declspec(dllimport) int __stdcall GetScrollPos(int, int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(int, int, int);

int S1::fn_00481330(S2 *p1)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S4 *v6;
    int v7;
    int v8;

    v0 = this->f4c;
    if (!v0) {
        return 0;
    }
    v1 = GetScrollPos(v0->f20, 2);
    v2 = p1->f0;
    v3 = p1->f4;
    switch (this->f64) {
    case 1:
        goto L0048135d;
    case 0:
        v4 = v2 + v1;
        v5 = v3;
L00481363:
        v6 = this->f48;
        if (!v6) {
            return 0;
        }
        v7 = this->f70;
        if (v6->f8 != v7) {
            return 0;
        }
        if (v7 <= 0) {
            return 0;
        }
        v8 = 0;
        do {
            if (PtInRect(((int *)this->f6c)[v8], v4, v5) != 0) {
                return ((int *)this->f48->f4)[v8];
            }
            v8 += 1;
        } while (v8 < this->f70);
        return 0;
    default:
        v4 = v2;
        v5 = v3;
        goto L00481363;
    }
L0048135d:
    v4 = v2;
    v5 = v3 + v1;
    goto L00481363;
}
