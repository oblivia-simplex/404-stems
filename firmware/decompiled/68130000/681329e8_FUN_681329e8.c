// FUN_681329e8 @ 0x681329e8 (322 bytes)

void FUN_681329e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_17c [100];
  undefined4 local_118 [25];
  undefined4 local_b4;
  undefined2 local_b0;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  
  local_50 = 0;
  local_48 = 0x80;
  local_4c = 0xc;
  local_44 = 0x31;
  FUN_6809dad8(param_2,0x100000f,0x1000000);
  FUN_68094040(param_2,&local_50);
  FUN_6809db98(param_2,0xf);
  if (*(int *)(param_1 + 0x1b4c) < 0) {
    local_34 = 0x2d;
    local_38 = 0x202d202d;
  }
  else {
    FUN_680963c8(*(int *)(param_1 + 0x1b4c),&local_3c,&local_40);
    uVar1 = FUN_6809eaa8(local_3c);
                    /* "%s - %d" */
    thunk_EXT_FUN_0000e680(&local_38,s__s____d_68132b2c,uVar1,local_40 + 1);
  }
  FUN_6809dba0(param_2,10,0x14,&local_38);
  if (*(int *)(param_1 + 0x1b4c) < 0) {
    local_b0 = 0x79;
    local_b4 = 0x74706d65;
  }
  else {
    prm_value_text(&DAT_82e009d0,&local_b4,0x81,*(int *)(param_1 + 0x1b4c),0xffffffff);
  }
  FUN_6809db98(param_2,0xe);
  FUN_6809dba0(param_2,10,0x28,&local_b4);
  if (*(int *)(param_1 + 0x1b4c) < 0) {
    local_118[0] = 0x2d2d2d;
  }
  else {
    uVar1 = prm_get(&DAT_82e009d0,0x6f,(int)(short)*(int *)(param_1 + 0x1b4c));
    prm_value_text(&DAT_82e009d0,local_118,0x6f,uVar1,0xffffffff);
  }
                    /* "BPM:%s" */
  thunk_EXT_FUN_0000e680(auStack_17c,s_BPM__s_68132b34,local_118);
  FUN_6809dba0(param_2,0x40,0x14,auStack_17c);
  *(undefined1 *)(param_1 + 0x1aa4) = 1;
  FUN_68143978(param_1 + 0x1a8c,param_2);
  *(undefined1 *)(param_1 + 0x1b04) = 1;
  FUN_68143978(param_1 + 0x1aec,param_2);
  return;
}

