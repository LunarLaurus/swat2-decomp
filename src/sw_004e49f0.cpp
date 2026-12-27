// 0x004e49f0 OPEN flags=/O2 size=415
// OPEN: DIFFERENT size differs: the object's function "?fn_004e49f0@S1@@QAEXXZ" is 288 bytes, declared 415; DISTANCE order=44 size=127 slots=0 regs_local=2 regs_eval=0 bytes=215
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4[17]; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int unk70; int f74; int unk78[62]; int f170; int f174; int f178; int unk17c; int f180; int f184; int f188; int f18c; int unk190; int f194; int f198; int unk19c; int unk1a0; int unk1a4; int unk1a8; int unk1ac; int f1b0; int f1b4; int f1b8; int f1bc; void fn_004e49f0(void); };
struct S2 { int f0; };
struct S3 { int unk0[86]; int f158; };
extern S2 *g_00541c28;
extern int g_00541ed0;
extern int g_0054ee20;
extern S3 *g_005d2fa0;
int fn_005272b0(int);
int fn_005275fc(void);
int fn_00527776(void);

void S1::fn_004e49f0(void)
{
    S1 *v0;
    int v1;
    int v4;
    int v6;
    int v8;
    int v9;
    int v10;

    v0 = this;
    this->f0 = (int)&g_00541ed0;
    this->f48 = 0;
    this->f4c = 0;
    this->f50 = 0;
    this->f54 = 0x15f90;
    this->f58 = 0x3e8;
    this->f5c = 0x3e8;
    this->f60 = 0;
    this->f64 = 0;
    this->f68 = 0;
    this->f6c = 0;
    this->f74 = 0;
    this->f170 = 0;
    this->f174 = 0;
    this->f178 = 0;
    this->f180 = 1;
    this->f184 = 0;
    v1 = 0;
    this->f18c = 0;
    this->f188 = g_00541c28->f0;
    this->f194 = 0;
    this->f198 = 0;
    fn_005275fc();
    v1 = 1;
    v9 = fn_005272b0(0x14);
    if (v9) {
        v4 = fn_005275fc();
    } else {
        v4 = 0;
    }
    v1 = 1;
    this->f1b0 = v4;
    v9 = fn_005272b0(0x14);
    if (v9) {
        v6 = fn_005275fc();
    } else {
        v6 = 0;
    }
    v1 = 1;
    this->f1b4 = v6;
    v9 = fn_005272b0(0x14);
    if (v9) {
        v8 = fn_005275fc();
    } else {
        v8 = 0;
    }
    v1 = 1;
    this->f1b8 = v8;
    v9 = fn_005272b0(0x14);
    if (v9) {
        v10 = fn_005275fc();
    } else {
        v10 = 0;
    }
    v1 = 1;
    this->f1bc = v10;
    fn_00527776();
    this->f0 = (int)&g_0054ee20;
    this->f194 = g_005d2fa0->f158 + 0x70;
    memset((void *)((int)this + 4), 0xff, 0x40);
}
