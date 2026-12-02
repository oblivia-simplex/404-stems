// FUN_68064bd6 @ 0x68064bd6 (226 bytes)

int FUN_68064bd6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_30 = 0;
  iStack_2c = param_4;
  iVar1 = FUN_68079a72(&uStack_30);
  if ((param_1 == 0) || (iVar2 = FUN_6806aa74(), iVar2 == 0)) {
    iVar3 = 10;
  }
  else if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
          (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
    iVar3 = 0x24;
  }
  else {
    iStack_2c = iVar2 + 0xaa090;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_30;
    *(undefined2 *)(iVar2 + 0xaa0b0) = 0x44;
    *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
    iVar3 = FUN_68079510(iVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_68079fc6(iVar2);
      if (iVar3 == 1) {
        iVar3 = 0x31;
      }
      else if ((((*(char *)(iVar2 + 0x2d) != '\x03') || (iVar3 = FUN_6806bcd2(iVar2,1), iVar3 == 0))
               && (iVar3 = FUN_68062d5a(iVar2,param_1,param_3,param_4),
                  *(char *)(iVar2 + 0x2d) == '\x03')) && (iVar4 = FUN_6806bcd2(iVar2,0), iVar3 == 0)
              ) {
        iVar3 = iVar4;
      }
    }
    if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
      iVar3 = 0x11;
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    *(int *)(iVar2 + 0xaa0b4) = iVar3;
    FUN_68078700(iStack_2c);
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

