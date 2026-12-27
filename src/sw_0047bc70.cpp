// 0x0047bc70 OPEN flags=/O2 size=112
// OPEN: DIFFERENT byte 13 (address 0x0047bc7d) differs; DISTANCE order=32 size=0 slots=0 regs_local=2 regs_eval=0 bytes=92
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0[164]; S1 *f290; int f294; int fn_0047bc70(S3 *); };
struct S3 { int unk0[88]; int f160; int f164; };
int fn_004051f0(int);

int S2::fn_0047bc70(S3 *p1)
{
    int v0;
    int v1;
    S1 *v2;
    int v4;

    if (p1->f164 != 0) {
        v0 = this->f294;
        if (v0 <= 0) {
            v4 = 0;
            goto L0047bcad;
        }
        v2 = this->f290;
        for (v1 = 0; v1 < v0; v1 = v1 + 1, v2 = (S1 *)((int)v2 + 4)) {
            if (p1 == v2->f0) {
                v4 = 1;
L0047bcad:
                if (!v4) {
                    return 0;
                }
                if (fn_004051f0(6)) {
                    if (p1->f164 != p1->f160) {
                        return 0;
                    }
                }
                return 1;
            }
        }
        v4 = 0;
        goto L0047bcad;
    }
    return 0;
}
