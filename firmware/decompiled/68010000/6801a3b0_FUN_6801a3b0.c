// FUN_6801a3b0 @ 0x6801a3b0 (236 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6801a3b0(undefined4 param_1,int param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bStack_38;
  byte bStack_37;
  byte bStack_36;
  undefined1 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar4 = param_3;
  if (0x7e < (int)param_3) {
    uVar4 = param_3 - 0x50;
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
    iVar2 = 0;
    if (iStack_28 < iStack_2c) {
      do {
        iVar3 = FUN_68084fd0(uVar1,&bStack_38);
        if (iVar3 != 1) {
          iVar2 = 0;
          goto LAB_6801a476;
        }
        if (((-1 < (char)bStack_37) && (uVar4 == bStack_37)) &&
           ((bool)(bStack_36 & 0x3f) == 0x7e < (int)param_3)) {
          if (iVar2 == param_2) {
            uStack_34 = param_4;
            FUN_68084e00(uVar1,&bStack_38,6);
            iVar2 = 1;
            goto LAB_6801a476;
          }
          iVar2 = iVar2 + 1;
        }
        iStack_30 = (uint)bStack_38 + iStack_30;
        FUN_68083e88(uVar1);
      } while (iStack_30 < iStack_2c);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
LAB_6801a476:
  FUN_680864b8(uVar1);
  return iVar2;
}

