// FUN_68077aca @ 0x68077aca (122 bytes)

undefined8 FUN_68077aca(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  int *local_28;
  int local_24;
  int local_20;
  
  local_28 = &local_24;
  local_24 = 0;
  local_20 = 0;
  iVar1 = FUN_68077912(param_1);
  if (local_24 != 0 || iVar1 != 0) goto LAB_68077b24;
  iVar1 = *param_4;
  local_28 = &local_20;
  iVar1 = FUN_67ff8420(param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0x1c),
                       *(undefined4 *)(iVar1 + 0x14));
  if (iVar1 == 0) {
    if (*(int *)(*param_4 + 0x14) != local_20) {
      if (local_20 + *(int *)(*param_4 + 0x1c) != *(int *)(param_1 + 0x14)) {
        iVar1 = 0x11;
        goto LAB_68077b1c;
      }
    }
    FUN_68078512();
    if (param_5 == 1) {
      *(undefined4 *)(*param_4 + 0x20) = *(undefined4 *)(param_1 + 0xaa068);
    }
    else {
      *(undefined4 *)(*param_4 + 0x20) = 0;
    }
  }
  else {
LAB_68077b1c:
    FUN_68077a7a(param_2,*param_4);
  }
LAB_68077b24:
  return CONCAT44(local_28,iVar1);
}

