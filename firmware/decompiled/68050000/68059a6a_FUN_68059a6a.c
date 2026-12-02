// FUN_68059a6a @ 0x68059a6a (192 bytes)

int FUN_68059a6a(uint *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  undefined4 unaff_r10;
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int iStack_34;
  undefined1 local_30;
  undefined4 local_2c;
  
  uVar2 = param_1[1];
  uVar1 = param_1[3];
  local_40 = 0;
  iVar3 = FUN_68067310(uVar2,&local_40,param_2,param_3);
  if (((iVar3 == 0) && (local_40 == 1)) &&
     (iVar3 = FUN_68067340(uVar2,(short)uVar1,auStack_3c,param_2,param_3), iVar3 == 0)) {
    *(undefined1 *)(param_1 + 8) = local_30;
    *param_1 = *param_1 | 0x200;
    param_2 = local_38;
    unaff_r7 = iStack_34;
    unaff_r10 = local_2c;
  }
  if (local_40 == 0 && iVar3 == 0) {
    if ((short)uVar1 != 0) {
      return 7;
    }
    iVar4 = FUN_680589a2(uVar2);
    if (iVar4 == 0) {
      return 1;
    }
    unaff_r7 = *(int *)(iVar4 + 4);
    unaff_r10 = 0;
    *(undefined1 *)(param_1 + 8) = 0;
    param_2 = 0;
    *param_1 = *param_1 | 0x100;
  }
  if (iVar3 == 0) {
    FUN_6805888e(uVar2,unaff_r10,param_1 + 5);
    FUN_6805888e(uVar2,param_2,param_1 + 6);
    FUN_6805888e(uVar2,unaff_r7 + param_2 + -1,param_1 + 7);
  }
  return iVar3;
}

