// FUN_68065800 @ 0x68065800 (112 bytes)

int FUN_68065800(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_28;
  int local_24;
  
  local_28 = 0;
  local_24 = 0;
  *param_5 = 0;
  iVar1 = FUN_6807dc94(*(int *)(param_2 + 8) + 8,*(undefined4 *)(param_2 + 0x2c),param_4,0,
                       param_2 + 0x28,&local_24);
  if (iVar1 == 0) {
    if ((local_24 == 0) || (*(int *)(param_2 + 0x28) == -1)) {
      FUN_68060e08(param_2);
      iVar1 = 0x1c;
    }
    else {
      uVar3 = thunk_EXT_FUN_0000e558(local_24,0,*(undefined1 *)(param_1 + 0x2e));
      uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
      if (uVar2 == 0 && (param_4 <= (uint)uVar3) <= uVar2) {
        param_4 = (uint)uVar3;
      }
      iVar1 = FUN_68060f96(param_1,param_2,param_3,param_4,&local_28);
      *param_5 = local_28;
    }
  }
  return iVar1;
}

