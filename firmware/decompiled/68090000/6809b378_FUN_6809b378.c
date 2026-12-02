// FUN_6809b378 @ 0x6809b378 (88 bytes)

void FUN_6809b378(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_2 * 0x130 + param_1;
  do {
    if ((*(char *)(iVar3 + iVar2) != '\0') && (*(int *)(iVar3 + iVar2 + 4) == param_3)) {
      puVar1 = (undefined1 *)(param_2 * 0x130 + param_1 + iVar2);
LAB_6809b3ce:
      *puVar1 = 0;
      return;
    }
    if ((*(char *)(iVar3 + iVar2 + 8) != '\0') && (*(int *)(iVar3 + iVar2 + 0xc) == param_3)) {
      puVar1 = (undefined1 *)(param_2 * 0x130 + param_1 + iVar2 + 8);
      goto LAB_6809b3ce;
    }
    iVar2 = iVar2 + 0x10;
    if (iVar2 == 0x130) {
      return;
    }
  } while( true );
}

