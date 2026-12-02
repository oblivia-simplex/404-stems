// FUN_67facb30 @ 0x67facb30 (72 bytes)

void FUN_67facb30(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  uVar1 = DAT_67faccd0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  uVar2 = DAT_67faccd4;
  *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 4;
  *(undefined4 *)(iVar3 + 0x28) = uVar1;
  *(undefined4 *)(iVar3 + 0x2c) = uVar2;
  *(undefined4 *)(iVar3 + 0x48) = 0x80000000;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0xc4) = 0;
  FUN_67facad2(param_1,0);
  FUN_67faca98(param_1,0);
  FUN_67fb0578(param_1,0);
  return;
}

