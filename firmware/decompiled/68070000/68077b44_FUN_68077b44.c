// FUN_68077b44 @ 0x68077b44 (170 bytes)

undefined8 FUN_68077b44(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  int *local_30;
  int local_2c;
  int local_28;
  
  local_30 = &local_2c;
  local_2c = 0;
  local_28 = 0;
  iVar1 = FUN_68077912(param_1);
  if (iVar1 == 0) {
    if (local_2c == 0) {
      local_30 = &local_28;
      iVar1 = *param_4;
      iVar1 = FUN_67ff8420(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x1c),
                           *(undefined4 *)(iVar1 + 0x14));
      if (iVar1 == 0) {
        if ((*(int *)(*param_4 + 0x14) == local_28) ||
           (local_28 + *(int *)(*param_4 + 0x1c) == *(int *)(param_1 + 0x14))) {
          FUN_68078512();
          if (param_5 == 1) {
            *(undefined4 *)(*param_4 + 0x20) = *(undefined4 *)(param_1 + 0xaa068);
          }
          else {
            *(undefined4 *)(*param_4 + 0x20) = 0;
          }
          goto LAB_680774de;
        }
        iVar1 = 0x11;
      }
      FUN_68077a7a(param_2,*param_4);
    }
    else if ((((param_5 == 1) && ((int)((uint)*(byte *)*param_4 << 0x1e) < 0)) &&
             ((int)((uint)*(byte *)(param_1 + 0xaa048) << 0x1e) < 0)) &&
            ((*(int *)((byte *)*param_4 + 0x20) != *(int *)(param_1 + 0xaa068) &&
             (iVar1 = FUN_6807787e(param_1), iVar1 != 0)))) {
      *param_4 = 0;
    }
  }
LAB_680774de:
  return CONCAT44(local_30,iVar1);
}

