// FUN_67fe9f10 @ 0x67fe9f10 (286 bytes)

void FUN_67fe9f10(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  if ((param_2 == 0) && (*(char *)(param_1 + 0x143a8) != '\0')) {
    if (param_3 != 0) goto LAB_67fe9f66;
  }
  else {
    FUN_67feb270(0x805917fc,*(undefined4 *)(param_1 + 0x14274),param_2,param_3,param_4,param_5,
                 *(undefined4 *)(param_1 + 0xf4));
    if (param_3 != 0) {
LAB_67fe9f66:
      *(undefined1 *)(param_1 + 0x143a9) = 1;
      *(char *)(param_1 + 0x143aa) = (char)param_5;
      return;
    }
    if (param_2 != 0) {
      if (0 < *(int *)(param_1 + 0x143a4)) {
        return;
      }
      *(int *)(param_1 + 0x2880c) = param_4;
      *(int *)(param_1 + 0x287f4) = param_4 * 960000 + -0x7cff28a0;
      if (*(int *)(param_1 + 0xf4) - 1U < 10) {
        iVar1 = *(int *)(param_1 + 0x34);
        do {
          iVar2 = iVar1;
          if (4999 < iVar2) goto LAB_67fe9ff2;
          if (0x9c3 < iVar2) {
            iVar2 = iVar2 << 1;
            goto LAB_67fe9ff2;
          }
          if (0x4e1 < iVar2) {
            iVar2 = iVar2 << 2;
            goto LAB_67fe9ff2;
          }
          iVar1 = iVar2 << 4;
        } while (iVar2 < 0x271);
        iVar2 = iVar2 << 3;
LAB_67fe9ff2:
        fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        *(int *)(param_1 + 0x143a4) =
             (int)((*(float *)(*(int *)(param_1 + 0xf4) * 4 + -0x7fe560e8) * DAT_67fea034 *
                    DAT_67fea038 * DAT_67fea03c) / (*(float *)(param_1 + 0xc) * fVar3));
      }
      *(undefined2 *)(param_1 + 0x143a8) = 0;
      return;
    }
  }
  *(undefined2 *)(param_1 + 0x143a8) = 1;
  return;
}

