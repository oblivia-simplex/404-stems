// FUN_67fe53f8 @ 0x67fe53f8 (204 bytes)

bool FUN_67fe53f8(int param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint local_44 [4];
  undefined4 *local_34 [4];
  
  iVar5 = 2;
  iVar2 = 0;
  local_34[3] = (undefined4 *)0x0;
  local_34[2] = (undefined4 *)0x0;
  if (param_4 == (undefined4 *)0x0) {
    iVar5 = 1;
  }
  local_34[1] = (undefined4 *)0x0;
  local_34[0] = (undefined4 *)0x0;
  local_44[3] = 0xffffffff;
  local_44[2] = 0xffffffff;
  local_44[1] = 0xffffffff;
  iVar5 = iVar5 << (param_5 != 0);
  local_44[0] = 0xffffffff;
  uVar3 = 0;
  iVar4 = 0;
  do {
    if (*(int *)(param_1 + uVar3 * 4) == -1) {
      local_34[iVar4] = (undefined4 *)(param_1 + iVar2);
      local_44[iVar4] = uVar3;
      iVar4 = iVar4 + 1;
    }
    if (iVar4 == iVar5) break;
    bVar6 = uVar3 < 0x1f;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while (bVar6);
  if (iVar4 == iVar5) {
    uVar1 = FUN_68051f48(param_2);
    *local_34[0] = uVar1;
    *param_3 = local_44[0];
    if (param_4 == (undefined4 *)0x0) {
      if (param_5 != 0) {
        uVar1 = FUN_68051f48(param_2);
        *local_34[1] = uVar1;
      }
    }
    else {
      uVar1 = FUN_68051f48(param_2);
      *local_34[1] = uVar1;
      *param_4 = local_44[1];
      if (param_5 != 0) {
        uVar1 = FUN_68051f48(param_2);
        *local_34[2] = uVar1;
        uVar1 = FUN_68051f48(param_2);
        *local_34[3] = uVar1;
      }
    }
  }
  return iVar4 == iVar5;
}

