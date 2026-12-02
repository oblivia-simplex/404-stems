// FUN_68073298 @ 0x68073298 (120 bytes)

int FUN_68073298(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_490 [520];
  int local_288;
  undefined1 *local_18 [2];
  
  local_18[0] = (undefined1 *)0x0;
  iVar1 = FUN_6807531e(auStack_490,param_1,param_2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6806e1b0(auStack_490,0);
  if ((iVar1 != 0) && (iVar1 = FUN_6806fc0a(auStack_490), iVar1 == 0)) {
    return 0x31;
  }
  local_18[0] = (undefined1 *)0x0;
  if ((local_288 << 0x1b < 0) && (*(int *)(param_1 + 0xaa034) != 0)) {
    FUN_6806defa(auStack_490,local_18);
LAB_680732fc:
    if (local_18[0] != (undefined1 *)0x0) goto LAB_68073308;
  }
  else if (*(int *)(param_1 + 0xaa030) != 0) {
    FUN_68061942(auStack_490,local_18);
    goto LAB_680732fc;
  }
  local_18[0] = auStack_490;
LAB_68073308:
  iVar1 = FUN_680633c0(local_18[0],param_3);
  return iVar1;
}

