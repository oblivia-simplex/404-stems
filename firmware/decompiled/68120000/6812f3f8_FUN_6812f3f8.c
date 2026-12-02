// FUN_6812f3f8 @ 0x6812f3f8 (696 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6812f3f8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  code *pcVar6;
  uint in_fpscr;
  float fVar7;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined1 auStack_40 [44];
  
  if ((DAT_80bcf23a != '\0') &&
     ((iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0), iVar1 < 0 ||
      (iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0), iVar1 != 0)))) {
    DAT_80bcf23a = '\0';
    (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(param_1 + 0x1a6c,0,0,0);
  }
  FUN_6812f468(param_1);
  FUN_681300e0(param_1,*(undefined4 *)(param_1 + 0x34));
  FUN_6812e890(param_1,*(undefined4 *)(param_1 + 0x34));
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  iVar1 = _DAT_82e00a60;
  if (_DAT_82e00a20 == 0) {
    iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
    if (iVar1 == 0) {
      pcVar6 = *(code **)(_DAT_82e009d0 + 8);
      iVar1 = (int)(short)((short)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c) >> 4) + 0x21);
    }
    else {
      iVar1 = 10;
      pcVar6 = *(code **)(_DAT_82e009d0 + 8);
    }
    iVar1 = (*pcVar6)(&DAT_82e009d0,iVar1,0xffffffff);
  }
  FUN_6809db98(uVar4,0x11);
  FUN_6809dad8(uVar4,0,0xffffff);
  FUN_68088750(uVar4,0,0,0x80,8);
  iVar2 = FUN_6809f928();
  *(char *)(param_1 + 0x1a8c) = (char)iVar2;
  if (DAT_80bcf23a == '\0') {
    if (iVar2 == 0) {
                    /* "BPM  %.1f" */
      pcVar5 = s_BPM___1f_68130550;
      fVar7 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      if (9999 < iVar1) {
        pcVar5 = (char *)0x68130544;
      }
      thunk_EXT_FUN_0000e680
                (auStack_40,pcVar5,SUB84((double)(fVar7 / fRam68130540),0),
                 (int)((ulonglong)(double)(fVar7 / fRam68130540) >> 0x20));
    }
    else {
      iVar1 = FUN_68087fa8();
                    /* "EXT %d" */
                    /* "EXT  %d" */
      pcVar5 = s_EXT__d_68130538;
      if (99 < iVar1) {
        pcVar5 = s_EXT__d_68130530;
      }
      thunk_EXT_FUN_0000e680(auStack_40,pcVar5);
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),8,2,auStack_40);
    if (DAT_80bcf23a == '\0') {
                    /* "LOOP START" */
      FUN_6809aa60(uVar4,0x43,2,s_LOOP_START_6813055c);
      goto joined_r0x68130418;
    }
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    ptn_settings_labels(&DAT_82dffc88,auStack_a0,0x9d,0);
    uVar3 = FUN_680a8190(&DAT_82dffc88,0x9d,0);
    FUN_6808c770(&DAT_82dffc88,auStack_c0,0x9d,uVar3,0);
    thunk_EXT_FUN_0000e680(&uStack_80,s__s_s_s_80241652 + 2,auStack_a0,auStack_c0);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x1c,2,&uStack_80);
  }
  else {
    uStack_78 = 0x54;
    uStack_7c = 0x52415453;
    uStack_80 = 0x2e5a5451;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x26,2,&uStack_80);
  }
joined_r0x68130418:
  if (DAT_80bcf23a == '\0') {
                    /* "LENGTH" */
    FUN_6809aa60(uVar4,0x69,2,s_LENGTH_68130568);
    return;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 != 0) {
    uStack_7c = 0x444e45;
    uStack_80 = 0x2e5a5451;
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x58,2,&uStack_80);
    return;
  }
  ptn_settings_labels(&DAT_82dffc88,auStack_a0,0x9e,0);
  uVar4 = FUN_680a8190(&DAT_82dffc88,0x9e,0);
  FUN_6808c770(&DAT_82dffc88,auStack_c0,0x9e,uVar4,0);
  thunk_EXT_FUN_0000e680(&uStack_80,s__s_s_s_80241652 + 2,auStack_a0,auStack_c0);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x5d,2,&uStack_80);
  return;
}

