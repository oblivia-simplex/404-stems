// FUN_67fd5b48 @ 0x67fd5b48 (66 bytes)

void FUN_67fd5b48(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0x19;
  local_20 = 0;
  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (param_2 == 0) {
LAB_67fd5b5e:
    iVar1 = FUN_6807b848(&iStack_1c,param_1,1);
    if ((iVar1 == 0) && (iVar1 = FUN_6806361e(&iStack_1c,uVar2,&local_20), iVar1 == 0))
    goto LAB_67fd5b7e;
  }
  else {
    if (param_2 == 0x40) {
      uVar2 = 0x59;
      goto LAB_67fd5b5e;
    }
    iVar1 = 10;
  }
  *(int *)(DAT_67fd5b8c + 0x228) = iVar1;
  local_20 = 0;
LAB_67fd5b7e:
  FUN_68082e36(iVar1,local_20);
  return;
}

