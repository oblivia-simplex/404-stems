// FUN_68107a28 @ 0x68107a28 (592 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68107a28(int param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  thunk_EXT_FUN_000047f0();
  iVar4 = *(int *)(_DAT_80592214[3] + 0xc);
  iVar6 = *(int *)(_DAT_80592214[4] + 0xc);
  if (iVar6 < iVar4) {
    iVar6 = (iVar6 - iVar4) + *_DAT_80592214;
  }
  else {
    iVar6 = iVar6 - iVar4;
  }
  thunk_EXT_FUN_00004814();
  uRam80592298 = (undefined1)((iVar6 * 100) / *_DAT_80592214);
  if (iVar6 < iRam80245b94) {
    iVar4 = iRam805922a8 + -1;
    bVar1 = iRam805922a8 < 1;
    iRam805922a8 = iVar4;
    if (bVar1) {
      FUN_6809a420(0x80591b24);
      iRam805922a8 = 200;
    }
    iVar4 = func_0x680c06a8(param_1 + 0x40,param_1 + 0x910,0x900);
    if (iVar4 < 0) {
      func_0x68016d50();
      uVar7 = 0;
      puVar8 = (undefined4 *)0x80245b80;
    }
    else if (iVar4 == 0) {
      uVar7 = 0;
      puVar8 = (undefined4 *)0x80245b80;
    }
    else {
      iVar6 = 0x480;
      puVar5 = (undefined1 *)(param_1 + 0x8f0);
      do {
        puVar2 = puVar5 + 0x20;
        iVar6 = iVar6 + -0x10;
        uVar3 = puVar5[0x21];
        puVar5[0x21] = *puVar2;
        *puVar2 = uVar3;
        uVar3 = puVar5[0x22];
        puVar5[0x22] = puVar5[0x23];
        puVar5[0x23] = uVar3;
        uVar3 = puVar5[0x24];
        puVar5[0x24] = puVar5[0x25];
        puVar5[0x25] = uVar3;
        uVar3 = puVar5[0x26];
        puVar5[0x26] = puVar5[0x27];
        puVar5[0x27] = uVar3;
        uVar3 = puVar5[0x28];
        puVar5[0x28] = puVar5[0x29];
        puVar5[0x29] = uVar3;
        uVar3 = puVar5[0x2a];
        puVar5[0x2a] = puVar5[0x2b];
        puVar5[0x2b] = uVar3;
        uVar3 = puVar5[0x2c];
        puVar5[0x2c] = puVar5[0x2d];
        puVar5[0x2d] = uVar3;
        uVar3 = puVar5[0x2e];
        puVar5[0x2e] = puVar5[0x2f];
        puVar5[0x2f] = uVar3;
        uVar3 = puVar5[0x30];
        puVar5[0x30] = puVar5[0x31];
        puVar5[0x31] = uVar3;
        uVar3 = puVar5[0x32];
        puVar5[0x32] = puVar5[0x33];
        puVar5[0x33] = uVar3;
        uVar3 = puVar5[0x34];
        puVar5[0x34] = puVar5[0x35];
        puVar5[0x35] = uVar3;
        uVar3 = puVar5[0x36];
        puVar5[0x36] = puVar5[0x37];
        puVar5[0x37] = uVar3;
        uVar3 = puVar5[0x38];
        puVar5[0x38] = puVar5[0x39];
        puVar5[0x39] = uVar3;
        uVar3 = puVar5[0x3a];
        puVar5[0x3a] = puVar5[0x3b];
        puVar5[0x3b] = uVar3;
        uVar3 = puVar5[0x3c];
        puVar5[0x3c] = puVar5[0x3d];
        puVar5[0x3d] = uVar3;
        uVar3 = puVar5[0x3f];
        puVar5[0x3f] = puVar5[0x3e];
        puVar5[0x3e] = uVar3;
        puVar5 = puVar2;
      } while (iVar6 != 0);
      uVar7 = 1;
      FUN_68080608(param_1,iVar4,param_1 + 0x910,1);
      puVar8 = (undefined4 *)0x80245b80;
    }
  }
  else if (iVar6 < iRam80245b98) {
    iVar4 = iRam805922a8 + -1;
    bVar1 = iRam805922a8 < 1;
    iRam805922a8 = iVar4;
    if (bVar1) {
      FUN_6809a420(0x80591b24);
      iRam805922a8 = 200;
    }
    iVar4 = func_0x680c06a8(param_1 + 0x40,param_1 + 0x910,0x900);
    if (iVar4 < 0) {
      func_0x68016d50();
      puVar8 = (undefined4 *)0x80245b84;
      uVar7 = 0;
    }
    else {
      puVar8 = (undefined4 *)0x80245b84;
      if (iVar4 == 0) {
        uVar7 = 0;
      }
      else {
        iVar6 = 0x480;
        puVar5 = (undefined1 *)(param_1 + 0x8f0);
        do {
          puVar2 = puVar5 + 0x20;
          iVar6 = iVar6 + -0x10;
          uVar3 = puVar5[0x21];
          puVar5[0x21] = *puVar2;
          *puVar2 = uVar3;
          uVar3 = puVar5[0x22];
          puVar5[0x22] = puVar5[0x23];
          puVar5[0x23] = uVar3;
          uVar3 = puVar5[0x24];
          puVar5[0x24] = puVar5[0x25];
          puVar5[0x25] = uVar3;
          uVar3 = puVar5[0x26];
          puVar5[0x26] = puVar5[0x27];
          puVar5[0x27] = uVar3;
          uVar3 = puVar5[0x28];
          puVar5[0x28] = puVar5[0x29];
          puVar5[0x29] = uVar3;
          uVar3 = puVar5[0x2a];
          puVar5[0x2a] = puVar5[0x2b];
          puVar5[0x2b] = uVar3;
          uVar3 = puVar5[0x2c];
          puVar5[0x2c] = puVar5[0x2d];
          puVar5[0x2d] = uVar3;
          uVar3 = puVar5[0x2e];
          puVar5[0x2e] = puVar5[0x2f];
          puVar5[0x2f] = uVar3;
          uVar3 = puVar5[0x30];
          puVar5[0x30] = puVar5[0x31];
          puVar5[0x31] = uVar3;
          uVar3 = puVar5[0x32];
          puVar5[0x32] = puVar5[0x33];
          puVar5[0x33] = uVar3;
          uVar3 = puVar5[0x34];
          puVar5[0x34] = puVar5[0x35];
          puVar5[0x35] = uVar3;
          uVar3 = puVar5[0x36];
          puVar5[0x36] = puVar5[0x37];
          puVar5[0x37] = uVar3;
          uVar3 = puVar5[0x38];
          puVar5[0x38] = puVar5[0x39];
          puVar5[0x39] = uVar3;
          uVar3 = puVar5[0x3a];
          puVar5[0x3a] = puVar5[0x3b];
          puVar5[0x3b] = uVar3;
          uVar3 = puVar5[0x3c];
          puVar5[0x3c] = puVar5[0x3d];
          puVar5[0x3d] = uVar3;
          uVar3 = puVar5[0x3f];
          puVar5[0x3f] = puVar5[0x3e];
          puVar5[0x3e] = uVar3;
          puVar5 = puVar2;
        } while (iVar6 != 0);
        uVar7 = 1;
        FUN_68080608(param_1,iVar4,param_1 + 0x910,1);
      }
    }
  }
  else {
    puVar8 = (undefined4 *)0x80245b88;
    uVar7 = 1;
  }
  func_0x68010218(*puVar8);
  return uVar7;
}

