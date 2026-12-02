// FUN_68065158 @ 0x68065158 (314 bytes)

int FUN_68065158(uint param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  if ((param_1 & 0xffff) >> 8 != 6) {
    return 10;
  }
  uVar5 = param_1;
  uVar6 = param_3;
  piVar7 = param_4;
  iVar1 = FUN_68079ac6(param_1);
  uVar2 = FUN_68079572(iVar1,param_1);
  puVar3 = (uint *)FUN_6807958a(iVar1,uVar2);
  if (iVar1 == 0) {
    return 10;
  }
  if (puVar3 == (uint *)0x0) {
    return 10;
  }
  if (param_2 == 0) {
    return 10;
  }
  if (param_4 == (int *)0x0) {
    return 10;
  }
  iVar4 = FUN_6807b996(param_2,0x68065428,1,1,1,uVar5,param_2,uVar6,piVar7);
  if ((iVar4 != 0) || (iVar4 = FUN_6806aa74(param_2), iVar4 != iVar1)) {
    *param_4 = 0;
    return 10;
  }
  *param_4 = 0;
  *(uint *)(iVar1 + 0xaa088) = *(uint *)(iVar1 + 0xaa088) & 0xffffbfff;
  if ((*(int *)(iVar1 + 0xaa080) << 0xc < 0) ||
     (((int)(param_3 << 0x1e) < 0 && (-1 < (int)(param_3 << 0x1c))))) {
    param_3 = param_3 & 0xffffffbf;
  }
  iVar4 = FUN_680793c4(iVar1);
  if (iVar4 != 0) goto LAB_6806527c;
  iVar4 = FUN_68079fc6(iVar1);
  if (iVar4 == 1) {
    iVar4 = 0x31;
LAB_6806525c:
    if (iVar4 == 0) goto LAB_6806527c;
  }
  else {
    if ((-1 < (int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x17)) || (param_3 == 2)) {
      if ((*(char *)(iVar1 + 0x2d) != '\x03') ||
         (((param_3 & 0xd) == 0 || (iVar4 = FUN_6806bcd2(iVar1,1), iVar4 == 0)))) {
        iVar4 = FUN_68061a50(iVar1,param_2,param_3,param_4);
        if (iVar4 == 0) {
          *(int *)(iVar1 + 0xaa030) = *(int *)(iVar1 + 0xaa030) + 1;
          goto LAB_6806527c;
        }
        if ((*(char *)(iVar1 + 0x2d) == '\x03') && ((param_3 & 0xd) != 0)) {
          FUN_6806bcd2(iVar1,0);
        }
      }
      goto LAB_6806525c;
    }
    iVar4 = 0xb;
  }
  if (*param_4 != 0) {
    FUN_68065a1c(*(undefined4 *)(*param_4 + 8));
    *(uint *)*param_4 = *(uint *)*param_4 & 0xfffffffe;
    *(int *)(iVar1 + 0xaa030) = *(int *)(iVar1 + 0xaa030) + -1;
    *param_4 = 0;
  }
LAB_6806527c:
  if ((int)((uint)*(ushort *)(iVar1 + 0xaa088) << 0x11) < 0) {
    iVar4 = 0x11;
  }
  *puVar3 = param_1;
  return iVar4;
}

