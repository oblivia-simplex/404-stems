// FUN_680e9570 @ 0x680e9570 (392 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e9570(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_30 = *(undefined4 *)(param_1 + 4);
  uStack_24 = *(undefined4 *)(param_1 + 0x10);
  uStack_28 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_30);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  uVar1 = uStack_2c;
  uStack_74 = uStack_24;
  uStack_7c = uStack_2c;
  iStack_80 = 0x49;
  iStack_78 = 0x5f;
  uStack_84 = uStack_24;
  uStack_8c = uStack_2c;
  iStack_90 = 100;
  iStack_88 = 0x7c;
  if (*(int *)(param_1 + 0xa8) == 0) {
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  func_0x6807f7b8(0x82e01144,auStack_50,0x83,0);
  iVar4 = (int)(short)((short)uVar1 + 1);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x3a,iVar4,auStack_50);
  if (_DAT_80591c5c == 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_80);
  }
  uVar1 = FUN_6809ef98(0x82e01144,0x83,0);
  FUN_680814c8(0x82e01144,auStack_50,0x83,uVar1,0);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((iStack_78 + iStack_80) - (iStack_78 + iStack_80 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_7c + 1),auStack_50);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x61,iVar4,s_LED_Glow_8023f27b + 8);
  switch(uVar1) {
  case 0:
    uVar3 = *(undefined4 *)(param_1 + 0xc0);
    uVar1 = 0xf1;
    break;
  case 1:
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    uVar1 = 0xf2;
    break;
  case 2:
    if (0 < *(int *)(param_1 + 0xac)) goto code_r0x680e970c;
code_r0x680e96f8:
    pcVar2 = s__s_d_s_s_d_8024087d + 8;
    goto code_r0x680e9714;
  case 3:
    if (*(int *)(param_1 + 0xb0) < 1) goto code_r0x680e96f8;
code_r0x680e970c:
    pcVar2 = s___d_80240ccd;
code_r0x680e9714:
    thunk_EXT_FUN_0000e680(auStack_70,pcVar2);
LAB_680e971a:
    goto joined_r0x680e979c;
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0xa0);
    uVar1 = 0x82;
    goto code_r0x680e9784;
  case 5:
    uVar3 = *(undefined4 *)(param_1 + 0xa0);
    uVar1 = 0x81;
code_r0x680e9784:
    FUN_680814c8(0x82e01144,auStack_50,uVar1,uVar3,0);
    thunk_EXT_FUN_0000f4a8(auStack_70,auStack_50);
    goto joined_r0x680e979c;
  default:
    goto LAB_680e971a;
  }
  prm_value_text(&DAT_82e009d0,auStack_70,uVar1,uVar3,0xffffffff);
joined_r0x680e979c:
  if (_DAT_80591c5c == 1) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_90);
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((iStack_88 + iStack_90) - (iStack_88 + iStack_90 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_8c + 1),auStack_70);
  return;
}

