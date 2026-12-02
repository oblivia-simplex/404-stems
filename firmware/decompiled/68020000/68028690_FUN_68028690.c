// FUN_68028690 @ 0x68028690 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68028690(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char cStack_2c;
  uint uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  int iStack_24;
  
  if (cRam802494c0 == '\0') {
    return;
  }
  piVar6 = piRam802494c4 + 2;
  iVar4 = *piRam802494c4;
  iVar5 = piRam802494c4[1];
  piRam802494c4 = piVar6;
  if (piVar6 == (int *)0x802494c0) {
    piRam802494c4 = (int *)0x802492c0;
  }
  if (piRam802494c8 == piRam802494c4) {
    cRam802494c0 = '\0';
  }
  uVar2 = FUN_68086438((int)_DAT_80591ff6);
  iStack_24 = iVar4;
  iVar3 = FUN_68084f78(uVar2,&iStack_24);
  if (((iVar3 == 1) && (iStack_24 == iVar4)) && (iVar4 = FUN_68084fd0(uVar2,&cStack_2c), iVar4 == 1)
     ) {
    do {
      cVar1 = cStack_2c;
      if ((((char)uStack_2b == -0x72) && ((uint)(byte)uStack_27 == (int)(char)iVar5)) &&
         ((uStack_2b >> 8 & 0xff) == (int)(char)((uint)iVar5 >> 0x10))) {
        uStack_2b = 0x80;
        uStack_27 = 0;
        uStack_25 = 0;
        FUN_68084e00(uVar2,&cStack_2c,6);
        if (cVar1 != '\0') break;
      }
      if ((cStack_2c != '\0') || (iVar4 = FUN_680869e0(uVar2,&cStack_2c), iVar4 != 1)) break;
    } while( true );
  }
  FUN_680864b8(uVar2);
  return;
}

