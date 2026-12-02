// FUN_68065870 @ 0x68065870 (176 bytes)

int FUN_68065870(int param_1,int param_2,undefined4 param_3,uint param_4,int *param_5,uint *param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c;
  uint uStack_28;
  
  local_44 = 0xffffffff;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uVar3 = 0;
  *param_5 = 0;
  *param_6 = 0;
  iStack_34 = param_1;
  iStack_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x19) < 0) {
    for (; uVar3 < param_4; uVar3 = uVar3 + iVar2) {
      iVar2 = thunk_EXT_FUN_0000e558
                        (*(undefined4 *)(param_1 + 0xaa130),0,
                         (uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x2f));
    }
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
    uVar3 = param_4;
  }
  iVar2 = FUN_6805a640(param_2,&local_44,uVar3,0,uVar1,&local_40,&local_44);
  if ((iVar2 == 0) && (*(undefined4 *)(param_2 + 0x28) = local_44, local_40 != 0 || local_3c != 0))
  {
    if (local_3c == 0 && (param_4 <= local_40) <= local_3c) {
      param_4 = local_40;
    }
    iVar2 = FUN_68060f96(param_1,param_2,local_2c,param_4,&local_38);
    if (iVar2 == 0) {
      *param_5 = *param_5 + local_38;
      *param_6 = local_40;
    }
  }
  return iVar2;
}

