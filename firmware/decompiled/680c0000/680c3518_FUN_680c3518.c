// FUN_680c3518 @ 0x680c3518 (2658 bytes)

undefined4 FUN_680c3518(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  
  switch(param_3) {
  case 0:
    uVar8 = *(undefined4 *)(param_2 + 0xbc8);
    sVar2 = FUN_68088648(param_4,1);
    sVar3 = FUN_68088648(param_4,2);
    uVar6 = FUN_68088630(param_4,3);
    FUN_68088630(param_4,4);
    sVar4 = FUN_68084308();
    uVar7 = FUN_68088630(param_4,5);
    uVar7 = FUN_680835d8(param_4,uVar7);
    uVar8 = FUN_6809e3a0(&local_428,uVar8);
    FUN_6809dad8(uVar8,uVar7,0xffffffff);
    FUN_6809db98(&local_428,(int)sVar4);
    FUN_6809dba0(&local_428,(int)sVar2,(int)sVar3,uVar6);
    goto LAB_680c37c6;
  case 1:
    uVar8 = *(undefined4 *)(param_2 + 0xbc8);
    sVar2 = FUN_68088648(param_4,1);
    sVar3 = FUN_68088648(param_4,2);
    sVar4 = FUN_68088648(param_4,3);
    sVar1 = FUN_68088648(param_4,4);
    uVar6 = FUN_68088630(param_4,5);
    uVar6 = FUN_680835d8(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,6);
    uVar7 = FUN_680835d8(param_4,uVar7);
    uVar8 = FUN_6809e3a0(&local_428,uVar8);
    FUN_68094240(uVar8,uVar6);
    iVar12 = (int)sVar2;
    FUN_6809daa8(&local_428,iVar12,(int)sVar3,(int)(short)(sVar4 + -1));
    FUN_68087a58(&local_428,iVar12,(int)(short)(sVar3 + 1),(int)(short)(sVar1 + -1));
    FUN_68094240(&local_428,uVar7);
    FUN_6809daa8(&local_428,iVar12,(int)sVar1,(int)sVar4);
    FUN_68087a58(&local_428,(int)sVar4,(int)sVar3,(int)(short)(sVar1 + -1));
    goto LAB_680c3bb0;
  case 2:
    uVar7 = *(undefined4 *)(param_2 + 0xbc8);
    sVar2 = FUN_68088648(param_4,1);
    sVar3 = FUN_68088648(param_4,2);
    sVar4 = FUN_68088648(param_4,3);
    sVar1 = FUN_68088648(param_4,4);
    uVar6 = FUN_68088630(param_4,5);
    uVar6 = FUN_680835d8(param_4,uVar6);
    uVar7 = FUN_6809e3a0(&local_428,uVar7);
    FUN_68094240(uVar7,uVar6);
    FUN_68087a80(&local_428,(int)sVar2,(int)sVar3,(int)sVar4,(int)sVar1);
LAB_680c37c6:
    FUN_6809e3e0(&local_428);
    return 1;
  case 3:
    uVar7 = *(undefined4 *)(param_2 + 0xbc8);
    sVar2 = FUN_68088648(param_4,1);
    sVar3 = FUN_68088648(param_4,2);
    sVar4 = FUN_68088648(param_4,3);
    uVar6 = FUN_68088630(param_4,4);
    uVar6 = FUN_680835d8(param_4,uVar6);
    uVar7 = FUN_6809e3a0(&local_428,uVar7);
    FUN_68094240(uVar7,uVar6);
    FUN_6809daa8(&local_428,(int)sVar2,(int)sVar3,(int)sVar4);
    goto LAB_680c387e;
  case 4:
    uVar7 = *(undefined4 *)(param_2 + 0xbc8);
    sVar2 = FUN_68088648(param_4,1);
    sVar3 = FUN_68088648(param_4,2);
    sVar4 = FUN_68088648(param_4,3);
    uVar6 = FUN_68088630(param_4,4);
    uVar6 = FUN_680835d8(param_4,uVar6);
    uVar7 = FUN_6809e3a0(&local_428,uVar7);
    FUN_68094240(uVar7,uVar6);
    FUN_68087a58(&local_428,(int)sVar2,(int)sVar3,(int)sVar4);
LAB_680c387e:
    FUN_6809e3e0(&local_428);
    return 1;
  case 5:
    iVar12 = FUN_68088648(param_4,1);
    if (iVar12 < 1) {
      uVar6 = FUN_68083478(0x82e02510);
      FUN_6815bbb8(param_2,uVar6,100);
      return 1;
    }
    piVar5 = (int *)FUN_680c6948(0x82e02510,iVar12);
    if (piVar5 != (int *)0x0) {
      FUN_6815bbb8(param_2,piVar5 + 1,100);
      (**(code **)(*piVar5 + 4))(piVar5);
      return 1;
    }
    uVar6 = 0;
    goto LAB_680c3b6e;
  case 6:
    uVar6 = FUN_68088630(param_4,1);
    FUN_68087bf8(&local_224,uVar6,0x200);
    FUN_6815bc18(param_2,&local_224,100);
    return 1;
  case 7:
    uVar6 = FUN_68088630(param_4,1);
    uVar7 = FUN_68088648(param_4,2);
    FUN_68087bf8(&local_224,uVar6,0x200);
    FUN_6815bc18(param_2,&local_224,uVar7);
    return 1;
  case 8:
    uVar6 = FUN_68088648(param_4,1);
    uVar7 = FUN_68088648(param_4,2);
    uVar8 = FUN_68088630(param_4,3);
    FUN_68087bf8(&local_224,uVar8,0x200);
    FUN_6815bc98(param_2,uVar6,uVar7,&local_224);
    return 1;
  case 9:
    uVar7 = *(undefined4 *)(param_2 + 0xbc8);
    local_428 = FUN_68088648(param_4,1);
    local_424 = FUN_68088648(param_4,2);
    local_420 = FUN_68088648(param_4,3);
    local_41c = FUN_68088648(param_4,4);
    uVar6 = FUN_68088648(param_4,5);
    FUN_6802def8(uVar7,&local_428,uVar6);
    return 1;
  case 10:
    uVar9 = *(undefined4 *)(param_2 + 0xbc8);
    local_428 = FUN_68088648(param_4,1);
    local_424 = FUN_68088648(param_4,2);
    local_420 = FUN_68088648(param_4,3);
    local_41c = FUN_68088648(param_4,4);
    uVar6 = FUN_68088648(param_4,5);
    uVar7 = FUN_68088648(param_4,6);
    uVar8 = FUN_68088648(param_4,7);
    FUN_6802e3e8(uVar9,&local_428,uVar6,uVar7,uVar8);
    return 1;
  case 0xb:
    uVar8 = *(undefined4 *)(param_2 + 0xbc8);
    local_428 = FUN_68088648(param_4,1);
    local_424 = FUN_68088648(param_4,2);
    local_420 = FUN_68088648(param_4,3);
    local_41c = FUN_68088648(param_4,4);
    uVar6 = FUN_68088648(param_4,5);
    uVar7 = FUN_68088648(param_4,6);
    FUN_6802e4a0(uVar8,&local_428,uVar6,uVar7);
    return 1;
  case 0xc:
    uVar8 = *(undefined4 *)(param_2 + 0xbc8);
    local_428 = FUN_68088648(param_4,1);
    local_424 = FUN_68088648(param_4,2);
    local_420 = FUN_68088648(param_4,3);
    local_41c = FUN_68088648(param_4,4);
    uVar6 = FUN_68088648(param_4,5);
    uVar7 = FUN_68088648(param_4,6);
    FUN_6802e640(uVar8,&local_428,uVar6,uVar7);
    return 1;
  case 0xf:
    uVar6 = *(undefined4 *)(param_2 + 0xbc8);
    local_224 = FUN_68088648(param_4,1);
    local_220 = FUN_68088648(param_4,2);
    local_21c = FUN_68088648(param_4,3);
    local_218 = FUN_68088648(param_4,4);
    uVar6 = FUN_6809e3a0(&local_428,uVar6);
    FUN_68148708(uVar6,&local_224,7);
    goto LAB_680c3bb0;
  case 0x10:
    uVar6 = FUN_68088630(param_4,1);
    uVar6 = FUN_680835d8(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,2);
    uVar7 = FUN_680835d8(param_4,uVar7);
    uVar8 = FUN_68088630(param_4,3);
    uVar8 = FUN_680835d8(param_4,uVar8);
    uVar9 = FUN_68088630(param_4,4);
    uVar9 = FUN_680835d8(param_4,uVar9);
    *(undefined4 *)(param_2 + 0xbac) = uVar6;
    *(undefined4 *)(param_2 + 0xbb0) = uVar7;
    *(undefined4 *)(param_2 + 0xbb4) = uVar8;
    *(undefined4 *)(param_2 + 3000) = uVar9;
    return 1;
  case 0x11:
    uVar6 = FUN_68088648(param_4,1);
LAB_680c3b6e:
    FUN_6815b050(param_2,uVar6);
    return 1;
  case 0x12:
    uVar6 = FUN_68088648(param_4,1);
    uVar7 = FUN_68088648(param_4,2);
    iVar12 = FUN_68088630(param_4,3);
    iVar13 = FUN_68088630(param_4,4);
    if (iVar12 != 0 && iVar13 != 0) {
                    /* "XITEM_SCRIPT_BUTTON(%d, %d, "%s", "XSCRIPT_HELP(\"%s\")")" */
      thunk_EXT_FUN_0000e680
                (&local_224,s_XITEM_SCRIPT_BUTTON__d___d____s__80240011,uVar6,uVar7,iVar12,iVar13);
      FUN_68091c00(&local_428);
      if ((char)local_224 != '/') {
        FUN_68091c48(&local_428,&local_224);
        FUN_6805bd60(param_1,param_2,&local_428,param_5);
      }
LAB_680c3fcc:
      FUN_68091be0(&local_428);
      return 1;
    }
    break;
  case 0x13:
    uVar6 = FUN_6809e3a0(&local_428,*(undefined4 *)(param_2 + 0xbc8));
    FUN_6809dad8(uVar6,0xffa500,0xffffffff);
    FUN_6809db98(&local_428,0);
    FUN_6809aa60(&local_428,0xa0,0x6e,param_1 + 4);
LAB_680c3bb0:
    FUN_6809e3e0(&local_428);
    return 1;
  case 0x14:
    uVar6 = FUN_68088630(param_4,1);
    FUN_68087bf8(&local_224,uVar6,0x200);
    FUN_68034fa0(0x82e01144,&local_224);
    return 1;
  case 0x15:
    uVar6 = FUN_68088648(param_4,1);
    uVar7 = FUN_68088648(param_4,2);
    *(undefined4 *)(param_2 + 0xc6c) = uVar6;
    *(undefined4 *)(param_2 + 0xc70) = uVar7;
    return 1;
  case 0x16:
    uVar6 = FUN_68088648(param_4,1);
    *(undefined4 *)(param_2 + 0xc74) = uVar6;
    return 1;
  case 0x17:
    FUN_68088630(param_4,1);
    uVar6 = FUN_68084308();
    *(undefined4 *)(param_2 + 0xc78) = uVar6;
    return 1;
  case 0x18:
  case 0x19:
  case 0x1a:
                    /* "STD1" */
                    /* "STD" */
    pcVar14 = s_STD_680c4030;
    if (param_3 == 0x19) {
      pcVar14 = s_STD1_680c4028;
    }
    uVar6 = FUN_68088630(param_4,1);
    uVar6 = FUN_68084c60(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,2);
    uVar7 = FUN_68084cf8(param_4,uVar7);
    uVar8 = FUN_68088648(param_4,3);
    uVar9 = *(undefined4 *)(param_2 + 0xc6c);
    iVar12 = *(int *)(param_2 + 0xc70);
                    /* "XITEM_VALUE_BOX2(%d, %d, %ld, %ld, %ld, %d, %d, %s, %d)" */
    thunk_EXT_FUN_0000e680
              (&local_224,s_XITEM_VALUE_BOX2__d___d___ld___l_680c4034,uVar9,iVar12,uVar6,uVar7,uVar8
               ,*(undefined4 *)(param_2 + 0xc78),*(undefined4 *)(param_2 + 0xc74),pcVar14,
               param_3 == 0x1a);
    FUN_68091c00(&local_428);
    if ((char)local_224 == '/') {
      iVar13 = 0;
    }
    else {
      FUN_68091c48(&local_428,&local_224);
      iVar13 = FUN_6805bd60(param_1,param_2,&local_428,param_5);
    }
    FUN_68091be0(&local_428);
    if (iVar13 != 0) {
      iVar13 = FUN_6809da98(iVar13 + 4);
      *(undefined4 *)(param_2 + 0xc6c) = uVar9;
      *(int *)(param_2 + 0xc70) = iVar13 + iVar12;
    }
    break;
  case 0x1b:
    uVar6 = FUN_68088630(param_4,1);
    uVar6 = FUN_68084c60(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,2);
    uVar7 = FUN_68084cf8(param_4,uVar7);
    uVar8 = FUN_68088648(param_4,3);
    uVar9 = FUN_68088630(param_4,4);
    uVar10 = FUN_68088648(param_4,5);
    iVar12 = FUN_68088648(param_4,6);
    FUN_68096518(&local_428,uVar6,uVar7,uVar8);
                    /* "WATCH_VALUE" */
    FUN_6815bf20(param_2,&local_428,s_WATCH_VALUE_680c401c,uVar9,uVar10,iVar12 != 0);
    return 1;
  case 0x1c:
    uVar6 = FUN_68088630(param_4,1);
    uVar6 = FUN_68084c60(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,2);
    uVar7 = FUN_68084cf8(param_4,uVar7);
    uVar8 = FUN_68088648(param_4,3);
    uVar9 = FUN_68088648(param_4,4);
    FUN_68096518(&local_428,uVar6,uVar7,uVar8);
                    /* "WATCH_CURSOR" */
    FUN_6815bf20(param_2,&local_428,s_WATCH_CURSOR_680c400c,0,uVar9,0);
    return 1;
  case 0x1d:
    uVar6 = FUN_68088630(param_4,1);
    uVar6 = FUN_68084c60(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,2);
    uVar7 = FUN_68084cf8(param_4,uVar7);
    uVar8 = FUN_68088648(param_4,3);
    uVar9 = FUN_68088648(param_4,4);
    FUN_68096518(&local_428,uVar6,uVar7,uVar8);
    FUN_6809ef28(0x82e02518,&local_428,uVar9);
    return 1;
  case 0x1f:
    uVar6 = FUN_68088630(param_4,1);
    uVar6 = FUN_68084c60(param_4,uVar6);
    uVar7 = FUN_68088630(param_4,2);
    uVar7 = FUN_68084cf8(param_4,uVar7);
    uVar8 = FUN_68088648(param_4,3);
    FUN_68096518(&local_428,uVar6,uVar7,uVar8);
    iVar12 = FUN_6815b828(param_2,&local_428,0);
    if (-1 < iVar12) {
      FUN_68087d88(param_2,iVar12);
      return 1;
    }
    break;
  case 0x20:
    iVar12 = FUN_68088648(param_4,1);
    uVar6 = FUN_68088630(param_4,2);
    uVar7 = FUN_68088630(param_4,3);
    uVar8 = FUN_68088648(param_4,4);
    if (iVar12 - 3U < 6) {
      FUN_6815bee0(param_2,iVar12 + -1,uVar6,uVar7,uVar8);
      return 1;
    }
    break;
  case 0x21:
    uVar6 = FUN_68088648(param_4,1);
    FUN_6815bee0(param_2,8,0,0,uVar6);
    return 1;
  case 0x22:
    if (DAT_80591aae != '\0') {
      uVar6 = FUN_68088648(param_4,1);
      uVar7 = FUN_68088648(param_4,2);
      uVar8 = FUN_68088630(param_4,3);
      FUN_68088630(param_4,4);
      uVar9 = FUN_68084308();
      uVar10 = FUN_68088630(param_4,5);
      uVar10 = FUN_680835d8(param_4,uVar10);
      uVar11 = FUN_68088630(param_4,6);
      uVar11 = FUN_680835d8(param_4,uVar11);
                    /* "XITEM_DUP_STR(%d, %d, "%s", %d, %ld, %ld)" */
      thunk_EXT_FUN_0000e680
                (&local_224,s_XITEM_DUP_STR__d___d____s____d____680c3fe0,uVar6,uVar7,uVar8,uVar9,
                 uVar10,uVar11);
      FUN_68091c00(&local_428);
      if ((char)local_224 != '/') {
        FUN_68091c48(&local_428,&local_224);
        FUN_6805bd60(param_1,param_2,&local_428,param_5);
      }
      goto LAB_680c3fcc;
    }
    break;
  case 0x23:
    iVar12 = FUN_68088630(param_4,1);
    if (iVar12 != 0) {
      FUN_68087bf8(&local_224,param_1 + 4,0x200);
      iVar13 = FUN_680b2ad0(&local_224);
      if (iVar13 != 0) {
        local_428 = 0x8021f434;
        thunk_EXT_FUN_0000f4a8(iVar13,iVar12);
        FUN_680c4070(&local_428,param_2,&local_224,param_5);
        return 1;
      }
    }
  }
  return 1;
}

