// FUN_67face54 @ 0x67face54 (34 bytes)

void FUN_67face54(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (param_2 == 4) {
    uVar2 = *(uint *)(iVar1 + 0x28) | 2;
  }
  else if (param_2 == 8) {
    uVar2 = *(uint *)(iVar1 + 0x28) | 4;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x28) & 0xfffffffd;
  }
  *(uint *)(iVar1 + 0x28) = uVar2;
  return;
}

