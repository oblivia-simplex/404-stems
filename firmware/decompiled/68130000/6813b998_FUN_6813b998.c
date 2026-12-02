// FUN_6813b998 @ 0x6813b998 (842 bytes)

void FUN_6813b998(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 local_a8;
  int local_a4;
  uint local_a0;
  undefined1 local_9c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  piVar2 = (int *)(param_1 + 0x1b08);
  local_28 = 0;
  local_20 = 0x80;
  local_24 = 0x33;
  local_1c = 0x40;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_28);
  local_24 = 0x34;
  local_1c = 0x39;
  local_28 = 0xc;
  local_20 = 0x76;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&local_28);
  local_28 = 0xd;
  local_20 = 0x75;
  local_24 = local_24 + 1;
  local_1c = local_1c + -1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_28);
  local_38 = 0xc;
  if (*(int *)(param_1 + 0x1b14) == -1) {
    local_34 = local_24;
    local_30 = *(int *)(param_1 + 0x1b0c) + 0xc;
    iStack_2c = local_1c;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_38);
    local_48 = *(int *)(param_1 + 0x1b10) + 0xc;
    local_44 = local_24;
    local_3c = local_1c;
    local_40 = 0x76;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_48);
    if ((*(int *)(param_1 + 0x1b0c) == 0) && (*(int *)(param_1 + 0x1b10) == 0x69)) {
      local_20 = local_28 + *piVar2;
    }
    else {
      local_20 = local_28 + *piVar2;
      local_28 = local_20 + -1;
    }
    puVar1 = &stack0x00000068;
  }
  else {
    local_34 = local_1c + -1;
    local_30 = *(int *)(param_1 + 0x1b0c) + 0xc;
    iStack_2c = local_1c;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_38);
    local_48 = *(int *)(param_1 + 0x1b10) + 0xc;
    local_3c = local_1c;
    local_44 = local_1c + -1;
    local_40 = 0x76;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_48);
    if ((*(int *)(param_1 + 0x1b0c) == 0) && (*(int *)(param_1 + 0x1b10) == 0x69)) {
      local_78 = local_28;
      local_70 = *piVar2 + local_28;
    }
    else {
      local_70 = local_28 + *piVar2;
      local_78 = local_70 + -1;
    }
    local_74 = local_1c + -1;
    local_6c = local_1c;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_78);
    local_58 = 0xc;
    local_54 = local_24;
    local_50 = local_38 + *(int *)(param_1 + 0x1b18);
    local_4c = local_24 + 1;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_58);
    local_60 = 0x76;
    local_68 = *(int *)(param_1 + 0x1b1c) + 0xc;
    local_64 = local_24;
    local_5c = local_24 + 1;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_68);
    if ((*(int *)(param_1 + 0x1b18) == 0) && (*(int *)(param_1 + 0x1b1c) == 0x69)) {
      local_88 = local_28;
      local_80 = local_28 + *(int *)(param_1 + 0x1b14);
    }
    else {
      local_80 = local_28 + *(int *)(param_1 + 0x1b14);
      local_88 = local_80 + -1;
    }
    local_7c = local_24 + 1;
    local_84 = local_24;
    puVar1 = &stack0x00000008;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),puVar1 + -0x90);
  switch(DAT_82e0b81d) {
  case 0:
    local_a4 = CONCAT22(local_a4._2_2_,0x79);
    local_a8 = 0x74706d65;
    break;
  case 1:
    local_a0 = local_a0 & 0xffffff00;
    local_a4 = 0x74696177;
    local_a8 = 0x20636572;
    break;
  case 2:
    local_a8 = 0x636572;
    break;
  case 3:
    local_a0 = 0x627564;
    local_a4 = 0x7265766f;
    local_a8 = 0x3e636572;
    break;
  case 5:
  case 9:
  case 10:
    local_a4 = (uint)local_a4._1_3_ << 8;
    local_a8 = 0x79616c50;
    break;
  case 6:
    local_a4 = (uint)local_a4._1_3_ << 8;
    local_a8 = 0x706f7453;
    break;
  case 7:
    local_9c = 0;
    local_a0 = 0x74696177;
    local_a4 = 0x20627564;
    local_a8 = 0x7265766f;
    break;
  case 8:
    local_a4 = 0x627564;
    local_a8 = 0x7265766f;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,0x3b,&local_a8);
  return;
}

