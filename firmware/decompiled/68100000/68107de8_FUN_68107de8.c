// FUN_68107de8 @ 0x68107de8 (404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68107de8(int param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  thunk_EXT_FUN_000047f0();
  func_0x68018ef8();
  uVar7 = 0;
  iRam80245b94 = (iRam80245b8c * *_DAT_80592214) / 100;
  iRam80245b98 = (*_DAT_80592214 * iRam80245b90) / 100;
  while( true ) {
    iVar4 = *(int *)(_DAT_80592214[3] + 0xc);
    iVar5 = *(int *)(_DAT_80592214[4] + 0xc);
    if (iVar5 < iVar4) {
      iVar5 = *_DAT_80592214 + (iVar5 - iVar4);
    }
    else {
      iVar5 = iVar5 - iVar4;
    }
    if (0x31 < iVar5) goto LAB_68107f70;
    thunk_EXT_FUN_00004814();
    iVar5 = iRam805922a8 + -1;
    bVar1 = iRam805922a8 < 1;
    iRam805922a8 = iVar5;
    if (bVar1) {
      FUN_6809a420(0x80591b24);
      iRam805922a8 = 200;
    }
    iVar5 = func_0x680c06a8(param_1 + 0x40,param_1 + 0x910,0x900);
    if (iVar5 < 0) break;
    uVar8 = 0;
    if (iVar5 == 0) goto LAB_68107f6c;
    iVar4 = 0x480;
    puVar6 = (undefined1 *)(param_1 + 0x8f0);
    do {
      puVar2 = puVar6 + 0x20;
      iVar4 = iVar4 + -0x10;
      uVar3 = puVar6[0x21];
      puVar6[0x21] = *puVar2;
      *puVar2 = uVar3;
      uVar3 = puVar6[0x22];
      puVar6[0x22] = puVar6[0x23];
      puVar6[0x23] = uVar3;
      uVar3 = puVar6[0x24];
      puVar6[0x24] = puVar6[0x25];
      puVar6[0x25] = uVar3;
      uVar3 = puVar6[0x26];
      puVar6[0x26] = puVar6[0x27];
      puVar6[0x27] = uVar3;
      uVar3 = puVar6[0x28];
      puVar6[0x28] = puVar6[0x29];
      puVar6[0x29] = uVar3;
      uVar3 = puVar6[0x2a];
      puVar6[0x2a] = puVar6[0x2b];
      puVar6[0x2b] = uVar3;
      uVar3 = puVar6[0x2c];
      puVar6[0x2c] = puVar6[0x2d];
      puVar6[0x2d] = uVar3;
      uVar3 = puVar6[0x2e];
      puVar6[0x2e] = puVar6[0x2f];
      puVar6[0x2f] = uVar3;
      uVar3 = puVar6[0x30];
      puVar6[0x30] = puVar6[0x31];
      puVar6[0x31] = uVar3;
      uVar3 = puVar6[0x32];
      puVar6[0x32] = puVar6[0x33];
      puVar6[0x33] = uVar3;
      uVar3 = puVar6[0x34];
      puVar6[0x34] = puVar6[0x35];
      puVar6[0x35] = uVar3;
      uVar3 = puVar6[0x36];
      puVar6[0x36] = puVar6[0x37];
      puVar6[0x37] = uVar3;
      uVar3 = puVar6[0x38];
      puVar6[0x38] = puVar6[0x39];
      puVar6[0x39] = uVar3;
      uVar3 = puVar6[0x3a];
      puVar6[0x3a] = puVar6[0x3b];
      puVar6[0x3b] = uVar3;
      uVar3 = puVar6[0x3c];
      puVar6[0x3c] = puVar6[0x3d];
      puVar6[0x3d] = uVar3;
      uVar3 = puVar6[0x3f];
      puVar6[0x3f] = puVar6[0x3e];
      puVar6[0x3e] = uVar3;
      puVar6 = puVar2;
    } while (iVar4 != 0);
    uVar7 = 1;
    FUN_68080608(param_1,iVar5,param_1 + 0x910,1);
    func_0x68010218(iRam80245b80 / 2);
    thunk_EXT_FUN_000047f0();
  }
  uVar8 = func_0x68016d50();
LAB_68107f6c:
  thunk_EXT_FUN_00004814((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
LAB_68107f70:
  thunk_EXT_FUN_00004814();
  return uVar7;
}

