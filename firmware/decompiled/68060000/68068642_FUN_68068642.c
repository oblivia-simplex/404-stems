// FUN_68068642 @ 0x68068642 (264 bytes)

int FUN_68068642(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_518 [528];
  undefined1 auStack_308 [36];
  undefined1 auStack_2e4 [14];
  undefined1 auStack_2d6 [566];
  undefined1 auStack_a0 [80];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined1 auStack_2c [12];
  
  iVar3 = 0;
  thunk_EXT_FUN_0000f89e(auStack_50,0x20);
  local_30 = 0;
  if ((*(int *)(param_1 + 0xaa110) < 0) && (*(int *)(param_1 + 0xaa110) << 1 < 0)) {
    *param_2 = 0xffffffff;
    *param_3 = 0;
    param_3[1] = 0;
    return 0;
  }
  if (*(int *)(param_1 + 0xaa0f0) != 0) goto LAB_68068726;
  iVar3 = FUN_680754b2(param_1,auStack_518);
  if (iVar3 == 0) {
    FUN_6807e1b6(auStack_a0,auStack_2c,param_1,auStack_2e4,auStack_2d6,auStack_308,4);
    iVar3 = FUN_680772d8(auStack_a0,auStack_50,0,0x82,0,0,0);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xaa0f8) = local_38;
      *(undefined4 *)(param_1 + 0xaa0fc) = uStack_34;
      *(undefined4 *)(param_1 + 0xaa100) = local_4c;
      *(undefined4 *)(param_1 + 0xaa0f0) = local_3c;
      iVar3 = FUN_6806815c(param_1,&local_30);
    }
    else if (iVar3 == 3) {
      iVar3 = 0x23;
      FUN_6807e12e(auStack_a0);
      goto LAB_68068722;
    }
    FUN_6807e12e(auStack_a0);
    if ((iVar3 == 0) && (local_30 != 0)) goto LAB_68068726;
  }
LAB_68068722:
  *(undefined4 *)(param_1 + 0xaa0f0) = 0xffffffff;
LAB_68068726:
  iVar2 = DAT_6806874c + -0x18;
  *param_2 = *(undefined4 *)(param_1 + 0xaa0f0);
  uVar1 = *(undefined4 *)(param_1 + 0xaa0fc);
  *param_3 = *(undefined4 *)(iVar2 + param_1);
  param_3[1] = uVar1;
  return iVar3;
}

