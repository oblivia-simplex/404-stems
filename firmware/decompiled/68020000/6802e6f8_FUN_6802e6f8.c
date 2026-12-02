// FUN_6802e6f8 @ 0x6802e6f8 (846 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802e6f8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;
  undefined1 auStack_34 [4];
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = FUN_6809be80();
  param_1[2] = uVar3;
  uVar3 = prj_get_current(0x65,uVar3);
  param_1[3] = uVar3;
  iVar1 = FUN_6802eba8(param_1,*param_1,param_1[1]);
  if (iVar1 != 1) {
    return 0xffffff8e;
  }
  uVar3 = prj_get_current(0x66,param_1[2]);
  param_1[4] = uVar3;
  param_1[10] = 0x833b85a8;
  FUN_680b0380();
  _DAT_802457c8 = VectorSignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = param_1[4];
  _DAT_802457cc = VectorSignedToFloat(param_2[3],(byte)(in_fpscr >> 0x16) & 3);
  if ((iVar1 < 0x15f901) || (*(char *)(param_2 + 4) == '\0')) {
    iVar5 = 0;
    uVar3 = param_1[10];
    iVar4 = -0x7d01ace6;
  }
  else {
    FUN_6802ea60(param_1,extraout_r1,0,720000,param_1[10],0x82fe531a);
    fVar7 = (float)FUN_680b03f0(param_1[10],auStack_34,48000);
    if (fVar7 == 0.0) {
      FUN_6802ea60(param_1,extraout_r1_00,720000,0x15f900,param_1[10],0x82fe531a);
      fVar7 = (float)FUN_680b03f0(param_1[10],auStack_34,48000);
    }
    if ((fVar7 != 0.0) || (iVar1 = param_1[4], iVar1 < 0x1d4c01)) goto LAB_6802e836;
    iVar4 = iVar1 + -0xe0000;
    iVar5 = iVar1 + -960000;
    iVar1 = iVar1 + -240000;
    uVar3 = param_1[10];
  }
  FUN_6802ea60(param_1,iVar4,iVar5,iVar1,uVar3,0x82fe531a);
  fVar7 = (float)FUN_680b03f0(param_1[10],auStack_34,48000);
LAB_6802e836:
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c768 = -1;
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
  }
  _DAT_82f5c780 = 0;
  _DAT_82f647a0 = 0;
  _DAT_82f647a4 = 0;
  _DAT_82f647a8 = 0;
  _DAT_82f6c7c0 = 0;
  _DAT_82f6c7c4 = 0;
  _DAT_82f6c7c8 = 0;
  _DAT_82f747e0 = 0;
  _DAT_82f5c784 = 0;
  _DAT_82f747e4 = 0;
  _DAT_82f747e8 = 0;
  _DAT_82f5c788 = 0;
  if (-1 < _DAT_82f7c808) {
    FUN_680a4698();
    _DAT_82f7c800 = 0xffffffff;
    _DAT_82f7c804 = 0xffffffff;
    _DAT_82f7c808 = -1;
  }
  _DAT_82f7c820 = 0;
  _DAT_82f84840 = 0;
  _DAT_82f7c824 = 0;
  _DAT_82f7c828 = 0;
  _DAT_82f84844 = 0;
  _DAT_82f84848 = 0;
  _DAT_82f94880 = 0;
  _DAT_82f8c860 = 0;
  _DAT_82f94884 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  _DAT_82f94888 = 0;
  if (fVar7 == 0.0) {
    uVar3 = 0xffffff90;
  }
  else {
    uVar3 = VectorFloatToSigned((double)(fVar7 * DAT_6802ea50) + 0.5,3);
    prj_set_param(0x82e2cd08,0x6f,uVar3,param_1[2]);
    iVar1 = FUN_67ff8b70();
    if ((iVar1 != 0) && (iVar1 = prj_get_param(0x82e2cd08,0x6d,param_1[2]), iVar1 != 0)) {
      uVar6 = 0;
      do {
        if (((uVar6 != param_1[2]) &&
            (iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                               (&DAT_82e009d0,((uVar6 & 0xff) >> 4) + 0x17,0xffffffff), iVar4 == 0))
           && (iVar4 = prj_get_param(0x82e2cd08,0x6d,uVar6), iVar1 == iVar4)) {
          prm_set(&DAT_82e009d0,0x6f,uVar3,(int)(short)uVar6);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != 0xa0);
    }
    iVar1 = FUN_68092c60();
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar5 = ((int)param_1[2] / 0x10) * 0x10;
      iVar1 = iVar5;
      if (iVar5 == param_1[2]) goto LAB_6802e9fc;
      do {
        iVar2 = (**(code **)(_DAT_82e009d0 + 8))
                          (&DAT_82e009d0,
                           (int)(short)((short)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c) >> 4) + 0x17
                                       ),0xffffffff);
        if (iVar2 == 0) {
          prm_set(&DAT_82e009d0,0x6f,uVar3,(int)(short)iVar1);
        }
LAB_6802e9fc:
        do {
          if (iVar4 == 0xf) goto LAB_6802ea0c;
          iVar4 = iVar4 + 1;
          iVar1 = iVar5 + iVar4;
        } while (iVar1 == param_1[2]);
      } while( true );
    }
LAB_6802ea0c:
    uVar3 = 0;
    post_cmd(0x2c,0,0);
    thunk_EXT_FUN_0000e680
              (0x80591818,s_BPM___2f_6802ea54,SUB84((double)fVar7,0),
               (int)((ulonglong)(double)fVar7 >> 0x20));
    FUN_6808aa28(&DAT_82e46610,0x80591818);
  }
  return uVar3;
}

