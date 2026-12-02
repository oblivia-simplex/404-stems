// FUN_6804f7f0 @ 0x6804f7f0 (1098 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6804f7f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_2c;
  undefined4 local_28;
  
  uVar5 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = _DAT_80591600;
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 + -0x7f2b18f4) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18f0) != 0) {
      uVar5 = uVar5 + 1;
    }
    iVar3 = iVar4 + 0x40;
    if (*(int *)(iVar4 + -0x7f2b18ec) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18e8) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18e4) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18e0) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18dc) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18d8) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18d4) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18d0) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18cc) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18c8) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18c4) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18c0) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18bc) != 0) {
      uVar5 = uVar5 + 1;
    }
    if (*(int *)(iVar4 + -0x7f2b18b8) != 0) {
      uVar5 = uVar5 + 1;
    }
    iVar4 = iVar3;
  } while (iVar3 != 0x800);
  if (uVar5 < 2) {
    uVar7 = 0;
    uVar6 = 0;
    do {
      iVar4 = *(int *)(uVar6 * 4 + -0x7f2b18f4);
      FUN_6807f5c0(0x82e0e980,param_2);
      if ((iVar4 != 0) && (param_2 < 0)) goto LAB_6804fbc0;
      if ((iVar4 != 0) && (-1 < param_2)) {
        FUN_680963c8(param_2,&local_28,&local_2c);
        uVar2 = thunk_EXT_FUN_0000f54c(iVar4,0x2f);
        thunk_EXT_FUN_0000f8ec(0x80591608,uVar2,0x31);
        DAT_80591639 = 0;
        uVar2 = FUN_6809eaa8(local_28);
                    /* "%d/%d[%s-%d]%s" */
        thunk_EXT_FUN_0000e680
                  (0x80b4977a,s__d__d__s__d__s_8023c5a3,uVar6 + 1,uVar5,uVar2,local_2c + 1,
                   0x80591608);
        FUN_6808aa28(&DAT_82e46610,0x80b4977a);
                    /* "IMPORT:%s to PAD %d" */
        thunk_EXT_FUN_0000e668(s_IMPORT__s_to_PAD__d_8023c52c,iVar4,param_2);
        uVar7 = FUN_6805c770(iVar4,param_2,0x8005db01);
        if ((int)uVar7 < 0) {
                    /* "Invalid Format %s" */
          thunk_EXT_FUN_0000e680(0x80b4977a,s_Invalid_Format__s_8023c591,iVar4);
          FUN_680a4618(&DAT_82e46610,extraout_r1_00,1,0);
          FUN_6808aa28(&DAT_82e46610,0x80b4977a);
          thunk_EXT_FUN_0000408c(1000);
        }
        else {
          iVar4 = sys_get(&DAT_80591adc,0x1a,0);
          if (iVar4 == 0) {
            uVar2 = FUN_6809eaa8(local_28);
                    /* "%d/%d[%s-%d] BPM Detect" */
            thunk_EXT_FUN_0000e680
                      (0x80b4977a,s__d__d__s__d__BPM_Detect_8023c5b2,uVar6 + 1,uVar5,uVar2,
                       local_2c + 1);
            FUN_6808aa28(&DAT_82e46610,s__d__d__s__d__BPM_Detect_8023c5b2 + 0xd);
            FUN_68092198(param_2);
          }
        }
      }
    } while ((uVar6 < 0x1ff) && (uVar6 = uVar6 + 1, uVar7 < 0x80000000));
  }
  else {
    uVar7 = 0;
    iVar4 = param_2;
    uVar6 = 0;
    do {
      iVar3 = *(int *)(uVar6 * 4 + -0x7f2b18f4);
      if (iVar4 < 0xa0) {
        do {
          iVar1 = prj_get_current(100,iVar4);
          if (iVar1 == 0) goto LAB_6804f8e8;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xa0);
      }
      iVar4 = -1;
LAB_6804f8e8:
      FUN_6807f5c0(0x82e0e980,iVar4);
      if ((iVar3 != 0) && (iVar4 < 0)) goto LAB_6804fbc0;
      if ((iVar3 != 0) && (-1 < iVar4)) {
        FUN_680963c8(iVar4,&local_28,&local_2c);
        uVar2 = thunk_EXT_FUN_0000f54c(iVar3,0x2f);
        thunk_EXT_FUN_0000f8ec(0x80591608,uVar2,0x31);
        DAT_80591639 = 0;
        uVar2 = FUN_6809eaa8(local_28);
                    /* "%d/%d[%s-%d]%s" */
        thunk_EXT_FUN_0000e680
                  (0x80b4977a,s__d__d__s__d__s_8023c5a3,uVar6 + 1,uVar5,uVar2,local_2c + 1,
                   0x80591608);
        FUN_6808aa28(&DAT_82e46610,0x80b4977a);
                    /* "IMPORT:%s to PAD %d" */
        thunk_EXT_FUN_0000e668(s_IMPORT__s_to_PAD__d_8023c52c,iVar3,param_2);
        uVar7 = FUN_6805c770(iVar3,iVar4,0x8005db01);
        if ((int)uVar7 < 0) {
                    /* "Invalid Format %s" */
          thunk_EXT_FUN_0000e680(0x80b4977a,s_Invalid_Format__s_8023c591,iVar3);
          FUN_680a4618(&DAT_82e46610,extraout_r1,1,0);
          FUN_6808aa28(&DAT_82e46610,0x80b4977a);
          thunk_EXT_FUN_0000408c(1000);
        }
        else {
          iVar3 = sys_get(&DAT_80591adc,0x1a,0);
          if (iVar3 == 0) {
            uVar2 = FUN_6809eaa8(local_28);
                    /* "%d/%d[%s-%d] BPM Detect" */
            thunk_EXT_FUN_0000e680
                      (0x80b4977a,s__d__d__s__d__BPM_Detect_8023c5b2,uVar6 + 1,uVar5,uVar2,
                       local_2c + 1);
            FUN_6808aa28(&DAT_82e46610,s__d__d__s__d__BPM_Detect_8023c5b2 + 0xd);
            FUN_68092198(iVar4);
          }
        }
      }
    } while ((uVar6 < 0x1ff) && (uVar6 = uVar6 + 1, uVar7 < 0x80000000));
  }
LAB_6804fbd2:
  FUN_6807f5c0(0x82e0e980,0xffffffff);
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 * 4 + -0x7f2b18f4) != 0) {
      thunk_FUN_680a8768();
    }
    *(undefined4 *)(iVar4 * 4 + -0x7f2b18f4) = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x200);
  *param_1 = 0xffffffff;
  if ((int)uVar7 < 0) {
    if ((uVar7 == 0xffffffff) && (uVar7 = FUN_68087f08(0x80b49842,1), uVar7 == 0)) {
      uVar7 = 0xffffff89;
    }
    FUN_68087f00(uVar7);
    return uVar7;
  }
  return uVar7;
LAB_6804fbc0:
  uVar7 = 0xffffff91;
  goto LAB_6804fbd2;
}

