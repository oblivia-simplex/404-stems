// FUN_67ff6fb0 @ 0x67ff6fb0 (62 bytes)

uint FUN_67ff6fb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_110 [256];
  
  uVar1 = FUN_6809ef98(0x82e01144,0x85,0);
  FUN_67ff8c50(auStack_110,param_2,uVar1);
  uVar2 = FUN_680a4720(auStack_110,0);
  if (-1 < (int)uVar2) {
    FUN_680a4698(uVar2);
  }
  return ~uVar2 >> 0x1f;
}

