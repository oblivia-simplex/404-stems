// FUN_6806bb08 @ 0x6806bb08 (282 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6806bb08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_970 [520];
  undefined4 uStack_768;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined1 uStack_758;
  undefined2 uStack_756;
  undefined2 uStack_754;
  undefined1 uStack_752;
  undefined2 uStack_750;
  undefined2 uStack_74e;
  undefined1 uStack_74c;
  undefined1 uStack_74b;
  undefined2 uStack_74a;
  undefined2 uStack_748;
  undefined1 uStack_746;
  int iStack_744;
  undefined4 uStack_740;
  undefined1 uStack_718;
  undefined1 uStack_717;
  undefined2 uStack_716;
  undefined2 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined1 auStack_4f8 [528];
  undefined1 auStack_2e8 [36];
  undefined1 auStack_2c4 [14];
  undefined1 auStack_2b6 [566];
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  
  uStack_24 = *_DAT_6806bdb8;
  uStack_20 = _DAT_6806bdb8[1];
  if (((param_1 == 0) || (param_2 == 0)) || (*(char *)(param_1 + 0x2d) != '\x03')) {
    iVar1 = 10;
  }
  else {
    iVar1 = FUN_680754b2(param_1,auStack_4f8,auStack_1c);
    if (iVar1 == 0) {
      FUN_6807e1b6(auStack_80,auStack_1c,param_1,auStack_2c4,auStack_2b6,auStack_2e8,4);
      FUN_6807b848(auStack_30,0x6806bdbc,1);
      iStack_744 = param_1;
      iVar1 = FUN_6807545a(auStack_970,1,auStack_80,&uStack_24,auStack_30,8,0);
      if (iVar1 == 0) {
        uStack_717 = 0;
        uStack_716 = 0;
        uStack_74c = 0;
        uStack_768 = 8;
        uStack_748 = 0;
        uStack_74a = 0;
        uStack_714 = 0;
        uStack_754 = 0;
        uStack_74b = 0;
        uStack_746 = 0;
        uStack_760 = 0;
        uStack_75c = 0;
        uStack_756 = 0;
        uStack_752 = 0;
        uStack_74e = 0;
        uStack_710 = 0;
        uStack_70c = 0;
        uStack_758 = 0;
        uStack_750 = 0;
        uStack_740 = 0;
        iStack_744 = param_1;
      }
      else if (iVar1 != 8) {
        return iVar1;
      }
      iVar1 = FUN_6807b7d8(param_2);
      if (iVar1 == 1) {
        uVar2 = FUN_6807b7dc(param_2,1);
        FUN_6806acea(auStack_970,uVar2);
      }
      else {
        uVar2 = FUN_6807b7dc(param_2,1);
        FUN_6807f4fc(auStack_970,uVar2);
      }
      uStack_718 = FUN_6807b892(param_2,1);
      iVar1 = FUN_680765da(auStack_970);
    }
  }
  return iVar1;
}

