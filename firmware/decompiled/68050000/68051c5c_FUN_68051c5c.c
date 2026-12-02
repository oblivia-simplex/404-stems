// FUN_68051c5c @ 0x68051c5c (202 bytes)

int FUN_68051c5c(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined2 *)0x0)) {
    iVar1 = 1;
  }
  else {
    *param_3 = 0;
    while ((*(int *)(param_1 + 0xa8) != 0 || (iVar1 = FUN_6805dd2a(param_1), iVar1 == 2))) {
      if (*(int *)(*(int *)(param_1 + 0xac) + 8) == 0) goto LAB_68051d02;
      iVar1 = FUN_6805dce2(param_1);
      iVar2 = FUN_6805dcf4(param_1);
      uVar4 = (uint)(iVar2 * iVar1) >> 5;
      uVar3 = *(uint *)(*(int *)(param_1 + 0xac) + 8);
      if (uVar3 != uVar4 * (uVar3 / uVar4)) goto LAB_68051d02;
      iVar1 = FUN_6805459a(param_1,*(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc),1,auStack_20,
                           &local_24,auStack_1c,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_68054398(param_1);
      if (iVar1 != local_24) {
        *(int *)(*(int *)(param_1 + 0xac) + 0xc) = local_24;
        goto LAB_68051d02;
      }
      iVar1 = FUN_68051c3c(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      *param_3 = 0xc;
    }
    iVar1 = FUN_6805dcee(param_1);
    if (iVar1 == *(int *)(*(int *)(param_1 + 0xac) + 8)) {
      *param_3 = 4;
      iVar1 = 0;
    }
    else {
LAB_68051d02:
      *(int *)(*(int *)(param_1 + 0xac) + 8) = *(int *)(*(int *)(param_1 + 0xac) + 8) + 1;
      iVar1 = FUN_68051a92(param_1,param_2);
    }
  }
  return iVar1;
}

