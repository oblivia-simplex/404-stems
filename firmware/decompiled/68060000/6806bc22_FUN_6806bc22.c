// FUN_6806bc22 @ 0x6806bc22 (176 bytes)

undefined4 FUN_6806bc22(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  
  uVar5 = 0;
  uStack_28 = 0;
  iVar2 = FUN_68079a72(&uStack_28);
  if ((param_3 == (undefined4 *)0x0) ||
     (((param_2 != 0 && (((param_2 != 1 || (param_3[1] == 0)) || ((uint)param_3[2] >> 1 != 0)))) ||
      ((iVar3 = FUN_680796d0(param_1), iVar3 == 0 || ((*(byte *)(iVar3 + 0xaa088) & 1) == 0)))))) {
    uVar5 = 10;
    *(undefined4 *)(iVar2 + 0x11e8) = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar3 + 0xaa06c) = iVar2;
    *(undefined4 *)(iVar3 + 0xaa070) = uStack_28;
    if (param_2 == 0) {
      *(undefined4 *)(iVar3 + 0xaa110) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0xaa108) = *param_3;
      *(undefined4 *)(iVar3 + 0xaa10c) = param_3[1];
      bVar1 = *(byte *)(param_3 + 2);
      uVar4 = bVar1 & 1 | 0x80000000;
      *(uint *)(iVar3 + 0xaa110) = uVar4;
      if ((*(byte *)(param_3 + 2) & 1) != 0) {
        uVar4 = bVar1 & 1 | 0xc0000000;
      }
      *(uint *)(iVar3 + 0xaa110) = uVar4;
    }
    *(undefined4 *)(iVar3 + 0xaa070) = 0;
    FUN_68078700(iVar3 + 0xaa090);
  }
  return uVar5;
}

