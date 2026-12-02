// FUN_68100080 @ 0x68100080 (144 bytes)

void FUN_68100080(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x1a80) == 0) {
    uVar1 = FUN_6809f9e0(0x2a);
    uVar1 = uVar1 | DAT_805924d7 == '\0';
    uVar3 = uVar1 ^ 1;
    if (*(byte *)(param_1 + 0x1ab0) == uVar3) goto LAB_68100104;
    *(char *)(param_1 + 0x1ab0) = (char)uVar3;
    if (uVar1 == 0) {
      if (*(int *)(param_1 + 0x1a84) == 0) {
        uVar2 = FUN_6808a4d8(param_1 + 0x38,0x10,0x800561e1,0x80244ace);
        *(undefined4 *)(param_1 + 0x1a84) = uVar2;
      }
      goto LAB_68100104;
    }
  }
  else {
    if (*(char *)(param_1 + 0x1ab0) == '\0') goto LAB_68100104;
    *(undefined1 *)(param_1 + 0x1ab0) = 0;
  }
  if (*(int *)(param_1 + 0x1a84) != 0) {
    FUN_6808a910(param_1 + 0x38,0x10,1);
    *(undefined4 *)(param_1 + 0x1a84) = 0;
    FUN_680a34b8();
  }
LAB_68100104:
  iVar4 = iRam805924e8 + 1;
  if (0x12 < iRam805924e8) {
    iVar4 = 0;
  }
  iRam805924e8 = iVar4;
  return;
}

