// FUN_68153f88 @ 0x68153f88 (1174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68153f88(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_13c [24];
  undefined1 auStack_124 [23];
  undefined1 uStack_10d;
  
  iVar1 = FUN_681588a8(param_1,*param_2,param_2[1]);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_6809be80(*param_2,param_2[1]);
  iVar1 = prj_get_current(0x66,uVar2);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  do {
    iVar3 = FUN_68087888(&DAT_80591800,iVar5);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x14) = iVar5;
      uVar2 = FUN_680a6c50();
      FUN_6809bb88(auStack_124,iVar5,0,uVar2);
      FUN_680a4798(auStack_124);
      _DAT_82fdcf00 = FUN_680a4720(auStack_124,0x601,0);
      *(int *)(param_1 + 0x18) = _DAT_82fdcf00;
      if (-1 < _DAT_82fdcf00) {
        iVar5 = (int)*(short *)(param_1 + 0x488);
        _DAT_82fdcf04 = 0x200;
        if (iVar5 < 3) {
          iVar4 = (iVar5 + -1) / 2;
          goto joined_r0x6815413e;
        }
        iVar3 = 0;
        goto LAB_68154024;
      }
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xa0);
  iVar3 = -0x7f;
  goto LAB_68154050;
  while( true ) {
    iVar3 = iVar3 + 1;
    iVar4 = (*(short *)(param_1 + 0x488) + -1) / 2;
    if (iVar4 <= iVar3) break;
LAB_68154024:
    uVar9 = FUN_68156638(param_1,iVar5,iVar3);
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 < 0) {
      iVar3 = -1;
      iVar6 = -1;
      goto LAB_681541b6;
    }
  }
joined_r0x6815413e:
  if (iVar4 < iVar1) {
    iVar7 = iVar4 * 0x5f;
    iVar8 = -1;
    do {
      iVar3 = iVar7 / iVar1;
      if (iVar3 != iVar8) {
        FUN_680a4618(&DAT_82e46610,iVar5,iVar3,iVar3 >> 0x1f);
        iVar5 = extraout_r1;
        iVar8 = iVar3;
      }
      if (DAT_82dfcca0 != '\0') {
        iVar6 = -1;
        iVar3 = 1;
        goto LAB_681541b6;
      }
      if (*(int *)(param_1 + 0x10) < 2) {
        uVar9 = FUN_681568d8(param_1,iVar5,iVar4);
      }
      else {
        uVar9 = FUN_681574c8(param_1,iVar5,iVar4);
      }
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      iVar3 = (int)uVar9;
      iVar6 = iVar3;
      if (iVar3 != 1) goto LAB_681541b6;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x5f;
    } while (iVar1 != iVar4);
  }
  iVar3 = FUN_68156db8(param_1);
  iVar6 = iVar3;
LAB_681541b6:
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
  _DAT_82f94888 = 0;
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  iVar4 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,_DAT_82fdcf04);
  iVar5 = _DAT_82fdcf04;
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  if (iVar4 == iVar5 && iVar6 == 1) {
    _DAT_82fdcf00 = 0xffffffff;
    thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
    iVar5 = iVar1 * *(int *)(param_1 + 0x10) * 2;
    iVar1 = smp_write(param_1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x10),iVar5);
    FUN_680a4698(*(undefined4 *)(param_1 + 0x18));
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (0 < iVar5) {
      uVar2 = FUN_6809be80(*param_2,param_2[1]);
      uVar2 = FUN_68094768(0x82e2cd08,uVar2);
      thunk_EXT_FUN_0000f4a8(auStack_13c,uVar2);
                    /* "%s-%s" */
      thunk_EXT_FUN_0000e680(auStack_124,s__s__s_8023d02c,auStack_13c,0x8023d014);
      uStack_10d = 0;
      FUN_6809ef00(*(undefined4 *)(param_1 + 0x14));
      iVar1 = FUN_680955e0(*(undefined4 *)(param_1 + 0x14));
      if (iVar1 != 0) {
        FUN_68095528(0x82e2cd08,*(undefined4 *)(param_1 + 0x14),0x200,iVar5 + 0x200);
        FUN_680954e8(0x82e2cd08,*(undefined4 *)(param_1 + 0x14),auStack_124);
        FUN_68095768(&DAT_80591800,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x67,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x67,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x6b,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x6b,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x66,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x66,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x6f,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x6f,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x6c,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x6c,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x69,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x69,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x6e,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x6e,uVar2,*(undefined4 *)(param_1 + 0x14));
        uVar2 = prj_get_current(0x7a,*(undefined4 *)(param_1 + 0xc));
        prj_set_param(0x82e2cd08,0x7a,uVar2,*(undefined4 *)(param_1 + 0x14));
        FUN_68094cd8(0x82e2cd08,0xffffffff);
      }
    }
  }
  else {
    FUN_680a4698(*(undefined4 *)(param_1 + 0x18));
    iVar3 = iVar6;
  }
LAB_68154050:
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  if (-1 < _DAT_82f5c768) {
    FUN_680a4698();
    _DAT_82f5c760 = 0xffffffff;
    _DAT_82f5c764 = 0xffffffff;
    _DAT_82f5c768 = -1;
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
  _DAT_82f8c864 = 0;
  _DAT_82f8c868 = 0;
  uVar2 = 1;
  if (iVar3 != 1) {
    uVar2 = 0xffffffff;
  }
  _DAT_82f94884 = 0;
  _DAT_82f94888 = 0;
  return uVar2;
}

