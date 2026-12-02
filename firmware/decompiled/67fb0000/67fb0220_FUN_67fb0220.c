// FUN_67fb0220 @ 0x67fb0220 (66 bytes)

undefined4 FUN_67fb0220(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [12];
  ushort local_44;
  
  uVar2 = 0;
  iVar1 = FUN_67fae81e(param_1,param_2 & 0xf | DAT_67fb0618,auStack_50,(uint *)(param_1 + 0xa0));
  if ((-1 < iVar1) && ((*(uint *)(param_1 + 0xa0) & DAT_67fb061c) == 0)) {
    if ((1 << (param_2 & 0xff) & ((local_44 & 0xff) << 8 | (uint)(local_44 >> 8))) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

