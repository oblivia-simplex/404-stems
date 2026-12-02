// FUN_68071e56 @ 0x68071e56 (200 bytes)

int FUN_68071e56(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  iVar1 = FUN_68079a72(&uStack_24);
  if ((param_1 == 0) || (iVar2 = FUN_6807b996(param_1,&DAT_6807161c,1,0,1), iVar2 == 0)) {
    iVar2 = 10;
LAB_68071ee6:
    *(int *)(iVar1 + 0x11e8) = iVar2;
    return iVar2;
  }
  iVar2 = FUN_6806aa74(param_1);
  if (iVar2 == 0) {
    iVar2 = 9;
    goto LAB_68071ee6;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
     (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
    iVar2 = 0x24;
    goto LAB_68071ee6;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_24;
  iVar3 = FUN_680793c4(iVar2);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar2 + 0xaa090);
    *(int *)(iVar1 + 0x11e8) = iVar3;
    return iVar3;
  }
  iVar3 = FUN_68079fc6(iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_6806fa7a(iVar2,param_1);
    if (iVar3 == 0) goto LAB_68071f10;
  }
  else {
    iVar3 = 0x31;
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_68071f10:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  return iVar3;
}

