// FUN_67facee0 @ 0x67facee0 (108 bytes)

undefined4 FUN_67facee0(int *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  FUN_67faced0(param_1,400);
  FUN_67fac98a(param_1,1,param_2);
  FUN_67face54(param_1,1);
  bVar1 = false;
  iVar4 = *param_1;
  uVar2 = 0xe;
  uVar3 = 0;
  do {
    if (DAT_67fad10c <= (uint)(0x2000 << uVar3)) {
      bVar1 = true;
      uVar2 = uVar3;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while ((uVar3 < 0xf) && (!bVar1));
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfff0ffff;
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | uVar2 << 0x10;
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 4) = 0;
  return 0;
}

