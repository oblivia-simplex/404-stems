// FUN_67faca98 @ 0x67faca98 (58 bytes)

void FUN_67faca98(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = DAT_67faccc8;
  iVar1 = *param_1;
  if (param_2 == 0) {
    *(uint *)(iVar1 + 0xcc) = *(uint *)(iVar1 + 0xcc) & 0xfeffffff;
    uVar2 = *(uint *)(iVar1 + 0x3c) & 0xff3fffff;
  }
  else {
    *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | 0x2000000;
    *(uint *)(iVar1 + 0xcc) = *(uint *)(iVar1 + 0xcc) & uVar2 | DAT_67facccc;
    uVar2 = *(uint *)(iVar1 + 0x3c) | 0xc00000;
  }
  *(uint *)(iVar1 + 0x3c) = uVar2;
  return;
}

