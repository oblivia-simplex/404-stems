// FUN_68065b0a @ 0x68065b0a (180 bytes)

int FUN_68065b0a(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_24;
  
  local_24 = 0;
  *param_5 = 0;
  if (param_4 != 0) {
    uVar2 = *(uint *)(param_2 + 0x20);
    iVar1 = *(int *)(param_2 + 8);
    uVar4 = *(int *)(param_2 + 0x24) + (uint)CARRY4(uVar2,param_4);
    if ((uVar4 < *(uint *)(iVar1 + 0x26c) ||
         *(uint *)(iVar1 + 0x26c) - uVar4 < (uint)(uVar2 + param_4 <= *(uint *)(iVar1 + 0x268))) ||
       (param_4 = *(uint *)(iVar1 + 0x268) - uVar2, param_4 != 0)) {
      if (*(int *)(param_2 + 0x28) == -1) {
        iVar1 = FUN_6807dae6(iVar1 + 8,*(undefined4 *)(param_2 + 0x2c),0,param_2 + 0x28,param_1,
                             param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(param_2 + 0x28) == -1) {
          FUN_68060e08(param_2);
          return 0x1c;
        }
        uVar3 = *(uint *)(param_2 + 0x20) + param_4;
        uVar5 = *(uint *)(*(int *)(param_2 + 8) + 0x268);
        uVar4 = *(uint *)(*(int *)(param_2 + 8) + 0x26c);
        uVar2 = *(int *)(param_2 + 0x24) + (uint)CARRY4(*(uint *)(param_2 + 0x20),param_4);
        if (uVar4 <= uVar2 && (uint)(uVar3 <= uVar5) <= uVar4 - uVar2) {
          FUN_68060e08(param_2,(uVar4 - uVar2) - (uint)(uVar3 > uVar5),uVar5 - uVar3);
          return 0x1b;
        }
      }
      iVar1 = FUN_6807eb02(param_1,param_3,*(undefined4 *)(param_2 + 0x28),
                           *(undefined2 *)(param_2 + 0x30),param_4,&local_24,1);
      if ((iVar1 != 0) && (local_24 == 0)) {
        return iVar1;
      }
      *param_5 = local_24;
      FUN_68060ce6(param_2,local_24,*(undefined4 *)(param_2 + 0x28));
    }
  }
  return 0;
}

