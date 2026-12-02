// FUN_68065778 @ 0x68065778 (136 bytes)

int FUN_68065778(ushort *param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int local_20;
  
  local_20 = 0;
  *param_5 = 0;
  if (*(ushort *)(param_2 + 0x30) == 0) {
    return 0;
  }
  uVar1 = (uint)*param_1 - (uint)*(ushort *)(param_2 + 0x30);
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  if (*(int *)(param_2 + 0x28) == -1) {
    iVar2 = FUN_6807dae6(*(int *)(param_2 + 8) + 8,*(undefined4 *)(param_2 + 0x2c),0,param_2 + 0x28)
    ;
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(int *)(param_2 + 0x28) == -1) {
      FUN_68060e08(param_2);
      return 0x1c;
    }
  }
  iVar2 = FUN_6807ece0(param_1,param_3,*(undefined4 *)(param_2 + 0x28),
                       *(undefined2 *)(param_2 + 0x30),param_4,&local_20,0,1);
  if ((iVar2 == 0) || (local_20 != 0)) {
    *param_5 = local_20;
    FUN_68060d84(param_2,local_20,*(undefined4 *)(param_2 + 0x28));
    iVar2 = 0;
  }
  return iVar2;
}

