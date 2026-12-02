// FUN_68017ea0 @ 0x68017ea0 (418 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68017ea0(undefined4 param_1,short param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_38;
  byte bStack_37;
  byte bStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined2 uStack_33;
  undefined1 uStack_31;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar5 = param_3;
  if (0x7e < (int)param_3) {
    uVar5 = param_3 - 0x50;
  }
  FUN_6801dad8(param_1,&iStack_28,&iStack_2c);
  iStack_30 = iStack_28;
  FUN_68085780((int)*(short *)(_DAT_80591f60 + 2));
  uVar1 = FUN_68086438();
  iVar2 = FUN_68084f78(uVar1,&iStack_30);
  if (iVar2 == 1) {
    if (iStack_30 != iStack_28) {
      FUN_68084fd0(uVar1,&bStack_38);
      iStack_30 = (uint)bStack_38 + iStack_30;
      FUN_68083e88(uVar1);
      iStack_28 = iStack_30;
    }
    if (iStack_28 < iStack_2c) {
      if (uVar5 == 0xffffffff) {
        do {
          iVar2 = FUN_68084fd0(uVar1,&bStack_38);
          if (iVar2 != 1) break;
          if ((((uint)(int)(char)bStack_37 < 0x80000000) || ((int)(char)bStack_37 == 0xffffff8d)) &&
             (bStack_37 == 0x8d)) {
            uStack_33 = 0;
            uStack_31 = 0;
            bStack_37 = 0x80;
            bStack_36 = 0;
            uStack_35 = 0;
            uStack_34 = 0;
            FUN_68084e00(uVar1,&bStack_38,6);
          }
          iStack_30 = (uint)bStack_38 + iStack_30;
          FUN_68083e88(uVar1);
        } while (iStack_30 < iStack_2c);
      }
      else {
        iVar2 = 0;
        do {
          iVar3 = FUN_68084fd0(uVar1,&bStack_38);
          if (iVar3 != 1) break;
          uVar4 = (uint)bStack_37;
          if (((uint)(int)(char)bStack_37 < 0x80000000) || (uVar4 == 0x8d)) {
            if ((bStack_37 == 0x8d) &&
               (((bool)(bStack_36 & 0x3f) == 0x7e < (int)param_3 && ((byte)uStack_33 - 1 == uVar5)))
               ) {
              bStack_37 = 0x80;
              bStack_36 = 0;
              uStack_35 = 0;
              uStack_34 = 0;
              uStack_33 = 0;
              uStack_31 = 0;
              FUN_68084e00(uVar1,&bStack_38,6);
              uVar4 = (uint)bStack_37;
            }
            if ((uVar5 == uVar4) && ((bool)(bStack_36 & 0x3f) == 0x7e < (int)param_3)) {
              if (iVar2 == param_2) {
                bStack_37 = 0x80;
                bStack_36 = 0;
                uStack_35 = 0;
                uStack_34 = 0;
                uStack_33 = 0;
                uStack_31 = 0;
                FUN_68084e00(uVar1,&bStack_38,6);
                param_2 = -1;
              }
              else {
                iVar2 = iVar2 + 1;
              }
            }
          }
          iStack_30 = (uint)bStack_38 + iStack_30;
          FUN_68083e88(uVar1);
        } while (iStack_30 < iStack_2c);
      }
    }
  }
  FUN_680864b8(uVar1);
  return 0;
}

