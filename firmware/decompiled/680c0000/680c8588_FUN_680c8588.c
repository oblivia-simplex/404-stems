// FUN_680c8588 @ 0x680c8588 (46 bytes)

undefined4 FUN_680c8588(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x68000330();
  if (param_2 != 0) {
    FUN_680a34b8();
    return 0;
  }
  uVar2 = iVar1 + param_3 & ~(iVar1 + param_3 >> 0x1f);
  if (199 < (int)uVar2) {
    uVar2 = 200;
  }
  func_0x67fe0c38(uVar2 & 0xff);
  FUN_680a34b8();
  return 0;
}

