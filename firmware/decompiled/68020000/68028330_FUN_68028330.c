// FUN_68028330 @ 0x68028330 (16 bytes)

/* WARNING: Removing unreachable block (ram,0x68094c6c) */
/* WARNING: Removing unreachable block (ram,0x68094bb2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68028330(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  FUN_680963e0();
  FUN_67fff8c0(0x42,0);
  iVar1 = FUN_67ffa4fc(0x42);
  if ((iVar1 == 0) && (iVar1 = FUN_680743a4(uRam805918b0), iVar1 == 0)) {
    uStack_70 = 0x8022d4b8;
    uStack_6c = uRam805918a8;
    uStack_68 = 0x80c00ac0;
    uStack_64 = 0x80c02fe0;
    uVar3 = FUN_681406a8(&uStack_70,1,s_SP404mkII_Internal_Drive_68094cb8);
    iVar1 = FUN_68074392(uRam805918a8,0,0x805918b0);
    uVar3 = uVar3 ^ 1 | (uint)(iVar1 != 0);
  }
  else {
    uVar3 = 1;
  }
  uRam805918dc = uRam805918b0;
  DAT_805918e4 = 0x42;
  _DAT_8300bf4c = 0x805918dc;
  _DAT_8300bf50 = 0;
  iVar1 = FUN_67ffa4c0();
  iVar2 = FUN_68006860();
  FUN_67fff7f0(0x42,0,10);
  return -(uVar3 | iVar1 != 0 | (uint)(iVar2 != 0));
}

