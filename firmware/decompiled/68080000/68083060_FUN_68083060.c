// FUN_68083060 @ 0x68083060 (452 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68083060(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar8;
  byte unaff_r7;
  uint local_20;
  uint local_1c;
  
  uVar8 = (uint)param_1[1];
  uVar6 = uVar8 - 2;
  uVar7 = 0x40;
  uVar2 = 0;
  switch(uVar6) {
  case 0:
    uVar2 = FUN_67fe7448(2,0);
    if (0xe < (uVar2 & 0xff)) {
      return;
    }
    uVar7 = 0x80;
  case 0x17:
    bVar5 = *param_1;
    if (bVar5 != 0xa3) {
      if (bVar5 == 0xa7) {
        if (((uint)(int)*(short *)(param_1 + 4) < 10) &&
           (uVar2 = 1 << ((int)*(short *)(param_1 + 4) & 0xffU), (uVar2 & 0x340) != 0)) {
          uVar2 = FUN_680878d8(0x802332a4);
          bVar5 = 0xff;
          uVar7 = extraout_r2;
        }
      }
      else {
        if ((char)bVar5 < '\0') {
          return;
        }
        if (0xf < (param_1[2] - uVar2 & 0xff)) {
          return;
        }
        bVar1 = param_1[3];
        uVar2 = param_1[2] - uVar2 | uVar7;
        uVar7 = 0x40;
        unaff_r7 = 0xff;
        if (bVar1 != 0 && bVar1 != 0xff) {
          uVar7 = 0xff;
          unaff_r7 = bVar1;
        }
      }
      if (_DAT_80591f20 == 1) {
        local_20 = (uVar2 & 0xff) << 0x10 | (uint)bVar5 << 8;
        local_1c = (uint)unaff_r7 | (uVar7 & 0xff) << 8;
LAB_68083242:
        FUN_67ff61c0(&local_20);
      }
    }
    break;
  case 8:
    bVar5 = *param_1;
    if (bVar5 == 0xa3) {
      return;
    }
    if (bVar5 == 0xa7) {
      uVar2 = 0xa7;
      if (((uint)(int)*(short *)(param_1 + 4) < 10) &&
         (uVar2 = 1 << ((int)*(short *)(param_1 + 4) & 0xffU), (uVar2 & 0x340) != 0)) {
        FUN_680878d8(0x802332a4);
        uVar2 = 0xff;
        uVar6 = extraout_r1;
        uVar7 = extraout_r2_00;
      }
    }
    else {
      uVar2 = (uint)(char)bVar5;
      if ((int)uVar2 < 0) {
        return;
      }
      if (0xf < param_1[2]) {
        return;
      }
      bVar5 = param_1[3];
      uVar6 = param_1[2] | 0x40;
      uVar7 = 0x40;
      unaff_r7 = 0xff;
      if (bVar5 != 0 && bVar5 != 0xff) {
        uVar7 = 0xff;
        unaff_r7 = bVar5;
      }
    }
    if (_DAT_80591f20 != 1) {
      return;
    }
    local_1c = (uint)unaff_r7 | (uVar7 & 0xff) << 8;
    local_20 = (uVar6 & 0xff) << 0x10 | (uVar2 & 0xff) << 8;
    goto LAB_68083242;
  case 9:
    if ((*param_1 == 0xa4) && (param_1[2] == 0)) {
      if (param_1[3] == 1) {
        uVar4 = 0x11;
      }
      else {
        if (param_1[3] != 0) {
          return;
        }
        uVar4 = 0x12;
      }
      FUN_68074688(uVar4);
      return;
    }
    break;
  case 10:
  case 0x14:
    iVar3 = FUN_6809ee20();
    if ((((iVar3 != 0) && (uVar8 == 0x16 || uVar8 == 0xc)) && (bVar5 = *param_1, -1 < (char)bVar5))
       && (uVar6 = (uint)param_1[2], uVar6 < 0x10)) {
      uVar2 = (uint)param_1[3];
      iVar3 = 0x40;
      uVar7 = 0xff;
      if (uVar2 != 0 && uVar2 != 0xff) {
        iVar3 = 0xff;
        uVar7 = uVar2;
      }
      FUN_68085100(uVar6,(uint)bVar5);
      uVar2 = FUN_67fe81a0();
      if (_DAT_80591f20 == 1) {
        uVar8 = (uint)param_1[5];
        if (uVar2 < 2) {
          uVar8 = uVar8 | 0x80;
        }
        local_20 = (uVar6 | 0x40) << 0x10 | (uint)bVar5 << 8 | uVar8 << 0x18;
        local_1c = uVar7 | iVar3 << 8;
        FUN_67ff61c0(&local_20);
      }
    }
  }
  return;
}

