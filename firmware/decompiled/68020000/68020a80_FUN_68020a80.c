// FUN_68020a80 @ 0x68020a80 (120 bytes)

/* WARNING: Removing unreachable block (ram,0x68020ae2) */

bool FUN_68020a80(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (iRam82e00204 == 0) {
    return true;
  }
  iVar3 = 0;
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    if (uVar2 == 0xa0) {
      return false;
    }
    if (*(int *)(uVar2 * 4 + -0x7d1ffdf8) == 0) goto LAB_68020acc;
    if (*(int *)((iVar3 >> 0xe | 8U) + 0x82e00204) == 0) {
      return uVar2 < 0x9f;
    }
    if (*(int *)(uVar2 * 4 + -0x7d1ffdf0) == 0) {
      return uVar2 < 0x9e;
    }
    iVar3 = iVar3 + 0x40000;
    uVar1 = uVar2 + 4;
  } while (*(int *)((iVar3 >> 0xe) + -0x7d1ffdfc) != 0);
  uVar2 = uVar2 + 3;
LAB_68020acc:
  return uVar2 < 0xa0;
}

