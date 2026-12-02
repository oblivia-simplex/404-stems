// FUN_68011270 @ 0x68011270 (302 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68011270(int param_1,uint param_2,undefined1 param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char cStack_38;
  char cStack_37;
  byte bStack_36;
  byte bStack_33;
  undefined1 uStack_32;
  int iStack_30;
  undefined2 uStack_2c;
  byte bStack_2a;
  byte bStack_27;
  undefined1 uStack_26;
  
  uStack_2c = 0x8e00;
  bStack_2a = (byte)param_4;
  bStack_27 = (byte)param_2;
  uStack_26 = param_3;
  uVar4 = FUN_68086438((int)_DAT_80591ff6);
  iStack_30 = param_1;
  iVar5 = FUN_68084f78(uVar4,&iStack_30);
  iVar7 = iStack_30;
  iVar6 = FUN_68084fd0(uVar4,&cStack_38);
  if (iVar5 == 1 && iVar7 == param_1) {
    while (iVar6 == 1) {
      if (cStack_37 == -0x72) {
        if ((bStack_33 == param_2) && (bVar2 = bStack_36, bVar3 = bStack_33, bStack_36 == param_4))
        goto LAB_68011392;
      }
      else {
        bVar2 = (byte)param_4;
        bVar3 = (byte)param_2;
        if (cStack_37 == -0x80) {
LAB_68011392:
          bStack_33 = bVar3;
          bStack_36 = bVar2;
          cStack_37 = 0x8e;
          uStack_32 = param_3;
          FUN_68084e00(uVar4,&cStack_38,6);
          FUN_680864b8(uVar4);
          return;
        }
      }
      if (cStack_38 != '\0') break;
      iVar6 = FUN_680869e0(uVar4,&cStack_38);
    }
    FUN_68085038(uVar4,&uStack_2c,8);
    iRam80592004 = iRam80592004 + 1;
    FUN_680864b8(uVar4);
    return;
  }
  if (iVar6 != 0) {
    do {
      cVar8 = cStack_38;
      if (cStack_38 != '\0') break;
      iVar7 = FUN_680869e0(uVar4,&cStack_38);
      cVar8 = cStack_38;
    } while (iVar7 == 1);
    cVar1 = (char)param_1 - (char)iStack_30;
    cStack_38 = cVar1;
    FUN_68084e00(uVar4,&cStack_38,6);
    uStack_2c = CONCAT11(uStack_2c._1_1_,cVar8 - cVar1);
    FUN_68085038(uVar4,&uStack_2c,7);
    iRam80592004 = iRam80592004 + 1;
  }
  FUN_680864b8(uVar4);
  return;
}

