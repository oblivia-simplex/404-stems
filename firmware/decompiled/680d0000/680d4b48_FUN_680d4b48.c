// FUN_680d4b48 @ 0x680d4b48 (40 bytes)

int FUN_680d4b48(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    uVar1 = FUN_68087888(&DAT_80591800,iVar2);
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + (uVar1 ^ 1);
  } while (iVar2 != 0xa0);
  return iVar3;
}

