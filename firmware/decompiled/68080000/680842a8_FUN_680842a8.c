// FUN_680842a8 @ 0x680842a8 (40 bytes)

bool FUN_680842a8(undefined4 *param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_680a4698(*param_1);
  if (*(char *)(param_1 + 1) != '\0') {
    return iVar1 == 0;
  }
  uVar2 = (undefined1)iVar1;
  if (iVar1 != 0) {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 1) = uVar2;
  return iVar1 == 0;
}

