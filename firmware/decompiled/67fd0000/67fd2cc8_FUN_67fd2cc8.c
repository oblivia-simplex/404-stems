// FUN_67fd2cc8 @ 0x67fd2cc8 (90 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd2cc8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  char cStack_1b;
  char cStack_1a;
  
  iVar1 = FUN_67fd0370(&uStack_20,&uStack_1c);
  if (iVar1 == 1) {
    do {
      uVar2 = FUN_67fd3810(_DAT_80591e68,uStack_20);
      if ((cStack_1b == -0x30) && (cStack_1a == '\x0f')) {
        FUN_6805fb08(uStack_20,uVar2,0x80233390);
      }
      iVar1 = FUN_67fd0370(&uStack_20,&uStack_1c);
    } while (iVar1 == 1);
  }
  return;
}

