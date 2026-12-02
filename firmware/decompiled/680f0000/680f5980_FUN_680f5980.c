// FUN_680f5980 @ 0x680f5980 (16 bytes)

undefined4 FUN_680f5980(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  switch(param_2) {
  case 0:
    func_0x680ebe40(0x82e024f4);
    return 0;
  case 1:
    func_0x680ebe90(0x82e024f4);
    return 0;
  case 2:
    *(undefined1 *)(param_1 + 0x44) = 1;
    return 0;
  case 3:
    func_0x680ebd50(0x82e024f4,1);
    return 0;
  case 0x3d:
  case 0x3f:
  case 0x41:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar2 = -1;
    if (iVar1 != 0) {
      iVar2 = -10;
    }
    uVar3 = iVar2 + uRam80bcd204;
    if (0x62 < (int)uVar3) {
      uVar3 = 99;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (uRam80bcd204 != uVar3) {
code_r0x680f5a2a:
      uRam80bcd204 = uVar3;
      FUN_680a34b8();
      return 0;
    }
    break;
  case 0x3e:
  case 0x40:
  case 0x42:
    iVar1 = FUN_6809f9e0(0x2a);
    iVar2 = 1;
    if (iVar1 != 0) {
      iVar2 = 10;
    }
    uVar3 = iVar2 + uRam80bcd204;
    if (0x62 < (int)uVar3) {
      uVar3 = 99;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (uRam80bcd204 != uVar3) goto code_r0x680f5a2a;
  }
  return 0;
}

