// FUN_68072be6 @ 0x68072be6 (210 bytes)

int FUN_68072be6(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  
  iStack_28 = 0;
  iVar1 = FUN_68079a72(&iStack_28);
  if (param_2 == 0) {
LAB_68072c20:
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
    return 10;
  }
  if (param_1 == 0) {
    iVar2 = FUN_6807996c();
  }
  else {
    iVar2 = FUN_6807f36c(param_1);
    if ((iVar2 < 0x41) || (iVar2 = FUN_6807f36c(param_1), 0x5a < iVar2)) goto LAB_68072c20;
    iVar2 = FUN_680796d0(param_1);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x11e8) = 9;
    return 9;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(int *)(iVar2 + 0xaa070) = iStack_28;
  if ((*(int *)(iVar2 + 0xaa038) < 1) || (iVar3 = *(int *)(iVar2 + 0xaa03c), iVar3 == 0)) {
LAB_68072c88:
    iVar3 = FUN_680793c4(iVar2);
    if ((iVar3 == 0) && (iVar3 = FUN_68070972(iVar2,param_2,param_3), iVar3 == 0))
    goto LAB_68072ca8;
  }
  else if ((*(int *)(iVar3 + 0x4d4) == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 0x4d0) << 0x1e))) {
    iVar3 = 0x24;
  }
  else {
    if (*(int *)(iVar3 + 0x4d8) == iStack_28) goto LAB_68072c88;
    iVar3 = 0x31;
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_68072ca8:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  return iVar3;
}

