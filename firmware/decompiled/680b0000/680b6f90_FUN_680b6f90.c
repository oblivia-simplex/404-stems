// FUN_680b6f90 @ 0x680b6f90 (28 bytes)

void FUN_680b6f90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  (**(code **)(*param_1 + 0x150))(param_1);
  iVar1 = param_1[1];
  iStack_20 = param_1[2];
  iStack_1c = param_1[3];
  iVar3 = param_1[4];
  iVar2 = param_1[5];
  iStack_14 = iVar2;
  if (iVar2 < iStack_1c) {
    iStack_14 = iStack_1c;
    iStack_1c = iVar2;
  }
  iStack_18 = iVar3;
  if (iVar3 < iStack_20) {
    iStack_18 = iStack_20;
    iStack_20 = iVar3;
  }
  if ((((*(int *)(iVar1 + 0x24) <= iStack_18) && (iStack_20 <= *(int *)(iVar1 + 0x2c))) &&
      (*(int *)(iVar1 + 0x28) <= iStack_14)) && (iStack_1c <= *(int *)(iVar1 + 0x30))) {
    FUN_68086f40(&iStack_20,(int *)(iVar1 + 0x24));
    (**(code **)(*(int *)(iVar1 + 0x38) + 8))
              ((int *)(iVar1 + 0x38),iStack_20,iStack_1c,iStack_18,iStack_14);
    if (*(char *)(iVar1 + 0x34) == '\0') {
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(int *)(iVar1 + 0x18) = iStack_1c;
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x2c);
      *(int *)(iVar1 + 0x20) = iStack_14;
      *(undefined1 *)(iVar1 + 0x34) = 1;
    }
    else {
      if (iStack_1c < *(int *)(iVar1 + 0x18)) {
        *(int *)(iVar1 + 0x18) = iStack_1c;
      }
      if (*(int *)(iVar1 + 0x20) < iStack_14) {
        *(int *)(iVar1 + 0x20) = iStack_14;
        return;
      }
    }
  }
  return;
}

