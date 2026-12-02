// FUN_67fd44c8 @ 0x67fd44c8 (60 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd44c8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_68065c10(0);
  iVar3 = FUN_68085530(param_1,1);
  uVar1 = iVar2 * 0x200 + -0x800 >> 3;
  uVar4 = 0x1fa4U - iVar3;
  if ((int)uVar1 <= (int)(0x1fa4U - iVar3)) {
    uVar4 = uVar1;
  }
  _DAT_80591f04 = uVar4 & ~((int)uVar4 >> 0x1f);
  return;
}

