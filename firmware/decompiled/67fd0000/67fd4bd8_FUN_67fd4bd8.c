// FUN_67fd4bd8 @ 0x67fd4bd8 (208 bytes)

undefined4 FUN_67fd4bd8(uint param_1,uint param_2,int param_3,short param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_68087820((int)param_4,1,0);
  iVar1 = FUN_6809f938();
  param_5 = iVar1 * 0x1e0 * param_5;
  if ((param_5 - param_3 == 0 || param_5 < param_3) &&
     (param_6 = param_6 * iVar1 * 0x1e0, param_6 - param_3 != 0 && param_3 <= param_6)) {
    uVar3 = (param_1 & 0xffff) >> 8;
    uVar2 = param_1 >> 0x10;
    if (uVar3 < 0x80) {
      iVar1 = uVar3 + (uVar2 & 0xf) * 0x50 + -0x2f;
      if (uVar3 == 0x2e) {
        iVar1 = 0xa0;
      }
      iVar1 = func_0x67fd7148(iVar1);
      if (iVar1 != 0) {
        return 1;
      }
    }
    else {
      uVar3 = param_1 >> 8 & 0xff;
      if (uVar3 == 0x8d) {
        iVar1 = func_0x67fd7148((uVar2 & 0xf) * 0x50 + (param_2 >> 8 & 0xff) + -0x30);
        if (iVar1 != 0) {
          return 1;
        }
      }
      else if ((uVar3 == 0x8e) && ((param_2 & 0xfe00) == 0x5400)) {
        iVar1 = (uVar2 & 0xf) * 0x50 + (param_2 >> 0x10 & 0xff);
        if ((param_2 >> 0x10 & 0xff) == 0x7f) {
          iVar1 = 0xa0;
        }
        iVar1 = func_0x67fd7148(iVar1);
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

