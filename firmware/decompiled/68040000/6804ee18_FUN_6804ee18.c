// FUN_6804ee18 @ 0x6804ee18 (780 bytes)

void FUN_6804ee18(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 uStack_cc;
  
  if (*(char *)(param_1 + 0x1a80) != '\0') {
    if (*(int *)(param_1 + 0x1a84) < 0x14) {
      FUN_68083708(param_1,0x8020c878,0);
      *(int *)(param_1 + 0x1a84) = *(int *)(param_1 + 0x1a84) + 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x1a80) = 0;
    uVar2 = FUN_6809e3a0(&uStack_d4,*(undefined4 *)(param_1 + 0xc00));
    FUN_6809dad8(uVar2,0xffffff,0);
    FUN_68088750(&uStack_d4,0,0,0x80,0x40);
    FUN_6804e900(param_1);
    FUN_680a34b8();
    FUN_6809e3e0(&uStack_d4);
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  uStack_e0 = 0x36;
  uStack_dc = 0x21;
  uStack_d8 = 0x3e;
  iStack_f4 = 5;
  uStack_100 = 0x2f;
  uStack_f0 = 0x2f;
  iStack_ec = 0x21;
  uStack_e8 = 0x3f;
  iStack_fc = 0x7b;
  iStack_104 = 0x5f;
  uStack_f8 = 0x3f;
  uStack_e4 = 0;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1000000,0x100000f);
  uStack_110 = 0;
  uStack_10c = 0x80;
  iStack_108 = 8;
  uStack_114 = 0;
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_114);
                    /* "C1:DECK1" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x16,2,s_C1_DECK1_6804f124);
                    /* "C2:DECK2" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x3f,2,s_C2_DECK2_6804f130);
  if (DAT_82e110e9 == '\0') {
    if (*(int *)(param_1 + 0x1a7c) == 0) goto LAB_6804ef2c;
                    /* "C3:XFADE" */
    pcVar5 = s_C3_XFADE_6804f148;
  }
  else {
                    /* "C3:MONITOR" */
    pcVar5 = s_C3_MONITOR_6804f13c;
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x69,2,pcVar5);
LAB_6804ef2c:
  cVar1 = DAT_82e109f4;
  uStack_124 = 0x5e;
  uStack_120 = 0x36;
  uStack_11c = 0x80;
  uStack_118 = 0x3e;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  if (cVar1 == '\0') {
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_f4);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_104);
    piVar4 = *(int **)(param_1 + 0x1a70);
    if (piVar4 != (int *)0x0) {
      piVar4[0x2b] = 0;
      piVar4[0x47] = 5;
      piVar4[0x48] = 0;
      (**(code **)(*piVar4 + 0x60))();
    }
    piVar4 = *(int **)(param_1 + 0x1a74);
    if (piVar4 != (int *)0x0) {
      piVar4[0x47] = 5;
      piVar4[0x48] = 0;
      piVar4[0x2b] = 0;
      (**(code **)(*piVar4 + 0x60))();
    }
  }
  else {
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_124);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_e4);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_f4);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&iStack_f4);
    uStack_cc = 0;
    uStack_d0 = 0x45444f4d;
    uStack_d4 = 0xa444150;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
                 ((iStack_ec + iStack_f4) - (iStack_ec + iStack_f4 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_f0 + 2),&uStack_d4);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&iStack_104);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&iStack_104);
    uStack_cc = 0;
    uStack_d4 = 0xa444150;
    uStack_d0 = 0x45444f4d;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),
                 ((iStack_fc + iStack_104) - (iStack_fc + iStack_104 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_100 + 2),&uStack_d4);
    iVar3 = *(int *)(param_1 + 0x1a70);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x11c) = 5;
      *(undefined4 *)(iVar3 + 0x120) = 1;
      *(undefined4 *)(iVar3 + 0xac) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x1a74);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x11c) = 5;
      *(undefined4 *)(iVar3 + 0x120) = 1;
      *(undefined4 *)(iVar3 + 0xac) = 0;
    }
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  iStack_130 = iStack_108;
  iStack_128 = iStack_108 + 8;
  uStack_134 = 0;
  uStack_12c = 0x23;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_134);
  iStack_130 = iStack_108;
  iStack_128 = iStack_108 + 8;
  uStack_134 = 0x5c;
  uStack_12c = 0x7f;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_134);
  uStack_134 = 0;
  iStack_130 = iStack_108 + 8;
  iStack_128 = iStack_108 + 0x10;
  uStack_12c = 0x23;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_134);
  uStack_134 = 0x5c;
  uStack_12c = 0x7f;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_134);
  iStack_130 = iStack_128;
  iStack_128 = iStack_128 + 8;
  uStack_12c = 0x23;
  uStack_134 = 0;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_134);
  uStack_134 = 0x5c;
  uStack_12c = 0x7f;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_134);
  iVar3 = FUN_68093ee0(param_1);
  if (iVar3 == 0) {
    FUN_680db838(0x82e10370,0);
  }
  return;
}

