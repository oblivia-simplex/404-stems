// FUN_680f2210 @ 0x680f2210 (384 bytes)

void FUN_680f2210(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_e4 [180];
  char acStack_30 [8];
  undefined2 uStack_28;
  char cStack_26;
  char cStack_25;
  char acStack_24 [4];
  char acStack_20 [16];
  
  uVar1 = FUN_6809e3a0(auStack_e4,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_e4,0,0,0x80,0x40);
  FUN_6809db98(auStack_e4,0x1d);
  FUN_6809dad8(auStack_e4,0,0xffffff);
  FUN_68088750(auStack_e4,0,0,0x80,8);
  uStack_28 = 0x454c;
  cStack_26 = 0x53;
  cStack_25 = 0;
  builtin_strncpy(acStack_30,"MIX SAMP",8);
  FUN_6809aa60(auStack_e4,0x40,2,acStack_30);
  builtin_strncpy(acStack_30,"C3:RATE",8);
  FUN_68094078(auStack_e4,0x78,2,acStack_30);
  FUN_6809dad8(auStack_e4,0xffffff,0);
  FUN_6809db98(auStack_e4,6);
  iVar2 = FUN_68076428(param_1);
  if (iVar2 == 0xe) {
    uStack_28 = 0x4441;
    cStack_26 = 0x73;
    cStack_25 = '\0';
    builtin_strncpy(acStack_30,"SELECT P",8);
    FUN_6809aa60(auStack_e4,0x40,0xe,acStack_30);
    uStack_28 = 0x5458;
    cStack_26 = '\0';
    builtin_strncpy(acStack_30 + 4,"R:NE",4);
  }
  else {
                    /* "SELECT TARGET PAD" */
                    /* "SELECT TARGET PAD" */
    acStack_30[0] = s_SELECT_TARGET_PAD_680f2394[0];
    acStack_30[1] = s_SELECT_TARGET_PAD_680f2394[1];
    acStack_30[2] = s_SELECT_TARGET_PAD_680f2394[2];
    acStack_30[3] = s_SELECT_TARGET_PAD_680f2394[3];
    acStack_30[4] = s_SELECT_TARGET_PAD_680f2394[4];
    acStack_30[5] = s_SELECT_TARGET_PAD_680f2394[5];
    acStack_30[6] = s_SELECT_TARGET_PAD_680f2394[6];
    acStack_30[7] = s_SELECT_TARGET_PAD_680f2394[7];
    uStack_28 = (undefined2)s_SELECT_TARGET_PAD_680f2394._8_4_;
    cStack_26 = SUB41(s_SELECT_TARGET_PAD_680f2394._8_4_,2);
    cStack_25 = SUB41(s_SELECT_TARGET_PAD_680f2394._8_4_,3);
    acStack_24[0] = s_SELECT_TARGET_PAD_680f2394[0xc];
    acStack_24[1] = s_SELECT_TARGET_PAD_680f2394[0xd];
    acStack_24[2] = s_SELECT_TARGET_PAD_680f2394[0xe];
    acStack_24[3] = s_SELECT_TARGET_PAD_680f2394[0xf];
    acStack_20[0] = s_SELECT_TARGET_PAD_680f2394[0x10];
    acStack_20[1] = s_SELECT_TARGET_PAD_680f2394[0x11];
    FUN_6809aa60(auStack_e4,0x40,0xe,acStack_30);
    uStack_28 = 0x58;
    builtin_strncpy(acStack_30 + 4,"R:MI",4);
  }
  builtin_strncpy(acStack_30,"ENTE",4);
  FUN_6809db98(auStack_e4,0x1d);
  FUN_6809dad8(auStack_e4,0,0xffffff);
  FUN_68088750(auStack_e4,0x48,0x37,0x76,0x3e);
  FUN_6809dba0(auStack_e4,0x4a,0x39,acStack_30);
  FUN_6809e3e0(auStack_e4);
  return;
}

