// 0x00497d50 OPEN flags=/O2 size=165
// OPEN: DIFFERENT size differs: the object's function "?fn_00497d50@S2@@QAEHH@Z" is 160 bytes, declared 165; DISTANCE order=34 size=5 slots=0 regs_local=8 regs_eval=5 bytes=84
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[17]; int f44; };
struct S2 { int unk0[1071]; int f10bc; int fn_00497d50(int); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { int unk0[114]; int f1c8; int unk1cc[65]; int f2d0; int unk2d4[15]; int f310; };
extern int g_00541e20;
extern S4 *g_005d2fa0;
extern "C" __declspec(dllimport) S3 *__stdcall SendMessageA(int, int, S3 *, int);

int S2::fn_00497d50(int p1)
{
    S3 *v1;
    int v2;
    S4 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    unsigned short v8;

    v1 = SendMessageA(this->f10bc, 0x147, 0, 0);
    if ((int)v1 == -1) {
    } else {
        v1 = SendMessageA(this->f10bc, 0x150, v1, 0);
        v2 = v1->f8;
        if (!v2) {
        } else if (v2 <= 0) {
        } else {
            v3 = g_005d2fa0;
            v4 = v3->f1c8;
            v5 = 0;
L00497d9d:
            v6 = v1->f4;
            if (v4) {
                v7 = v3->f2d0;
                v8 = ((short *)v6)[v5];
            } else {
                v7 = v3->f310;
                v8 = ((short *)v6)[v5];
            }
            if (((S1 *)((int *)v7)[v8])->f44 != p1) {
                v5 += 1;
                if (v5 < v2) {
                    goto L00497d9d;
                }
                return -1;
            }
            return (unsigned short)((short *)v1->f4)[v5];
        }
    }
    return -1;
}
