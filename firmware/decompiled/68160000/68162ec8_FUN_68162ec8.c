// FUN_68162ec8 @ 0x68162ec8 (62 bytes)

uint FUN_68162ec8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (3 < param_2) {
    iVar2 = 0;
    do {
      if ((((*(char *)(param_1 + iVar2) == 'X') &&
           (iVar3 = param_1 + iVar2, *(char *)(iVar3 + 1) == 'i')) && (*(char *)(iVar3 + 2) == 'n'))
         && ((*(char *)(iVar3 + 3) == 'g' && ((*(byte *)(iVar3 + 7) & 1) != 0)))) {
        uVar1 = *(uint *)(iVar3 + 8);
        return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
      }
      iVar2 = iVar2 + 1;
    } while (param_2 + -3 != iVar2);
  }
  return 0xffffffff;
}

