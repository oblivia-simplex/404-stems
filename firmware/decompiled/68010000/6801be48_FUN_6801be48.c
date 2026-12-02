// FUN_6801be48 @ 0x6801be48 (92 bytes)

bool FUN_6801be48(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_12f [255];
  undefined1 auStack_30 [8];
  uint local_28;
  uint uStack_24;
  
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_12f,param_1,0,uVar1);
  iVar2 = FUN_68094728(auStack_12f,auStack_30);
  if (-1 < iVar2) {
    iVar2 = FUN_6809f8b8(auStack_12f);
    return uStack_24 >> 10 == 0 &&
           (uint)((iVar2 - 0x400U & ~((int)(iVar2 - 0x400U) >> 0x1f)) <=
                 (local_28 >> 10 | uStack_24 << 0x16)) <= uStack_24 >> 10;
  }
  return true;
}

