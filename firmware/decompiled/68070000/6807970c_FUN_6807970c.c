// FUN_6807970c @ 0x6807970c (74 bytes)

undefined4
FUN_6807970c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_680796d0(param_2);
  if (iVar1 == 0) {
    uVar2 = 10;
  }
  else {
    FUN_680786c8(iVar1 + 0xaa090);
    *(undefined4 *)(iVar1 + 0xaa06c) = param_3;
    *(undefined4 *)(iVar1 + 0xaa070) = param_4;
    *(undefined2 *)(iVar1 + 0xaa0b0) = param_5;
    *(uint *)(iVar1 + 0xaa088) = *(uint *)(iVar1 + 0xaa088) & 0xffffbfff;
  }
  *param_1 = iVar1;
  return uVar2;
}

