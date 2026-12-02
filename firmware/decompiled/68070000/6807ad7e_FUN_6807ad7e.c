// FUN_6807ad7e @ 0x6807ad7e (204 bytes)

int FUN_6807ad7e(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  
  iVar5 = 0;
  uStack_28 = 0;
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_680796d0(param_1);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) {
LAB_6807adde:
    iVar5 = 10;
  }
  else {
    if (param_2 == 1) {
      if (param_3 == (int *)0x0) goto LAB_6807adde;
    }
    else if (param_2 != 0) goto LAB_6807adde;
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = uStack_28;
    if (((int)((uint)*(byte *)(iVar2 + 0xaa088) << 0x1e) < 0) && (0 < *(int *)(iVar2 + 0xaa030))) {
      iVar5 = 0x13;
    }
    else if (param_2 == 1) {
      iVar3 = *param_3;
      if ((iVar3 == 0) || (param_3[1] == 0)) {
        iVar5 = 10;
      }
      else {
        *(int *)(iVar2 + 0xaa0a8) = iVar3;
        *(short *)(iVar2 + 0xaa0a6) = (short)param_3[2];
        iVar4 = param_3[1];
        *(int *)(iVar2 + 0xaa0ac) = iVar4;
        FUN_6807f3a2(iVar3,0xffffffff,iVar4 << 0xb);
        *(ushort *)(iVar2 + 0xaa0a4) = *(ushort *)(iVar2 + 0xaa0a4) | 1;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0xaa0a8) = 0;
      *(undefined2 *)(iVar2 + 0xaa0a6) = 0;
      *(undefined4 *)(iVar2 + 0xaa0ac) = 0;
      *(ushort *)(iVar2 + 0xaa0a4) = *(ushort *)(iVar2 + 0xaa0a4) & 0xfffe;
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar2 + 0xaa090);
    if (iVar5 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar5;
  return iVar5;
}

