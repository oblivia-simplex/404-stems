// FUN_680ba950 @ 0x680ba950 (60 bytes)

/* WARNING: Removing unreachable block (ram,0x68083746) */
/* WARNING: Removing unreachable block (ram,0x68083754) */
/* WARNING: Removing unreachable block (ram,0x6808376c) */
/* WARNING: Removing unreachable block (ram,0x6808384e) */
/* WARNING: Removing unreachable block (ram,0x68083864) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ba950(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_1 + 0x1a6c);
  if (iVar2 == 1) {
    FUN_68083708(param_1,0x801d706c,1);
    iVar2 = *(int *)(param_1 + 0x1a6c);
  }
  if (iVar2 != 2) {
    return;
  }
  iVar2 = FUN_680a8728(0x2000);
  iRam805925a8 = iVar2;
  thunk_EXT_FUN_0000f85a(iVar2,0x2000);
  uRam805925c8 = 0x80080;
  uRam805925c4 = 0x400080;
  iVar8 = iVar2 + 3;
  iVar7 = 0;
  iVar1 = 0;
  iRam805925c0 = iVar2;
  do {
    iVar2 = 0;
    do {
      uVar3 = iVar7 + iVar2 + 0x1f80;
      uVar5 = iVar7 + 0x1f81 + iVar2;
      iVar4 = iVar8 + iVar2;
      uVar6 = iVar7 + 0x1f84 + iVar2;
      *(byte *)(iVar4 + -3) =
           (byte)(*(uint *)((uVar3 >> 5) * 4 + -0x7fdf61f8) >> (uVar3 & 0x18 ^ 0x1f)) & 1;
      uVar3 = *(uint *)((uVar6 - 2 >> 5) * 4 + -0x7fdf61f8);
      *(byte *)(iVar4 + -2) =
           (byte)(*(uint *)((uVar5 >> 5) * 4 + -0x7fdf61f8) >> (uVar5 & 0x18 ^ 0x1e)) & 1;
      *(byte *)(iVar4 + -1) = (byte)(uVar3 >> (uVar6 - 2 & 0x18 ^ 0x1d)) & 1;
      uVar3 = *(uint *)((uVar6 >> 5) * 4 + -0x7fdf61f8);
      *(byte *)(iVar8 + iVar2) =
           (byte)(*(uint *)((uVar6 - 1 >> 5) * 4 + -0x7fdf61f8) >> (uVar6 - 1 & 0x18 ^ 0x1c)) & 1;
      *(byte *)(iVar4 + 1) = (byte)(uVar3 >> (uVar6 & 0x18 ^ 0x1b)) & 1;
      uVar3 = *(uint *)((uVar6 + 2 >> 5) * 4 + -0x7fdf61f8);
      *(byte *)(iVar4 + 2) =
           (byte)(*(uint *)((uVar6 + 1 >> 5) * 4 + -0x7fdf61f8) >> (uVar6 + 1 & 0x18 ^ 0x1a)) & 1;
      *(byte *)(iVar4 + 3) = (byte)(uVar3 >> (uVar6 + 2 & 0x18 ^ 0x19)) & 1;
      iVar2 = iVar2 + 8;
      *(byte *)(iVar4 + 4) =
           (byte)(*(uint *)((uVar6 + 3 >> 5) * 4 + -0x7fdf61f8) >> (~(uVar6 + 3) & 0x18)) & 1;
    } while (iVar2 != 0x80);
    iVar7 = iVar7 + -0x80;
    iVar1 = iVar1 + 1;
    iVar8 = iVar8 + 0x80;
  } while (iVar1 != 0x40);
  FUN_68084220(_DAT_80591b48,0,0,0x805925c0);
  if (-1 < _DAT_80245820) {
    thunk_EXT_FUN_00002008(_DAT_80245820,iRam805925a8 + -4);
    return;
  }
  return;
}

