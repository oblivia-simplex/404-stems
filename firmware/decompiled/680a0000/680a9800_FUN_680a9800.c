// FUN_680a9800 @ 0x680a9800 (212 bytes)

void FUN_680a9800(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  if (param_3 - 7U < 2) {
    *(undefined1 *)(param_1 + 0x143a9) = 1;
    *(bool *)(param_1 + 0x143aa) = param_3 == 7;
    return;
  }
  if (param_3 < 1) {
    *(undefined2 *)(param_1 + 0x143a8) = 1;
    return;
  }
  if (0 < *(int *)(param_1 + 0x143a4)) {
    return;
  }
  *(int *)(param_1 + 0x2880c) = param_4;
  *(int *)(param_1 + 0x287f4) = param_4 * 960000 + -0x7cff28a0;
  if (param_3 < 0xb) {
    iVar1 = *(int *)(param_1 + 0x34);
    do {
      iVar2 = iVar1;
      if (4999 < iVar2) goto LAB_680a989e;
      if (0x9c3 < iVar2) {
        iVar2 = iVar2 << 1;
        goto LAB_680a989e;
      }
      if (0x4e1 < iVar2) {
        iVar2 = iVar2 << 2;
        goto LAB_680a989e;
      }
      iVar1 = iVar2 << 4;
    } while (iVar2 < 0x271);
    iVar2 = iVar2 << 3;
LAB_680a989e:
    fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    *(int *)(param_1 + 0x143a4) =
         (int)((*(float *)(param_3 * 4 + -0x7fe560e8) * fRam680a98d8 * fRam680a98dc * fRam680a98e0)
              / (*(float *)(param_1 + 0xc) * fVar3));
  }
  *(undefined2 *)(param_1 + 0x143a8) = 0;
  return;
}

