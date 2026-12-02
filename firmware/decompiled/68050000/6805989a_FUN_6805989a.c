// FUN_6805989a @ 0x6805989a (64 bytes)

void FUN_6805989a(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = DAT_68059b2c;
  uVar3 = 0;
  do {
    iVar2 = iVar1 + uVar3 * 0x38;
    if ((((*(byte *)(iVar2 + 0x1d4) & 1) != 0) && (*(int *)(iVar2 + 0x1d8) == param_1)) &&
       (*(code **)(iVar2 + 0x204) != (code *)0x0)) {
      (**(code **)(iVar2 + 0x204))(param_2,*(undefined4 *)(iVar2 + 0x208));
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

