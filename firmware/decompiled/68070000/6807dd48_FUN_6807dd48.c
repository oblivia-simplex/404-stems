// FUN_6807dd48 @ 0x6807dd48 (252 bytes)

int FUN_6807dd48(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (int *)0x0)) {
    return 10;
  }
  *param_2 = -1;
  *param_3 = -1;
  if (*(uint *)(param_1 + 0xaa130) < 2) {
    if ((-1 < (int)((uint)*(ushort *)(param_1 + 0xaa0a0) << 0x1d)) ||
       (iVar2 = *(int *)(param_1 + 0x60), iVar2 == -1)) {
      if (((*(ushort *)(param_1 + 0xaa0a0) & 1) == 0) ||
         ((*(char *)(param_1 + 0x2d) != '\x02' || (iVar1 = FUN_67ff85ae(param_1), iVar1 != 0))))
      goto LAB_6807ddb8;
      iVar2 = *(int *)(param_1 + 0x60);
    }
    *(int *)(param_1 + 100) = iVar2;
  }
  else if (((-1 < (int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1d)) ||
           (iVar2 = *(int *)(param_1 + 0x60), iVar2 == -1)) || (*(int *)(param_1 + 100) == -1))
  goto LAB_6807ddb8;
  *param_2 = iVar2;
  *param_3 = *(int *)(param_1 + 100);
LAB_6807ddb8:
  if ((*param_2 == -1) || (*param_3 == -1)) {
    if (((int)((uint)*(byte *)(param_1 + 0xaa120) << 0x1e) < 0) &&
       (iVar1 = FUN_6807d8c6(param_1,param_2,param_3), iVar1 == 0)) {
      *(int *)(param_1 + 0x60) = *param_2;
      *(int *)(param_1 + 100) = *param_3;
    }
    if ((*param_2 == -1) || (*param_3 == -1)) {
      if (*(char *)(param_1 + 0x2d) == '\x02') {
        iVar1 = FUN_68050f3a(param_1,param_2,param_3);
      }
      else if (*(char *)(param_1 + 0x2d) == '\x03') {
        iVar1 = FUN_68073c36(param_1,param_2,param_3);
      }
      else {
        iVar1 = FUN_6807d7c6();
      }
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x60) = *param_2;
        *(int *)(param_1 + 100) = *param_3;
      }
    }
  }
  if ((*(char *)(param_1 + 0x2d) == '\x02') &&
     ((int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1e) < 0)) {
    iVar1 = FUN_6807cbd2(param_1);
  }
  *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) | 4;
  return iVar1;
}

