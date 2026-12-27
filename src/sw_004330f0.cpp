// 0x004330f0 OPEN flags=/O2 size=588
// OPEN: DIFFERENT size differs: the object's function "?fn_004330f0@@YAHH@Z" is 592 bytes, declared 588 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=197 size=4 slots=0 regs_local=0 regs_eval=0 bytes=300
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };

int fn_004330f0(int p1)
{
    int v0;
    int v1;

    v0 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    if ((unsigned int)(v1 - 0xd) > 56) {
        return 0;
    }
    switch (v1) {
    case 0xd:
        return 0x3545;
    case 0xe:
        return 0x356e;
    case 0xf:
        return 0x3598;
    case 0x10:
        return 0x35c1;
    case 0x11:
        return 0x35eb;
    case 0x12:
        return 0x3615;
    case 0x13:
        return 0x33ec;
    case 0x14:
        return 0x3415;
    case 0x15:
        return 0x2b37;
    case 0x16:
        return 0x343f;
    case 0x17:
        return 0x3468;
    case 0x18:
        return 0x3491;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
        return 0;
    case 0x1d:
        return 0x2d03;
    case 0x1e:
        return 0x2d0c;
    case 0x1f:
        return 0x2d15;
    case 0x20:
        return 0x2d1e;
    case 0x21:
        return 0x2d27;
    case 0x22:
        return 0x2d30;
    case 0x23:
        return 0x2d39;
    case 0x24:
        return 0x2d50;
    case 0x25:
        return 0x2d5f;
    case 0x26:
        return 0x2c38;
    case 0x27:
        return 0x2c41;
    case 0x28:
        return 0x2c4a;
    case 0x29:
        return 0x2c53;
    case 0x2a:
        return 0x2c5c;
    case 0x2b:
        return 0x2c65;
    case 0x2c:
        return 0x2c6e;
    case 0x2d:
        return 0x2c77;
    case 0x2e:
        return 0x2c80;
    case 0x2f:
        return 0x2c89;
    case 0x30:
        return 0x2c92;
    case 0x31:
        return 0x2ca2;
    case 0x32:
        return 0x2cb2;
    case 0x33:
        return 0x2ccc;
    case 0x34:
        return 0x2cbb;
    case 0x35:
        return 0x2cd4;
    case 0x36:
        return 0x2ce2;
    case 0x37:
        return 0x2cf5;
    case 0x38:
        return 0x2fbf;
    case 0x39:
        return 0x2fca;
    case 0x3a:
        return 0x2fd5;
    case 0x3b:
        return 0x2fe0;
    case 0x3c:
        return 0x2d62;
    case 0x3d:
        return 0x2d6d;
    case 0x3e:
        return 0x2d78;
    case 0x3f:
        return 0x2d83;
    case 0x40:
        return 0x2d8e;
    case 0x41:
        return 0x2d99;
    case 0x42:
        return 0x2da4;
    case 0x43:
        return 0x2daf;
    case 0x44:
        return 0x2dba;
    case 0x45:
        return 0x2dc5;
    }
    return 0x3545;
}
