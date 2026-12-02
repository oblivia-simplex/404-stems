// FUN_67fd3308 @ 0x67fd3308 (118 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fd3308(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = 0;
  iVar3 = _DAT_8353949c;
  if (_DAT_8353949c == 0) {
    return 0;
  }
  do {
    uVar4 = uVar1;
    if ((0x7c < uVar1 >> 7) || (*(int *)(iVar3 + 4) == 0)) {
      uVar2 = uVar1 | 1;
LAB_67fd3376:
      if (0x7c < uVar4 >> 7) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    if ((0x3e7e < uVar1) || (iVar3 = *(int *)(*(int *)(iVar3 + 4) + 4), iVar3 == 0)) {
      uVar2 = uVar1 | 2;
      goto LAB_67fd3376;
    }
    uVar5 = uVar1 | 3;
    uVar2 = uVar5;
    if ((((0x3e7d < uVar1) || (iVar3 = *(int *)(iVar3 + 4), iVar3 == 0)) ||
        (uVar2 = uVar1 + 4, uVar4 = uVar5, 0x7c < uVar1 >> 7)) ||
       (iVar3 = *(int *)(iVar3 + 4), uVar1 = uVar2, iVar3 == 0)) goto LAB_67fd3376;
  } while( true );
}

