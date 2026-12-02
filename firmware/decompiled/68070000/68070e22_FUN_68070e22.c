// FUN_68070e22 @ 0x68070e22 (218 bytes)

int FUN_68070e22(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  iVar1 = FUN_68079a72(&uStack_2c);
  if (param_1 != 0) {
    iVar2 = FUN_6806aa74();
    if (iVar2 == 0) {
      iVar2 = 9;
      goto LAB_68070ebc;
    }
    if ((param_3 != 0) &&
       ((param_2 == 0x7f || ((param_2 >> 8 == 0 && ((param_2 & 0x1f) >> 3 != 3)))))) {
      if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
         (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
        iVar2 = 0x24;
        goto LAB_68070ebc;
      }
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_2c;
      iVar3 = FUN_680793c4(iVar2);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar2 + 0xaa090);
        *(int *)(iVar1 + 0x11e8) = iVar3;
        return iVar3;
      }
      iVar3 = FUN_68079fc6(iVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_68070146(iVar2,param_1,param_2,param_3);
        if (iVar3 == 0) goto LAB_68070eee;
        *(undefined4 *)(param_3 + 8) = 0;
      }
      else {
        iVar3 = 0x31;
      }
      *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_68070eee:
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar2 + 0xaa090);
      return iVar3;
    }
  }
  iVar2 = 10;
LAB_68070ebc:
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}

