// FUN_68060ff4 @ 0x68060ff4 (276 bytes)

int FUN_68060ff4(ushort *param_1,int param_2,undefined4 param_3,uint param_4,int param_5,
                int *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  ushort *puStack_34;
  int iStack_30;
  undefined4 local_2c;
  uint uStack_28;
  
  local_3c = 0;
  iVar3 = 0;
  local_44 = 0;
  local_40 = 0;
  local_48 = 0;
  *param_6 = 0;
  if (param_4 != 0) {
    if (((uint)*param_1 - (uint)*(ushort *)(param_2 + 0x30) < param_4) || (*param_1 < param_4)) {
      iVar3 = 0x1a;
    }
    else {
      puStack_34 = param_1;
      iStack_30 = param_2;
      local_2c = param_3;
      uStack_28 = param_4;
      if (param_5 == 0) {
        if (((*(int *)(param_2 + 0x28) == -1) &&
            (iVar3 = FUN_6807dae6(*(int *)(param_2 + 8) + 8,*(undefined4 *)(param_2 + 0x2c),0,
                                  param_2 + 0x28), iVar3 == 0)) && (*(int *)(param_2 + 0x28) == -1))
        {
          FUN_68060e08(param_2);
        }
      }
      else {
        if ((int)((uint)*(byte *)(param_2 + 4) << 0x19) < 0) {
          uVar1 = thunk_EXT_FUN_0000e558
                            (*(undefined4 *)(DAT_68061430 + (int)param_1),0,
                             (uint)(byte)param_1[0x17] + (uint)*(byte *)((int)param_1 + 0x2f));
          uVar2 = 3;
          param_5 = uVar1 * (((uVar1 + param_5) - 1) / uVar1);
        }
        else {
          uVar2 = 1;
        }
        iVar3 = FUN_6805a640(param_2,&local_40,param_5,0,uVar2,&local_40,&local_44);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_3c == 0 && (param_4 <= local_40) <= local_3c) {
          param_4 = local_40;
        }
        if (local_40 != 0 || local_3c != 0) {
          *(undefined4 *)(param_2 + 0x28) = local_44;
        }
      }
      iVar3 = FUN_6807ece0(param_1,local_2c,*(undefined4 *)(param_2 + 0x28),
                           *(undefined2 *)(param_2 + 0x30),param_4,&local_48,
                           *(int *)(param_2 + 0x20) == *(int *)(*(int *)(param_2 + 8) + 0x268) &&
                           *(int *)(param_2 + 0x24) == *(int *)(*(int *)(param_2 + 8) + 0x26c),1);
      if ((iVar3 == 0) || (local_48 != 0)) {
        *param_6 = local_48;
        FUN_68060d84(param_2,local_48,*(undefined4 *)(param_2 + 0x28));
      }
    }
  }
  return iVar3;
}

