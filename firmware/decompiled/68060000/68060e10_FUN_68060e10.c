// FUN_68060e10 @ 0x68060e10 (200 bytes)

int FUN_68060e10(ushort *param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_2c;
  
  local_2c = 0;
  *param_5 = 0;
  if (*(ushort *)(param_2 + 0x30) == 0) {
    return 0;
  }
  uVar1 = (uint)*param_1 - (uint)*(ushort *)(param_2 + 0x30);
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  uVar2 = *(uint *)(param_2 + 0x20);
  iVar5 = *(int *)(param_2 + 8);
  uVar3 = *(int *)(param_2 + 0x24) + (uint)CARRY4(uVar2,param_4);
  if ((uVar3 < *(uint *)(iVar5 + 0x26c) ||
       *(uint *)(iVar5 + 0x26c) - uVar3 < (uint)(uVar2 + param_4 <= *(uint *)(iVar5 + 0x268))) ||
     (param_4 = *(uint *)(iVar5 + 0x268) - uVar2, uVar1 <= param_4)) {
    if (*(int *)(param_2 + 0x28) == -1) {
      iVar5 = FUN_6807dae6(iVar5 + 8,*(undefined4 *)(param_2 + 0x2c),0,param_2 + 0x28,param_1,
                           param_2,param_3);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (*(int *)(param_2 + 0x28) == -1) {
        FUN_68060e08(param_2);
        return 0x1c;
      }
      uVar3 = *(uint *)(param_2 + 0x20) + param_4;
      uVar4 = *(uint *)(*(int *)(param_2 + 8) + 0x268);
      uVar2 = *(uint *)(*(int *)(param_2 + 8) + 0x26c);
      uVar1 = *(int *)(param_2 + 0x24) + (uint)CARRY4(*(uint *)(param_2 + 0x20),param_4);
      if (uVar2 <= uVar1 && (uint)(uVar3 <= uVar4) <= uVar2 - uVar1) {
        FUN_68060e08(param_2,(uVar2 - uVar1) - (uint)(uVar3 > uVar4),uVar4 - uVar3);
        return 0x1b;
      }
    }
    iVar5 = FUN_6807eb02(param_1,param_3,*(undefined4 *)(param_2 + 0x28),
                         *(undefined2 *)(param_2 + 0x30),param_4,&local_2c,1);
    if ((iVar5 != 0) && (local_2c == 0)) {
      return iVar5;
    }
    *param_5 = local_2c;
    FUN_68060ce6(param_2,local_2c,*(undefined4 *)(param_2 + 0x28));
  }
  return 0;
}

