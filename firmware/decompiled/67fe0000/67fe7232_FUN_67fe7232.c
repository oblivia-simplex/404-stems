// FUN_67fe7232 @ 0x67fe7232 (292 bytes)

int FUN_67fe7232(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined1 auStack_80 [56];
  char local_48 [8];
  int local_40;
  int iStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  
  local_30 = *DAT_67fe7440;
  uStack_2c = DAT_67fe7440[1];
  local_84 = 0;
  if (0x1ff < param_1[0x2a80c]) {
    return 0x15;
  }
  local_8c = param_1;
  iVar1 = FUN_68076cd0(param_2,param_3,0x20,1,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  local_48[0] = *(char *)(param_4 + 0x242);
  local_8c = &local_40;
  local_40 = *(int *)(param_4 + 0x210);
  iStack_3c = *(int *)(param_4 + 0x214);
  local_88 = (undefined4 *)0x4;
  FUN_6807e1b6(auStack_80,auStack_28,param_1,param_4 + 0x234,local_48);
  local_88 = &local_84;
  local_8c = (int *)0x77;
  iVar1 = FUN_6807545a(param_2,*(char *)(param_2 + 0x259) + '\x01',auStack_80,&local_30,param_3);
  if (iVar1 == 0) {
    local_8c = DAT_67fe7444;
    if (((int)((uint)*(byte *)(param_1 + 0x2a821) << 0x1b) < 0) &&
       (iVar1 = FUN_6807b996(param_3,&local_8c,1,0,1), iVar1 == 0)) {
      iVar1 = 2;
    }
    else {
      if ((local_48[0] != *(char *)(param_4 + 0x242)) ||
         (local_40 != *(int *)(param_4 + 0x210) || iStack_3c != *(int *)(param_4 + 0x214))) {
        *(char *)(param_4 + 0x242) = local_48[0];
        *(int *)(param_4 + 0x210) = local_40;
        *(int *)(param_4 + 0x214) = iStack_3c;
        *(int *)(param_4 + 0x260) = local_40;
        *(int *)(param_4 + 0x264) = iStack_3c;
        if ((*(int *)(param_4 + 0x23c) != -1) && (iVar1 = FUN_6807717e(param_4,0), iVar1 != 0))
        goto LAB_67fe7348;
      }
      *(undefined4 *)(param_2 + 0x234) = 0;
      *(undefined1 *)(param_2 + 0x242) = 1;
      iVar1 = FUN_6807717e(param_2,0);
    }
  }
LAB_67fe7348:
  FUN_6807e12e(auStack_80);
  return iVar1;
}

