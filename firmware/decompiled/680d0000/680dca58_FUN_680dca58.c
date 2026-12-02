// FUN_680dca58 @ 0x680dca58 (744 bytes)

undefined4 FUN_680dca58(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_3e;
  undefined4 uStack_3a;
  char cStack_36;
  byte bStack_35;
  byte bStack_34;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  byte bStack_30;
  undefined1 uStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  byte bStack_28;
  undefined1 uStack_27;
  byte bStack_26;
  undefined1 uStack_25;
  
  if ((((*param_2 == ' ') && (param_2[1] == '\x7f')) && (param_2[2] == '\x01')) &&
     (((param_2[3] == '\x02' && (param_2[4] == '\x01')) && (param_2[5] == '\x01')))) {
    uVar4 = (uint)(byte)param_2[0x16] |
            (uint)(byte)param_2[0x10] << 0x18 | (uint)(byte)param_2[0xf] << 0x1c |
            (uint)(byte)param_2[0x11] << 0x14 | (uint)(byte)param_2[0x12] << 0x10 |
            (uint)(byte)param_2[0x13] << 0xc | (uint)(byte)param_2[0x14] << 8 |
            (uint)(byte)param_2[0x15] << 4;
    uVar6 = 0x78dde6e4;
    uVar5 = (uint)(byte)param_2[8] << 0x18 | (uint)(byte)param_2[7] << 0x1c |
            (uint)(byte)param_2[9] << 0x14 | (uint)(byte)param_2[10] << 0x10 |
            (uint)(byte)param_2[0xb] << 0xc | (uint)(byte)param_2[0xc] << 8 |
            (uint)(byte)param_2[0xd] << 4 | (uint)(byte)param_2[0xe];
    iVar1 = -0x20;
    uVar7 = 0xdaa66d2b;
    uVar8 = 0x3c6ef372;
    uVar9 = 0x9e3779b9;
    do {
      uVar3 = (uVar9 & 0xf) >> 2;
      iVar1 = iVar1 + 4;
      uVar5 = ((uVar4 >> 3 ^ uVar4 << 4) + (uVar4 << 2 ^ uVar4 >> 5) ^
              (*(uint *)(uVar3 * 4 + -0x7fdd2450) ^ uVar4) + (uVar4 ^ uVar9)) + uVar5;
      uVar2 = (uVar8 & 0xf) >> 2;
      uVar4 = ((uVar5 * 4 ^ uVar5 >> 5) + (uVar5 >> 3 ^ uVar5 * 0x10) ^
              (*(uint *)((uVar3 ^ 1) * 4 + -0x7fdd2450) ^ uVar5) + (uVar5 ^ uVar9)) + uVar4;
      uVar5 = uVar5 + ((uVar4 * 4 ^ uVar4 >> 5) + (uVar4 >> 3 ^ uVar4 * 0x10) ^
                      (*(uint *)(uVar2 * 4 + -0x7fdd2450) ^ uVar4) + (uVar4 ^ uVar8));
      uVar4 = uVar4 + ((*(uint *)((uVar2 ^ 1) * 4 + -0x7fdd2450) ^ uVar5) + (uVar5 ^ uVar8) ^
                      (uVar5 * 4 ^ uVar5 >> 5) + (uVar5 >> 3 ^ uVar5 * 0x10));
      uVar2 = (uVar7 & 0xf) >> 2;
      uVar5 = uVar5 + ((uVar4 * 4 ^ uVar4 >> 5) + (uVar4 >> 3 ^ uVar4 * 0x10) ^
                      (*(uint *)(uVar2 * 4 + -0x7fdd2450) ^ uVar4) + (uVar4 ^ uVar7));
      uVar4 = uVar4 + ((*(uint *)((uVar2 ^ 1) * 4 + -0x7fdd2450) ^ uVar5) + (uVar5 ^ uVar7) ^
                      (uVar5 * 4 ^ uVar5 >> 5) + (uVar5 >> 3 ^ uVar5 * 0x10));
      uVar2 = (uVar6 & 0xf) >> 2;
      uVar5 = ((uVar4 * 4 ^ uVar4 >> 5) + (uVar4 >> 3 ^ uVar4 * 0x10) ^
              (*(uint *)(uVar2 * 4 + -0x7fdd2450) ^ uVar4) + (uVar4 ^ uVar6)) + uVar5;
      uVar4 = ((uVar5 * 4 ^ uVar5 >> 5) + (uVar5 >> 3 ^ uVar5 * 0x10) ^
              (*(uint *)((uVar2 ^ 1) * 4 + -0x7fdd2450) ^ uVar5) + (uVar5 ^ uVar6)) + uVar4;
      uVar6 = uVar6 + 0x78dde6e4;
      uVar7 = uVar7 + 0x78dde6e4;
      uVar8 = uVar8 + 0x78dde6e4;
      uVar9 = uVar9 + 0x78dde6e4;
    } while (iVar1 != 0);
    uStack_3e = 0x7f2000f0;
    uStack_3a = 0x2010201;
    cStack_36 = param_2[6];
    bStack_35 = (byte)(uVar5 >> 0x1c);
    bStack_34 = (byte)(uVar5 * 0x10 >> 0x1c);
    bStack_33 = (byte)(uVar5 >> 0x10) >> 4;
    bStack_32 = (byte)(uVar5 * 0x1000 >> 0x1c);
    bStack_31 = (byte)(uVar5 >> 8) >> 4;
    bStack_30 = (byte)(uVar5 * 0x100000 >> 0x1c);
    uStack_2f = (undefined1)((uVar5 & 0xff) >> 4);
    bStack_2e = (byte)uVar5 & 0xf;
    bStack_2d = (byte)(uVar4 >> 0x1c);
    bStack_2c = (byte)(uVar4 * 0x10 >> 0x1c);
    bStack_2b = (byte)(uVar4 >> 0x10) >> 4;
    bStack_2a = (byte)(uVar4 * 0x1000 >> 0x1c);
    bStack_29 = (byte)(uVar4 >> 8) >> 4;
    bStack_28 = (byte)(uVar4 * 0x100000 >> 0x1c);
    uStack_27 = (undefined1)((uVar4 & 0xff) >> 4);
    bStack_26 = (byte)uVar4 & 0xf;
    uStack_25 = 0xf7;
    FUN_68092e60(&uStack_3e,0x1a,0);
    return 1;
  }
  return 0;
}

