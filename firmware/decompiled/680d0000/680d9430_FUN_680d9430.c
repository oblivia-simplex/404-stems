// FUN_680d9430 @ 0x680d9430 (348 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d9430(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = 0;
  FUN_6809db98(_DAT_80591b48,0);
  if (iRam80591c64 < 0x20) {
    uVar1 = 0x1f - iRam80591c64;
    iVar5 = 0xd;
    if (3 < uVar1) {
      uVar1 = 4;
    }
    iVar3 = uVar1 * -9;
    iVar4 = iRam80591c64;
    do {
      FUN_680d9340(param_1,0xc,iVar5,iVar4,iVar4 == iRam80591c60);
      iVar3 = iVar3 + 9;
      iVar5 = iVar5 + 9;
      iVar4 = iVar4 + 1;
    } while (iVar3 != 9);
  }
  FUN_6809e710(&uStack_30,0x76,0xd);
  FUN_6809e730(&uStack_30,8,0x2e);
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_68094040(_DAT_80591b48,&uStack_30);
  FUN_68094008(_DAT_80591b48,&uStack_30);
  uStack_34 = uStack_24;
  iVar5 = iRam80591c64 * 0x2e;
  uStack_40 = uStack_30;
  uStack_3c = uStack_2c;
  uStack_38 = uStack_28;
  FUN_68085288(&uStack_40,7);
  FUN_6809a880(&uStack_40,0,(int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1b)) >> 5);
  FUN_68093f38(&uStack_40,0xfffffffe,0xfffffffe);
  FUN_68093fd0(_DAT_80591b48,&uStack_40);
  uStack_58 = 6;
  uStack_54 = 0xe;
  uStack_50 = 3;
  uStack_4c = 0x13;
  uStack_48 = 9;
  uStack_44 = 0x13;
  uVar2 = 0;
  if (0 < iRam80591c64) {
    uVar2 = 0xffffff;
  }
  FUN_68094240(_DAT_80591b48,uVar2);
  FUN_68084918(_DAT_80591b48,&uStack_58);
  uStack_70 = uStack_58;
  uStack_6c = 0x38;
  uStack_68 = uStack_50;
  uStack_64 = 0x33;
  uStack_60 = uStack_48;
  uStack_5c = 0x33;
  if (iRam80591c64 < 0x1b) {
    uVar6 = 0xffffff;
  }
  FUN_68094240(_DAT_80591b48,uVar6);
  FUN_68084918(_DAT_80591b48,&uStack_70);
  return;
}

