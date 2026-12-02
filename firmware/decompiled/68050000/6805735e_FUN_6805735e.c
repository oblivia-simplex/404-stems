// FUN_6805735e @ 0x6805735e (190 bytes)

int FUN_6805735e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_54;
  uint auStack_50 [4];
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  undefined4 local_30;
  
  iVar1 = FUN_68053f7a(param_1,auStack_40);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = *(uint *)(param_2 + 8);
  uVar5 = local_34 * local_38;
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_3 + 0x14);
  }
  else {
    uVar2 = thunk_EXT_FUN_0000e468(uVar2 << 10,uVar2 >> 0x16,local_30,0);
    if (uVar2 <= uVar5 && uVar5 - uVar2 != 0) {
      return 1;
    }
  }
  if (*(uint *)(param_3 + 0x14) < uVar2) {
    return 1;
  }
  *(uint *)(param_2 + 0x14) = uVar2;
  if (*(int *)(param_3 + 0x18) == 1) {
    if ((*(char *)(param_2 + 0x10) == '\x05') || (*(char *)(param_2 + 0x10) == '\x0f')) {
      *(uint *)(param_2 + 0xc) = uVar5;
    }
    else {
      *(int *)(param_2 + 0xc) = local_34;
    }
    uVar3 = *(int *)(param_3 + 0x14) - uVar2;
    uVar4 = *(int *)(param_2 + 0xc) - *(int *)(param_3 + 0x18);
    if (uVar3 < uVar4) {
      *(uint *)(param_2 + 0x14) = uVar2 - (uVar4 - uVar3);
    }
  }
  else {
    *(int *)(param_2 + 0xc) = *(int *)(param_3 + 0x18);
  }
  FUN_68057f00(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x14),1,uVar5,&local_54);
  FUN_68057f00(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x14),2,uVar5,auStack_50);
  if (local_54 < auStack_50[0]) {
    iVar1 = *(int *)(param_2 + 0x14) - local_54;
  }
  else if ((uint)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x14)) <
           *(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x14) + auStack_50[0]) {
    iVar1 = *(int *)(param_3 + 0x14) - (*(int *)(param_2 + 0xc) - *(int *)(param_3 + 0x18));
  }
  else {
    iVar1 = auStack_50[0] + *(int *)(param_2 + 0x14);
  }
  *(int *)(param_2 + 0x14) = iVar1;
  return 0;
}

