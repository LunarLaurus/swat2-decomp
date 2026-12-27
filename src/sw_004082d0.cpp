// 0x004082d0 OPEN flags=/O2 size=85
// OPEN: DIFFERENT size differs: the object's function "?fn_004082d0@S3@@QAEHHH@Z" is 80 bytes, declared 85; DISTANCE order=8 size=5 slots=0 regs_local=0 regs_eval=2 bytes=49
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_00406f50(int, int, int); };
struct S2 { S4 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004082d0(int, int); };
struct S4 { int unk0; int f4; };
extern int g_00541d80;
extern int g_00541d8c;
extern int g_005d2090;
int __stdcall fn_0052764a(S3 *, int);

int S3::fn_004082d0(int p1, int p2)
{
    int v0;

    v0 = fn_0052764a(this, 0);
    if (!v0) {
    } else {
        if (this->f20) {
            return ((S1 *)&g_005d2090)->fn_00406f50(p1, p2, ((int (*)(void))g_00541d8c)());
        }
        v0 = ((int (__stdcall *)(int, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(p1, p2);
    }
    return v0;
}
