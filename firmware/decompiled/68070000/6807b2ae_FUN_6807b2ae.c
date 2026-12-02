// FUN_6807b2ae @ 0x6807b2ae (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6807b2ae(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  iVar1 = FUN_68079a72(&uStack_20);
  if (param_1 == 0x7f) {
    if (param_2 == (uint *)0x0) goto LAB_6807b344;
    iVar3 = _DAT_6807b4e0 + 0x30;
    FUN_680786c8();
    iVar1 = _DAT_6807b4e0;
    uVar4 = *(uint *)(_DAT_6807b4e0 + 0xc);
    *param_2 = uVar4;
    if (-1 < *(int *)(iVar1 + 0xc) << 0xf) {
      *param_2 = uVar4 | 0x20000;
    }
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    iVar2 = FUN_680796d0(param_1);
    if (((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) || (param_2 == (uint *)0x0)) {
LAB_6807b344:
      *(undefined4 *)(iVar1 + 0x11e8) = 10;
      return 10;
    }
    iVar3 = iVar2 + 0xaa090;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_20;
    FUN_680792fc(iVar2);
    *param_2 = *(uint *)(iVar2 + 0xaa080) & 0x1fc0000;
    uVar4 = *(uint *)(iVar2 + 0xaa084);
    param_2[1] = uVar4;
    if ((*(byte *)(iVar2 + 0xaa084) & 1) == 0) {
      param_2[1] = uVar4 | 2;
    }
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1d)) {
      param_2[1] = param_2[1] | 8;
    }
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b)) {
      param_2[1] = param_2[1] | 0x20;
    }
    param_2[2] = *(uint *)(iVar2 + 0xaa060);
    param_2[3] = *(uint *)(iVar2 + 0xaa064);
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
  }
  FUN_68078700(iVar3);
  return 0;
}

