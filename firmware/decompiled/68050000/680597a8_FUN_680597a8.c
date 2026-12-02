// FUN_680597a8 @ 0x680597a8 (48 bytes)

void FUN_680597a8(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = DAT_68059b2c;
  uVar2 = 0;
  *param_2 = 0;
  while ((iVar3 = iVar1 + uVar2 * 0x38, (*(byte *)(iVar3 + 0x1d4) & 1) == 0 ||
         (*(int *)(iVar3 + 0x1d8) != param_1))) {
    uVar2 = uVar2 + 1 & 0xffff;
    if (3 < uVar2) {
      return;
    }
  }
  *param_2 = 1;
  return;
}

