// FUN_680c2ce0 @ 0x680c2ce0 (96 bytes)

undefined4 FUN_680c2ce0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4) - param_2;
  if (0 < iVar1) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar1 < *(int *)(param_1 + 0x1c)) {
      iVar3 = iVar1;
    }
    if (*(int *)(param_1 + 0x18) != param_2) {
      uVar2 = FUN_67ffdfd8(param_1 + 0x30,param_2);
      *(undefined4 *)(param_1 + 0x18) = uVar2;
    }
    iVar1 = FUN_67ffdfc0(param_1 + 0x30,&DAT_83ff25cc,iVar3);
    if (iVar3 == iVar1) {
      *(int *)(param_1 + 0x20) = param_2;
      *(int *)(param_1 + 0xc) = iVar3;
      *(int *)(param_1 + 0x10) = iVar3;
      *(undefined4 *)(param_1 + 0x28) = 1;
      *(undefined1 **)(param_1 + 0x2c) = &DAT_83ff25cc;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
  }
  return 0;
}

