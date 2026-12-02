// FUN_680af0f8 @ 0x680af0f8 (450 bytes)

undefined4 FUN_680af0f8(char *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  bool bVar6;
  undefined1 auStack_168 [8];
  uint uStack_160;
  uint uStack_15c;
  undefined1 auStack_144 [8];
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  undefined1 auStack_120 [256];
  
  if (*param_1 == '\0') {
    if (0x9f < param_3) {
      return 0xffffff82;
    }
    if (-1 < param_3) {
      uVar1 = FUN_680a6c50();
      FUN_6809bb88(auStack_120,param_3,0,uVar1);
      iVar2 = FUN_680a4720(auStack_120,0);
      if (-1 < iVar2) {
        iVar3 = FUN_680c5bc0(param_1,iVar2,auStack_144);
        if ((iVar3 != 0) && (iVar3 = FUN_68096bf0(iVar2,auStack_168), -1 < iVar3)) {
                    /* "A:/" */
          uVar4 = FUN_68088888(s_A___8023c3db,0);
          if ((uint)((int)uVar4 >> 0x1f) <= uStack_15c >> 10 &&
              (uint)((uStack_160 >> 10 | uStack_15c << 0x16) <= uVar4) <=
              ((int)uVar4 >> 0x1f) - (uStack_15c >> 10)) {
            FUN_680a4698(iVar2);
            FUN_68087f00(0xffffff80);
            return 0xffffff80;
          }
          FUN_6801c5a0(auStack_120,param_3);
          FUN_6809ee28(auStack_120);
          FUN_680a4798(auStack_120);
          iVar3 = FUN_680a4720(auStack_120,0x601,0);
          if (-1 < iVar3) {
            iVar5 = iStack_134 - iStack_138;
            FUN_6801c3c0(auStack_120,param_3);
            FUN_6808aa28(&DAT_82e46610,auStack_120);
            FUN_68089840(&DAT_82e46610,extraout_r1,iVar5,iVar5 >> 0x1f);
            wav_riff_parse(param_1,iVar3,uStack_13c,iVar5);
            iVar5 = FUN_680af2c8(param_1,iVar2,iVar3,iVar5);
            FUN_680a4698(iVar2);
            FUN_680a4698(iVar3);
            if (-1 < iVar5) {
              return 0;
            }
            if (*param_1 == '\0') {
                    /* "A:/" */
              iVar2 = FUN_68087f08(s_A___8023c3db,1);
              if (iVar2 == 0) {
                iVar2 = -0x7e;
              }
              FUN_68087f00(iVar2);
            }
            else {
              *param_1 = '\0';
            }
            FUN_6801c5a0(auStack_120,param_3);
            FUN_680a4798(auStack_120);
            return 0xffffff82;
          }
          FUN_680a4698(iVar2);
          FUN_68087f00(0xffffff82);
          return 0xffffff82;
        }
        FUN_680a4698(iVar2);
      }
      return 0xffffff82;
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_680af0f8(param_1,0,iVar2);
      if (iVar3 < 0) {
        return 0xffffff82;
      }
      bVar6 = iVar2 != 0x9f;
      iVar2 = iVar2 + 1;
    } while (bVar6);
  }
  else {
    *param_1 = '\0';
  }
  return 0xffffff82;
}

