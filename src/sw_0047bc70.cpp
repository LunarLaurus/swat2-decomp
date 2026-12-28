// 0x0047bc70 OPEN flags=/O2 size=112
// OPEN: DIFFERENT size differs: the object's function "?fn_0047bc70@S2@@QAEHPAUS3@@@Z" is 128 bytes, declared 112 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=26 size=16 slots=0 regs_local=4 regs_eval=0 bytes=80
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[164]; S1 *f290; int f294; int fn_0047bc70(S3 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[88]; int f160; int f164; };
int fn_004051f0(int);

int S2::fn_0047bc70(S3 *p1)
{
    int v5;
    int v4;
    int v1;
    S1 *v2;
    int v0;

    if (p1->f164 == 0) {
        return 0;
    }
    if ((v0 = this->f294) <= 0) {
        v4 = 0;
        goto L0047bcad;
    }
    for (v2 = this->f290, v1 = 0; v1 < v0; v1 += 1, v2 = (S1 *)(4 + (int)v2)) {
        if (p1 == v2->f0) {
            v4 = 1;
L0047bcad:
            v5 = fn_004051f0(6);
            return !(unsigned char)v4 || (v5 && (p1->f164 != p1->f160)) ? 0 : 1;
        }
    }
    v4 = 0;
    goto L0047bcad;
}
