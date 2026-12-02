// FUN_67fd2b30 @ 0x67fd2b30 (162 bytes)

undefined4 FUN_67fd2b30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_68086080((int)*(short *)(param_1 + 8));
  do {
    do {
      iVar1 = FUN_680869e0((int)*(short *)(param_1 + 8),&uStack_20);
      if (iVar1 < 1) {
        if ((*(int *)(param_1 + 0xc) < 1) ||
           (uVar2 = (**(code **)(param_1 + 0x2c))(param_1,param_2), uVar2 == 1)) {
          iVar1 = thunk_FUN_680a3478(*(undefined4 *)(param_2 + 0x44),param_1 + 0x18,8);
          uVar2 = (uint)(iVar1 == 8);
        }
        goto LAB_67fd2bc6;
      }
    } while ((uStack_20._1_1_ == -0x80) && ((char)uStack_20 == '\0'));
    iVar1 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0xc) = iVar1 + 1;
    *(undefined4 *)(iVar4 + iVar1 * 8 + 4) = uStack_1c;
    *(undefined4 *)(iVar4 + iVar1 * 8) = uStack_20;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
  } while ((*(int *)(param_1 + 0xc) < *(int *)(param_1 + 0x10)) ||
          (uVar2 = (**(code **)(param_1 + 0x2c))(param_1,param_2), uVar2 == 1));
LAB_67fd2bc6:
  uVar3 = 1;
  if (uVar2 != 1) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

