// FUN_680d2018 @ 0x680d2018 (446 bytes)

undefined4 FUN_680d2018(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_520 [640];
  undefined1 auStack_2a0 [640];
  
  uVar1 = FUN_680a6c50();
  FUN_68011f90(auStack_520,uVar1);
                    /* "%s%s" */
                    /* "_trunc.bin" */
  thunk_EXT_FUN_0000e680(auStack_520,s__s_s_680d21dc,auStack_520,s__trunc_bin_680d21e4);
  FUN_680a4798(auStack_520);
  iVar2 = FUN_6809f8f0(param_2);
  if (iVar2 == 0) {
    return 0xffffff8a;
  }
  iVar2 = FUN_680862f0(param_2);
  if (iVar2 == 0) {
    uVar1 = FUN_680a6c50();
    FUN_6809bb88(auStack_2a0,param_2,0,uVar1);
    iVar2 = param_2 * 0x24;
    iVar6 = *(int *)(&DAT_82e495fc + iVar2);
    iVar7 = *(int *)(&DAT_82e49600 + iVar2);
    if ((iVar6 == *(int *)(&DAT_82e495f0 + iVar2)) && (iVar7 == *(int *)(&DAT_82e495f4 + iVar2))) {
      return 0;
    }
    if ((-1 < iVar6) && (iVar6 < iVar7)) {
      iVar3 = FUN_680a4720(auStack_2a0,0);
      if (iVar3 < 0) {
        return 0xffffff8a;
      }
      iVar4 = FUN_680a4720(auStack_520,0x601,0);
      if (-1 < iVar4) {
        iVar5 = FUN_68011a90(iVar3,0x200,iVar6,iVar7,iVar4);
        if (-1 < iVar5) {
          smp_write(param_1,iVar4,*(undefined4 *)(&DAT_82e495ec + iVar2),iVar7 - iVar6);
          FUN_680a4698(iVar3);
          FUN_680a4698(iVar4);
          FUN_680963a0(&DAT_80591800,param_2);
          prj_get_current(0x6b,param_2);
          iVar2 = prj_get_current(0x67,param_2);
          iVar6 = prj_get_current(0x71,param_2);
          uVar1 = prj_get_current(0x68,param_2);
          FUN_680a4798(auStack_2a0);
          thunk_FUN_67fd5b90(auStack_520,auStack_2a0);
          FUN_680b1858(param_2);
          FUN_681526f8(0x82e2cd08,param_2);
          FUN_68095768(&DAT_80591800,param_2);
          prj_set_param(0x82e2cd08,0x71,iVar6 - iVar2,param_2);
          FUN_6814e368(0x82e2cd08,param_2,iVar2,uVar1);
          FUN_68094cd8(0x82e2cd08,0xffffffff);
          return 0;
        }
        FUN_680a4698(iVar3);
        FUN_680a4698(iVar4);
        FUN_680a4798(auStack_520);
        return 0;
      }
                    /* "dst:%s" */
      thunk_EXT_FUN_0000e668(s_dst__s_680d21f0,auStack_520);
      FUN_680a4698(iVar3);
      return 0xffffff81;
    }
  }
  return 0xffffff8a;
}

