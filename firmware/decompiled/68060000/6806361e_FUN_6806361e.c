// FUN_6806361e @ 0x6806361e (328 bytes)

int FUN_6806361e(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  int local_2c;
  
  local_30 = 0;
  local_2c = param_4;
  iVar1 = FUN_68079a72(&local_30);
  if (((param_3 == (int *)0x0) || (*param_3 = 0, param_1 == 0)) ||
     (iVar2 = FUN_6806aa74(param_1), iVar2 == 0)) {
    iVar3 = 10;
    goto LAB_6806375a;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
     (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
    iVar3 = 0x24;
    goto LAB_6806375a;
  }
  local_2c = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_30;
  *(undefined2 *)(iVar2 + 0xaa0b0) = 2;
  *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
  if ((*(int *)(iVar2 + 0xaa080) << 0xc < 0) ||
     (((int)(param_2 << 0x1e) < 0 && (-1 < (int)(param_2 << 0x1c))))) {
    param_2 = param_2 & 0xffffffbf;
  }
  iVar3 = FUN_680793c4(iVar2);
  if (iVar3 == 0) {
    iVar3 = FUN_68079fc6(iVar2);
    if (iVar3 == 1) {
      iVar3 = 0x31;
LAB_6806371c:
      if (iVar3 == 0) goto LAB_68063740;
    }
    else {
      if ((-1 < (int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x17)) || (param_2 == 2)) {
        if ((*(char *)(iVar2 + 0x2d) != '\x03') ||
           (((param_2 & 0xd) == 0 || (iVar3 = FUN_6806bcd2(iVar2,1), iVar3 == 0)))) {
          iVar3 = FUN_68061a50(iVar2,param_1,param_2,param_3);
          if (iVar3 == 0) {
            *(int *)(iVar2 + 0xaa030) = *(int *)(iVar2 + 0xaa030) + 1;
            goto LAB_68063740;
          }
          if ((*(char *)(iVar2 + 0x2d) == '\x03') && ((param_2 & 0xd) != 0)) {
            FUN_6806bcd2(iVar2,0);
          }
        }
        goto LAB_6806371c;
      }
      iVar3 = 0xb;
    }
    if (*param_3 != 0) {
      FUN_68065a1c(*(undefined4 *)(*param_3 + 8));
      *(uint *)*param_3 = *(uint *)*param_3 & 0xfffffffe;
      *(int *)(iVar2 + 0xaa030) = *(int *)(iVar2 + 0xaa030) + -1;
      *param_3 = 0;
    }
  }
LAB_68063740:
  if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
    iVar3 = 0x11;
  }
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  *(int *)(iVar2 + 0xaa0b4) = iVar3;
  FUN_68078700(local_2c);
  if (iVar3 == 0) {
    return 0;
  }
LAB_6806375a:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

