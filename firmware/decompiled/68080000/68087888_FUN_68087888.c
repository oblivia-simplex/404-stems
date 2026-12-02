// FUN_68087888 @ 0x68087888 (50 bytes)

bool FUN_68087888(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_68147cb8(0);
  if (iVar2 == param_2) {
    return true;
  }
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    if (uVar3 == 0x9f) break;
    iVar2 = FUN_68147cb8(uVar3 + 1);
    uVar1 = uVar3 + 1;
  } while (iVar2 != param_2);
  return uVar3 < 0x9f;
}

