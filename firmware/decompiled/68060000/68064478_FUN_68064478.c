// FUN_68064478 @ 0x68064478 (304 bytes)

int FUN_68064478(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  iVar1 = FUN_68079a72(&uStack_2c);
  if ((((param_1 != 0) && (param_2 != 0)) &&
      (iVar2 = FUN_6807b996(param_1,&DAT_6806489c,1,0,1), iVar2 != 0)) &&
     ((iVar2 = FUN_6807b996(param_2,&DAT_6806489c,1,0,1), iVar2 != 0 &&
      (iVar2 = FUN_6806aa74(param_1), iVar2 != 0)))) {
    if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
       (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
      iVar3 = 0x24;
      goto LAB_6806459a;
    }
    iVar3 = FUN_6806aa74(param_2);
    if (iVar3 == iVar2) {
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_2c;
      *(undefined2 *)(iVar2 + 0xaa0b0) = 0x27;
      *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
      iVar3 = FUN_68079510(iVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_68079fc6(iVar2);
        if (iVar3 == 1) {
          iVar3 = 0x31;
        }
        else if ((*(char *)(iVar2 + 0x2d) != '\x03') || (iVar3 = FUN_6806bcd2(iVar2,1), iVar3 == 0))
        {
          *(undefined4 *)(iVar2 + 0xaa068) = 0;
          iVar3 = FUN_68062470(iVar2,param_1,param_2);
          if ((iVar3 == 0) && (iVar3 = FUN_6807848e(iVar2), iVar3 == 0)) {
            iVar3 = FUN_6807849c(iVar2,0);
          }
          if ((*(char *)(iVar2 + 0x2d) == '\x03') && (iVar4 = FUN_6806bcd2(iVar2,0), iVar3 == 0)) {
            iVar3 = iVar4;
          }
          *(undefined4 *)(iVar2 + 0xaa068) = 0;
        }
      }
      if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
        iVar3 = 0x11;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      *(int *)(iVar2 + 0xaa0b4) = iVar3;
      FUN_68078700(iVar2 + 0xaa090);
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_6806459a;
    }
  }
  iVar3 = 10;
LAB_6806459a:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

