// FUN_68133ad8 @ 0x68133ad8 (164 bytes)

void FUN_68133ad8(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_34 [20];
  int aiStack_20 [4];
  
  aiStack_20[0] = 0x39;
  aiStack_20[1] = 0x34;
  aiStack_20[2] = 0x58;
  aiStack_20[3] = 0x40;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),aiStack_20);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  sVar1 = FUN_68099510();
  uVar2 = prm_get(&DAT_82e009d0,(int)(short)(sVar1 + 0xe3),0xffffffff);
  iVar3 = FUN_68099510();
                    /* "CH%d LVL" */
  thunk_EXT_FUN_0000e680(auStack_34,s_CH_d_LVL_68133b7c,iVar3 + 1);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((aiStack_20[2] + aiStack_20[0]) - (aiStack_20[2] + aiStack_20[0] >> 0x1f)) * 0x8000
               >> 0x10,0x35,auStack_34);
  thunk_EXT_FUN_0000e680(auStack_34,0x68133b88,uVar2);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((aiStack_20[2] + aiStack_20[0]) - (aiStack_20[2] + aiStack_20[0] >> 0x1f)) * 0x8000
               >> 0x10,0x3b,auStack_34);
  return;
}

