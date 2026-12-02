// FUN_6813ce40 @ 0x6813ce40 (902 bytes)

void FUN_6813ce40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_180 [32];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined2 uStack_124;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_e8;
  undefined2 uStack_e4;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_a8;
  undefined3 uStack_a4;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined4 auStack_68 [8];
  char acStack_48 [4];
  undefined2 uStack_44;
  char cStack_42;
  char cStack_41;
  char acStack_40 [4];
  char acStack_3c [4];
  char acStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = *(undefined4 *)(param_1 + 4);
  uStack_24 = *(undefined4 *)(param_1 + 8);
  uStack_20 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 0x10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_28);
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_12c = 0x40;
  uStack_130 = 0x14;
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_138);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  uStack_144 = 0x2a;
  iStack_140 = 0x6c;
  uStack_13c = 0x39;
  iStack_148 = 0x14;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_148);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_148);
  if (*(int *)(param_1 + 0x2d0) == -1) {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "press PAD to insert" */
    acStack_48[0] = s_press_PAD_to_insert_802455fc[0];
    acStack_48[1] = s_press_PAD_to_insert_802455fc[1];
    acStack_48[2] = s_press_PAD_to_insert_802455fc[2];
    acStack_48[3] = s_press_PAD_to_insert_802455fc[3];
    uStack_44._0_1_ = s_press_PAD_to_insert_802455fc[4];
    uStack_44._1_1_ = s_press_PAD_to_insert_802455fc[5];
    cStack_42 = s_press_PAD_to_insert_802455fc[6];
    cStack_41 = s_press_PAD_to_insert_802455fc[7];
    acStack_40[0] = s_press_PAD_to_insert_802455fc[8];
    acStack_40[1] = s_press_PAD_to_insert_802455fc[9];
    acStack_40[2] = s_press_PAD_to_insert_802455fc[10];
    acStack_40[3] = s_press_PAD_to_insert_802455fc[0xb];
    acStack_3c[0] = s_press_PAD_to_insert_802455fc[0xc];
    acStack_3c[1] = s_press_PAD_to_insert_802455fc[0xd];
    acStack_3c[2] = s_press_PAD_to_insert_802455fc[0xe];
    acStack_3c[3] = s_press_PAD_to_insert_802455fc[0xf];
    acStack_38[0] = s_press_PAD_to_insert_802455fc[0x10];
    acStack_38[1] = s_press_PAD_to_insert_802455fc[0x11];
    acStack_38[2] = s_press_PAD_to_insert_802455fc[0x12];
    acStack_38[3] = s_press_PAD_to_insert_802455fc[0x13];
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 ((iStack_148 + iStack_140) - (iStack_148 + iStack_140 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)((short)uStack_144 + 5),acStack_48);
  }
  else {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
                    /* "%.08ld" */
    thunk_EXT_FUN_0000e680(acStack_48,s___08ld_80241734,*(undefined4 *)(param_1 + 0x2d0));
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_140 + -3),
                 (int)(short)((short)uStack_144 + 4),acStack_48);
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  _uStack_44 = CONCAT22(_cStack_42,0x54);
  builtin_strncpy(acStack_48,"STAR",4);
  auStack_68[0] = 0x444e45;
  uStack_88 = 0x504f4f4c;
  uStack_84 = 0;
  uStack_a8 = 0x474e454c;
  uStack_a4 = 0x4854;
  uStack_c8 = 0x670002;
  uStack_c4 = (undefined2)*(undefined4 *)(param_1 + 0x2e0);
  uVar1 = FUN_6809f890(0x82e02518,&uStack_c8);
                    /* "%.08ld" */
  thunk_EXT_FUN_0000e680(&uStack_c8,s___08ld_80241734,uVar1);
  uStack_e8 = 0x680002;
  uStack_e4 = (undefined2)*(undefined4 *)(param_1 + 0x2e0);
  uVar1 = FUN_6809f890(0x82e02518,&uStack_e8);
  thunk_EXT_FUN_0000e680(&uStack_e8,s___08ld_80241734,uVar1);
  uStack_108 = 0x6b0002;
  uStack_104 = (undefined2)*(undefined4 *)(param_1 + 0x2e0);
  iVar2 = FUN_6809f890(0x82e02518,&uStack_108);
  if (iVar2 == 0) {
    uStack_108 = 0x2d2d2d;
  }
  else {
    uStack_108 = 0x710002;
    uStack_104 = (undefined2)*(undefined4 *)(param_1 + 0x2e0);
    uVar3 = FUN_6809f890(0x82e02518,&uStack_108);
                    /* "%.08d" */
    thunk_EXT_FUN_0000e680(&uStack_108,s___08d_8024172e,uVar3);
  }
  uStack_128 = 0x660002;
  uStack_124 = (undefined2)*(undefined4 *)(param_1 + 0x2e0);
  uVar3 = FUN_6809f890(0x82e02518,&uStack_128);
                    /* "%.08d" */
  thunk_EXT_FUN_0000e680(&uStack_128,s___08d_8024172e,uVar3);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,0xd,acStack_48);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,0x20,auStack_68);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,0x16,&uStack_88);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x14,3,&uStack_a8);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,0xd,&uStack_c8);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,0x20,&uStack_e8);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,0x16,&uStack_108);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x6c,3,&uStack_128);
  iVar2 = *(int *)(param_1 + 0x2cc);
  if (iVar2 == 2) {
                    /* "%s %s" */
                    /* "INSERT" */
    thunk_EXT_FUN_0000e680(auStack_180,s__s__s_80240400,s_INSERT_802416fe,auStack_68);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x3b,auStack_180);
    uStack_14c = 0x22;
    uStack_154 = 0x24;
    uStack_15c = 0x20;
  }
  else {
    uVar3 = uVar1;
    if (iVar2 == 1) {
                    /* "%s %s" */
                    /* "INSERT" */
      thunk_EXT_FUN_0000e680(auStack_180,s__s__s_80240400,s_INSERT_802416fe,&uStack_88);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x3b,auStack_180);
      uStack_14c = 0x18;
      uStack_154 = 0x1a;
      uStack_15c = 0x16;
    }
    else {
      if (iVar2 != 0) {
        return;
      }
                    /* "%s %s" */
                    /* "INSERT" */
      thunk_EXT_FUN_0000e680(auStack_180,s__s__s_80240400,s_INSERT_802416fe,acStack_48);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x3b,auStack_180);
      uStack_14c = 0xf;
      uStack_154 = 0x11;
      uStack_15c = 0xd;
    }
  }
  uStack_160 = 0x10;
  uStack_158 = 0x10;
  uStack_150 = 0x12;
  FUN_68084918(*(undefined4 *)(param_1 + 0x84),&uStack_160);
  *(undefined4 *)(param_1 + 0x2dc) = uVar3;
  return;
}

