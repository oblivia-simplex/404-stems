// FUN_68083708 @ 0x68083708 (672 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68083708(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_28;
  
  iVar1 = FUN_680a8728(0x2000);
  iRam805925a8 = iVar1;
  thunk_EXT_FUN_0000f85a(iVar1,0x2000);
  uRam805925c8 = 0x80080;
  uRam805925c4 = 0x400080;
  iRam805925c0 = iVar1;
  if (param_3 == 0) {
    iVar1 = iVar1 + 3;
    iVar9 = 0;
    iVar3 = 0;
    do {
      iVar7 = 0;
      do {
        uVar2 = iVar9 + iVar7 + 0x1f80;
        uVar4 = iVar9 + 0x1f81 + iVar7;
        iVar8 = iVar1 + iVar7;
        uVar5 = iVar9 + 0x1f84 + iVar7;
        *(byte *)(iVar8 + -3) =
             (byte)(*(uint *)(param_2 + (uVar2 >> 5) * 4) >> (uVar2 & 0x18 ^ 0x1f)) & 1;
        uVar2 = *(uint *)(param_2 + (uVar5 - 2 >> 5) * 4);
        *(byte *)(iVar8 + -2) =
             (byte)(*(uint *)(param_2 + (uVar4 >> 5) * 4) >> (uVar4 & 0x18 ^ 0x1e)) & 1;
        *(byte *)(iVar8 + -1) = (byte)(uVar2 >> (uVar5 - 2 & 0x18 ^ 0x1d)) & 1;
        uVar2 = *(uint *)(param_2 + (uVar5 >> 5) * 4);
        *(byte *)(iVar1 + iVar7) =
             (byte)(*(uint *)(param_2 + (uVar5 - 1 >> 5) * 4) >> (uVar5 - 1 & 0x18 ^ 0x1c)) & 1;
        *(byte *)(iVar8 + 1) = (byte)(uVar2 >> (uVar5 & 0x18 ^ 0x1b)) & 1;
        uVar2 = *(uint *)(param_2 + (uVar5 + 2 >> 5) * 4);
        *(byte *)(iVar8 + 2) =
             (byte)(*(uint *)(param_2 + (uVar5 + 1 >> 5) * 4) >> (uVar5 + 1 & 0x18 ^ 0x1a)) & 1;
        *(byte *)(iVar8 + 3) = (byte)(uVar2 >> (uVar5 + 2 & 0x18 ^ 0x19)) & 1;
        iVar7 = iVar7 + 8;
        *(byte *)(iVar8 + 4) =
             (byte)(*(uint *)(param_2 + (uVar5 + 3 >> 5) * 4) >> (~(uVar5 + 3) & 0x18)) & 1;
      } while (iVar7 != 0x80);
      iVar9 = iVar9 + -0x80;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x80;
    } while (iVar3 != 0x40);
  }
  else {
    iVar1 = iVar1 + 3;
    iVar3 = 0;
    iStack_28 = 0;
    do {
      iVar9 = 0;
      do {
        uVar10 = iStack_28 + 0x1f81 + iVar9;
        uVar4 = iStack_28 + iVar9 + 0x1f80;
        uVar6 = *(uint *)(param_2 + (uVar4 >> 5) * 4);
        iVar7 = iVar1 + iVar9;
        uVar5 = iStack_28 + 0x1f84 + iVar9;
        uVar2 = *(uint *)(param_2 + (uVar5 - 2 >> 5) * 4);
        *(byte *)(iVar7 + -2) =
             ~(byte)(*(uint *)(param_2 + (uVar10 >> 5) * 4) >> (uVar10 & 0x18 ^ 0x1e)) & 1;
        *(byte *)(iVar7 + -1) = ~(byte)(uVar2 >> (uVar5 - 2 & 0x18 ^ 0x1d)) & 1;
        uVar2 = *(uint *)(param_2 + (uVar5 >> 5) * 4);
        *(byte *)(iVar1 + iVar9) =
             ~(byte)(*(uint *)(param_2 + (uVar5 - 1 >> 5) * 4) >> (uVar5 - 1 & 0x18 ^ 0x1c)) & 1;
        *(byte *)(iVar7 + 1) = ~(byte)(uVar2 >> (uVar5 & 0x18 ^ 0x1b)) & 1;
        uVar2 = *(uint *)(param_2 + (uVar5 + 2 >> 5) * 4);
        *(byte *)(iVar7 + 2) =
             ~(byte)(*(uint *)(param_2 + (uVar5 + 1 >> 5) * 4) >> (uVar5 + 1 & 0x18 ^ 0x1a)) & 1;
        *(byte *)(iVar7 + 3) = ~(byte)(uVar2 >> (uVar5 + 2 & 0x18 ^ 0x19)) & 1;
        uVar2 = *(uint *)(param_2 + (uVar5 + 3 >> 5) * 4);
        iVar9 = iVar9 + 8;
        *(byte *)(iVar7 + -3) = ~(byte)(uVar6 >> (uVar4 & 0x18 ^ 0x1f)) & 1;
        *(byte *)(iVar7 + 4) = ~(byte)(uVar2 >> (~(uVar5 + 3) & 0x18)) & 1;
      } while (iVar9 != 0x80);
      iVar1 = iVar1 + 0x80;
      iVar3 = iVar3 + 1;
      iStack_28 = iStack_28 + -0x80;
    } while (iVar3 != 0x40);
  }
  FUN_68084220(_DAT_80591b48,0,0,0x805925c0);
  if (-1 < _DAT_80245820) {
    thunk_EXT_FUN_00002008(_DAT_80245820,iRam805925a8 + -4);
    return;
  }
  return;
}

