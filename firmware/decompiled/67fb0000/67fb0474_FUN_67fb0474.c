// FUN_67fb0474 @ 0x67fb0474 (152 bytes)

undefined4 FUN_67fb0474(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [68];
  
  iVar3 = *param_1;
  FUN_67fb3f8e(auStack_60,0x40);
  iVar2 = 100;
  *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 0x10000000;
  do {
    if (-1 < *(int *)(iVar3 + 0x2c) << 3) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_67faca98(param_1,1);
  bVar1 = true;
  while( true ) {
    do {
      iVar2 = FUN_67faee1e(param_1,auStack_60,0x40,param_1 + 0x28);
      if (iVar2 != 0) {
        return 0xffffffef;
      }
      FUN_67fa877c(1);
    } while (*(int *)(iVar3 + 0x3c) << 9 < 0);
    if (((*(uint *)(iVar3 + 0x68) & 0x80008000) == 0) || (!bVar1)) break;
    FUN_67faca98(param_1,1);
    *(uint *)(*param_1 + 0x68) = *(uint *)(*param_1 + 0x68) & 0xffff80ff | 0xa00;
    bVar1 = false;
  }
  if (-1 < *(int *)(iVar3 + 0x3c) << 8) {
    return 0xffffffef;
  }
  FUN_67fb0578(param_1,1);
  return 0;
}

