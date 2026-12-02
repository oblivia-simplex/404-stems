// FUN_67fa6f84 @ 0x67fa6f84 (122 bytes)

uint FUN_67fa6f84(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  uVar1 = 0;
  if (((((int)((uint)*(byte *)(param_1 + 0x23) << 0x1e) < 0) &&
       ((int)((uint)**(byte **)(param_1 + 0x28) << 0x18) < 0)) &&
      (iVar3 = DAT_67fa72a4 + 8 + *(int *)(param_1 + 0x2c) * 0x28,
      (~*(byte *)(iVar3 + -0x18) & 3) == 0)) && (uVar4 = (uint)*(byte *)(iVar3 + -0x14), uVar4 != 0)
     ) {
    uVar1 = uVar4;
  }
  uVar4 = param_2;
  uVar2 = param_2;
  for (piVar5 = *(int **)(param_1 + 0x68); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[7]) {
    if ((*(byte *)(piVar5 + 4) & 3) == 2) {
      if ((int *)*piVar5 != piVar5) {
        uVar2 = (uint)*(byte *)(*piVar5 + 0x22);
      }
    }
    else if (((*(byte *)(piVar5 + 4) & 3) == 3) &&
            (uVar2 = (uint)*(byte *)(piVar5 + 5), uVar1 < uVar2)) {
      uVar1 = uVar2;
    }
    if ((int)uVar2 < (int)uVar4) {
      uVar4 = uVar2;
    }
  }
  if ((int)param_2 < (int)uVar1) {
    uVar4 = 0xffffffe4;
  }
  return uVar4;
}

