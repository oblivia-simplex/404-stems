// FUN_6810ff68 @ 0x6810ff68 (534 bytes)

undefined4 FUN_6810ff68(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  char acStack_30 [32];
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 != 2) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    if (-1 < *(int *)(param_1 + 0xbc)) {
      FUN_6809b400(0x82dfeed0,acStack_30,0x22,*(int *)(param_1 + 0xbc),0);
      uStack_4c = 0x5455504e;
      uStack_50 = 0x493a3143;
      uStack_48 = 0;
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),6,2,&uStack_50);
    }
    iVar1 = FUN_6809f9e0(0x2a);
                    /* "C2:GUIDE" */
                    /* "C2:METRO" */
    pcVar3 = s_C2_METRO_68110190;
                    /* "C3:USER" */
    pcVar4 = s_C3_USER_681101a4;
    if (iVar1 != 0) {
      pcVar3 = s_C2_GUIDE_68110184;
    }
                    /* "C3:BACK" */
    if (iVar1 != 0) {
      pcVar4 = s_C3_BACK_6811019c;
    }
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x37,2,pcVar3);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),100,2,pcVar4);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1c);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,9,0x80,0x40);
    uVar2 = *(undefined4 *)(param_1 + 0x84);
                    /* "CTR" */
    pcVar3 = s_CTR_681101ac;
    goto LAB_6811016e;
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x61,0);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  iVar1 = FUN_6809ef98(0x82e01144,0xa3,0);
  if (iVar1 == 2) {
    FUN_6809ef98(0x82e01144,0xa6,0);
    uVar2 = *(undefined4 *)(param_1 + 0x84);
LAB_681100e6:
    FUN_6809dba0(uVar2,6,2);
  }
  else {
    if (iVar1 == 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x84);
                    /* "Koala - Sequence" */
      goto LAB_681100e6;
    }
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x84);
                    /* "Koala - Sample" */
      goto LAB_681100e6;
    }
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1c);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,9,0x80,0x40);
  iVar1 = FUN_6809ef98(0x82e01144,0x60,0);
  FUN_6809ef98(0x82e01144,0x5f,0);
  if (*(int *)(param_1 + 0xd0) == 0) {
    if (iVar1 + 1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x84);
                    /* "---" */
      pcVar3 = s_____681101fc;
    }
    else {
      uVar2 = FUN_6809eaa8();
                    /* "%s-%d" */
      pcVar3 = acStack_30;
      thunk_EXT_FUN_0000e680(pcVar3,s__s__d_802404f1,uVar2,iVar1 + 1);
      uVar2 = *(undefined4 *)(param_1 + 0x84);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x84);
                    /* "Ptn" */
    pcVar3 = s_Ptn_681101f8;
  }
LAB_6811016e:
  FUN_68094078(uVar2,0x73,0xe,pcVar3);
  return 1;
}

