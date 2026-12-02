// FUN_6805741c @ 0x6805741c (154 bytes)

int FUN_6805741c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_4c [8];
  uint local_44;
  uint local_38;
  undefined1 auStack_34 [16];
  uint local_24;
  
  FUN_6807f378(auStack_4c,param_2,0x18);
  iVar1 = FUN_68053f7a(param_1,auStack_34);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar2 == 0) {
    iVar1 = FUN_6805735e(param_1,auStack_4c,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    uVar3 = *(uint *)(param_3 + 0x18);
    if ((uVar2 < uVar3) || (uVar3 + *(int *)(param_3 + 0x14) <= uVar2)) {
      return 1;
    }
    if (*(int *)(param_2 + 8) == 0) {
      local_38 = *(int *)(param_3 + 0x14) - (uVar2 - uVar3);
    }
    else {
      local_38 = thunk_EXT_FUN_0000e468(local_44 << 10,local_44 >> 0x16,local_24,0);
      if ((uint)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x14)) <
          *(int *)(param_2 + 0xc) + local_38) {
        return 1;
      }
    }
  }
  local_44 = (int)((ulonglong)local_38 * (ulonglong)local_24 >> 0x20) << 0x16 |
             (uint)((ulonglong)local_38 * (ulonglong)local_24) >> 10;
  iVar1 = FUN_68057f16(auStack_4c,auStack_34);
  if (iVar1 == 0) {
    FUN_6807f378(param_2,auStack_4c,0x18);
    iVar1 = 0;
  }
  return iVar1;
}

