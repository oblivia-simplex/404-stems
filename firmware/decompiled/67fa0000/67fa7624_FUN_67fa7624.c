// FUN_67fa7624 @ 0x67fa7624 (76 bytes)

void FUN_67fa7624(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_67fa77e4 + 8 + *(int *)(param_1 + 0x2c) * 0x24;
  puVar2 = (undefined4 *)(iVar1 + -0x24);
  if (-1 < param_2) {
    FUN_67fb2232(puVar2,param_1);
  }
  if (-1 < (int)((uint)*(byte *)(iVar1 + -0x14) << 0x1e)) {
    puVar4 = (undefined4 *)*puVar2;
    while (puVar4 != puVar2) {
      puVar3 = (undefined4 *)*puVar4;
      if (*(int *)(iVar1 + -0x10) < (int)puVar4[0xf]) {
        return;
      }
      FUN_67fb20f4(puVar4);
      *(int *)(iVar1 + -0x10) = *(int *)(iVar1 + -0x10) - puVar4[0xf];
      puVar4 = puVar3;
    }
  }
  return;
}

