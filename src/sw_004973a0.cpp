// 0x004973a0 OPEN flags=/O2 /GX size=198
// OPEN: DIFFERENT size differs: the object's function "?fn_004973a0@S3@@QAEHXZ" is 224 bytes, declared 198 (if the 26 extra bytes are the file's own static init and exit code, declare behind=26 on the header line); DISTANCE order=46 size=26 slots=0 regs_local=0 regs_eval=5 bytes=113
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int unk4; int f8; int unkc; int f10; };
struct S2 { S8 *f0; };
struct S3 { int unk0[241]; int f3c4; int unk3c8[893]; int f11bc; int unk11c0; int unk11c4; unsigned char f11c8; char unk11c9; short unk11ca; int unk11cc[37]; S4 *f1260; int fn_004973a0(void); int fn_004a33e0(void); int fn_004a5730(void); };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { int f0; int unk4; int unk8; int unkc; int unk10; };
struct S6 { int f0; int unk4; int unk8; int unkc; int unk10; };
struct S7 { int unk0[114]; int f1c8; };
struct S8 { int unk0; int f4; };
extern int g_00541d80;
extern S7 *g_005d2fa0;
int __stdcall fn_00527b3c(int);

int S3::fn_004973a0(void)
{
    S4 *v0;
    int v1;
    S5 loc60;
    S1 loc40;
    S6 loc20;

    if (this->f11bc == 3) {
        this->fn_004a5730();
    }
    memcpy((void *)&loc60, (void *)this->f3c4, 0x14);
    if (!this->f1260) {
        goto L004973f3;
    }
    fn_00527b3c(1);
    v0 = this->f1260;
    if (!v0) {
        goto L004973e9;
    }
    v0->vf1(1);
L004973e9:
    this->f1260 = 0;
L004973f3:
    this->fn_004a33e0();
    loc40.f0 = 0x33;
    loc40.f10 = g_005d2fa0->f1c8;
    loc40.f8 = this->f11c8 != 0;
    strcpy((char *)&loc20, (char *)(v1 - (strlen((const char *)&loc60) + 1)));
    return ((int (*)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc40, 0x28);
}
