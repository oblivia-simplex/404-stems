// FUN_680286e8 @ 0x680286e8 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680286e8(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  char cVar13;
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
  
  if (cRam802496cc == '\0') {
    return;
  }
  piVar12 = piRam802496d0 + 2;
  iVar10 = *piRam802496d0;
  iVar11 = piRam802496d0[1];
  piRam802496d0 = piVar12;
  if (piVar12 == (int *)0x802496cc) {
    piRam802496d0 = (int *)0x802494cc;
  }
  if (piRam802496d4 == piRam802496d0) {
    cRam802496cc = '\0';
  }
  bVar2 = (byte)iVar11;
  uVar4 = (undefined1)((uint)iVar11 >> 8);
  bVar3 = (byte)((uint)iVar11 >> 0x10);
  uStack_2c = 0x8e00;
  bStack_2a = bVar3;
  bStack_27 = bVar2;
  uStack_26 = uVar4;
  uVar7 = FUN_68086438((int)_DAT_80591ff6);
  iStack_30 = iVar10;
  iVar8 = FUN_68084f78(uVar7,&iStack_30);
  iVar11 = iStack_30;
  iVar9 = FUN_68084fd0(uVar7,&cStack_38);
  if (iVar8 == 1 && iVar11 == iVar10) {
    while (iVar9 == 1) {
      if (cStack_37 == -0x72) {
        if (((uint)bStack_33 == (int)(char)bVar2) &&
           (bVar5 = bStack_36, bVar6 = bStack_33, (uint)bStack_36 == (int)(char)bVar3))
        goto LAB_68011392;
      }
      else {
        bVar5 = bVar3;
        bVar6 = bVar2;
        if (cStack_37 == -0x80) {
LAB_68011392:
          bStack_33 = bVar6;
          bStack_36 = bVar5;
          cStack_37 = 0x8e;
          uStack_32 = uVar4;
          FUN_68084e00(uVar7,&cStack_38,6);
          FUN_680864b8(uVar7);
          return;
        }
      }
      if (cStack_38 != '\0') break;
      iVar9 = FUN_680869e0(uVar7,&cStack_38);
    }
    FUN_68085038(uVar7,&uStack_2c,8);
    iRam80592004 = iRam80592004 + 1;
    FUN_680864b8(uVar7);
    return;
  }
  if (iVar9 != 0) {
    do {
      cVar13 = cStack_38;
      if (cStack_38 != '\0') break;
      iVar11 = FUN_680869e0(uVar7,&cStack_38);
      cVar13 = cStack_38;
    } while (iVar11 == 1);
    cVar1 = (char)iVar10 - (char)iStack_30;
    cStack_38 = cVar1;
    FUN_68084e00(uVar7,&cStack_38,6);
    uStack_2c = CONCAT11(uStack_2c._1_1_,cVar13 - cVar1);
    FUN_68085038(uVar7,&uStack_2c,7);
    iRam80592004 = iRam80592004 + 1;
  }
  FUN_680864b8(uVar7);
  return;
}

