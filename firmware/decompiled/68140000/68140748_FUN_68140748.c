// FUN_68140748 @ 0x68140748 (1016 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68140748(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_6c [24];
  undefined1 auStack_54 [23];
  undefined1 uStack_3d;
  
  *(undefined4 *)(param_1 + 0x2014) = param_4;
  iVar1 = FUN_68142228(param_1,*param_2,param_2[1]);
  if (iVar1 < 0) {
    return 0xffffff8a;
  }
  iVar1 = param_2[param_3 + 7];
  *(int *)(param_1 + 0x2218) = iVar1;
  if (*(int *)(param_1 + 0x2000) + -1 == param_3) {
    iVar2 = prj_get_current(0x66,param_2[1] + *param_2 * 0x10);
    iVar1 = *(int *)(param_1 + 0x2218);
  }
  else {
    iVar2 = param_2[param_3 + 8];
  }
  iVar6 = iVar2 - iVar1;
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  *(int *)(param_1 + 0x221c) = iVar2;
  iVar4 = iVar1;
  if (iVar1 <= iVar2) {
    iVar5 = iVar1 * 100;
    iVar2 = iVar1;
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x2000) + 1;
      iVar1 = (*(int *)(param_1 + 0x272c) * 100 + (iVar1 * -100 + iVar5) / iVar6) / iVar4;
      FUN_680a4618(&DAT_82e46610,iVar4,iVar1,iVar1 >> 0x1f);
      iVar1 = FUN_681419c8(param_1,param_2,iVar2);
      iVar4 = iVar2;
      if ((iVar1 != 1) || (iVar4 = iVar2 + 1, *(int *)(param_1 + 0x221c) <= iVar2)) break;
      iVar1 = *(int *)(param_1 + 0x2218);
      iVar5 = iVar5 + 100;
      iVar2 = iVar4;
    }
    iVar1 = *(int *)(param_1 + 0x2218);
  }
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
  iVar6 = FUN_680a3478(_DAT_82fdcf00,0x82fdcf08,_DAT_82fdcf04);
  iVar2 = _DAT_82fdcf04;
  _DAT_82fdcf00 = 0xffffffff;
  thunk_EXT_FUN_0000f89e(&DAT_82fdcf04,0x8004);
  if (iVar6 == iVar2) {
    iVar6 = (iVar4 - iVar1) * 2;
    iVar2 = smp_write(param_1,*(undefined4 *)(param_1 + 0x2010),*(int *)(&LAB_00002008 + param_1),
                      iVar6 * *(int *)(&LAB_00002008 + param_1));
    FUN_680a4698(*(undefined4 *)(param_1 + 0x2010));
    if (iVar2 != 0) {
      if (iVar4 - iVar1 < 1) {
        return 0;
      }
      uVar3 = FUN_68094768(0x82e2cd08,param_2[1] + *param_2 * 0x10);
      thunk_EXT_FUN_0000f4a8(auStack_6c,uVar3);
                    /* "%.2d-%s" */
      thunk_EXT_FUN_0000e680(auStack_54,s___2d__s_68140b44,param_3 + 1,auStack_6c);
      uStack_3d = 0;
      FUN_6809ef00(*(undefined4 *)(param_1 + 0x2014));
      iVar1 = FUN_680955e0(*(undefined4 *)(param_1 + 0x2014));
      if (iVar1 != 0) {
        FUN_68095528(0x82e2cd08,*(undefined4 *)(param_1 + 0x2014),0x200,
                     iVar6 * *(int *)(&LAB_00002008 + param_1) + 0x200);
        iVar1 = *(int *)(param_1 + 0x2014) * 0x80;
        thunk_EXT_FUN_0000f84a(iVar1 + -0x7d1c3af8,0x40,0xff);
        thunk_EXT_FUN_0000f89e(iVar1 + -0x7d1c3ab8,0x40);
        FUN_680954e8(0x82e2cd08,*(undefined4 *)(param_1 + 0x2014),auStack_54);
        FUN_68095768(&DAT_80591800,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x69,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x69,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x6c,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x6c,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x7a,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x7a,uVar3,*(undefined4 *)(param_1 + 0x2014));
        prj_set_param(0x82e2cd08,0x6e,0,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x6f,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x6f,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x73,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x73,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x74,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x74,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x76,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x76,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x6f,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x6f,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x77,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x77,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prj_get_current(0x78,param_2[1] + *param_2 * 0x10);
        prj_set_param(0x82e2cd08,0x78,uVar3,*(undefined4 *)(param_1 + 0x2014));
        uVar3 = prm_get(&DAT_82e009d0,0xac,0xffffffff);
        prj_set_param(0x82e2cd08,0x6a,uVar3,*(undefined4 *)(param_1 + 0x2014));
        FUN_68094cd8(0x82e2cd08,0xffffffff);
      }
      return 0;
    }
  }
  else {
    FUN_680a4698(*(undefined4 *)(param_1 + 0x2010));
  }
  return 0xffffff85;
}

