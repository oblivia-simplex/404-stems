// FUN_680111c8 @ 0x680111c8 (154 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680111c8(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char cStack_2c;
  uint uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  int iStack_24;
  
  uVar2 = FUN_68086438((int)_DAT_80591ff6);
  iStack_24 = param_1;
  iVar3 = FUN_68084f78(uVar2,&iStack_24);
  if (((iVar3 == 1) && (iStack_24 == param_1)) &&
     (iVar3 = FUN_68084fd0(uVar2,&cStack_2c), iVar3 == 1)) {
    do {
      cVar1 = cStack_2c;
      if ((((char)uStack_2b == -0x72) && ((byte)uStack_27 == param_2)) &&
         ((uStack_2b >> 8 & 0xff) == param_4)) {
        uStack_2b = 0x80;
        uStack_27 = 0;
        uStack_25 = 0;
        FUN_68084e00(uVar2,&cStack_2c,6);
        if (cVar1 != '\0') break;
      }
      if ((cStack_2c != '\0') || (iVar3 = FUN_680869e0(uVar2,&cStack_2c), iVar3 != 1)) break;
    } while( true );
  }
  FUN_680864b8(uVar2);
  return;
}

