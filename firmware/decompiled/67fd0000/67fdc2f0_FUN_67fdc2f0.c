// FUN_67fdc2f0 @ 0x67fdc2f0 (526 bytes)

int FUN_67fdc2f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 == -1) {
    iVar3 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
        piVar1 = (int *)(&DAT_202ae1a0 + iVar3);
        if (param_2 == -1) goto LAB_68053888;
      }
      else {
        piVar1 = (int *)(&DAT_202ae1a0 + iVar3);
        if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == param_2) goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae1f8 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d28;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1f8 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d28:
        piVar1 = (int *)(&DAT_202ae1f8 + iVar3);
        goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae250 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d34;
      }
      else if (*(int *)(*(int *)(&DAT_202ae250 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d34:
        piVar1 = (int *)(&DAT_202ae250 + iVar3);
        goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae2a8 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d40;
      }
      else if (*(int *)(*(int *)(&DAT_202ae2a8 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d40:
        piVar1 = (int *)(&DAT_202ae2a8 + iVar3);
        goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae300 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d50;
      }
      else if (*(int *)(*(int *)(&DAT_202ae300 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d50:
        piVar1 = (int *)(&DAT_202ae300 + iVar3);
        goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae358 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d60;
      }
      else if (*(int *)(*(int *)(&DAT_202ae358 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d60:
        piVar1 = (int *)(&DAT_202ae358 + iVar3);
        goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae3b0 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d70;
      }
      else if (*(int *)(*(int *)(&DAT_202ae3b0 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d70:
        piVar1 = (int *)(&DAT_202ae3b0 + iVar3);
        goto LAB_68053888;
      }
      if (*(int *)(&DAT_202ae408 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3d80;
      }
      else if (*(int *)(*(int *)(&DAT_202ae408 + iVar3) + 0x14274) == param_2) {
LAB_67fe3d80:
        piVar1 = (int *)(&DAT_202ae408 + iVar3);
        goto LAB_68053888;
      }
      iVar3 = iVar3 + 0x2c0;
    } while (iVar3 != 0xb00);
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar3) == 0) {
        if (param_2 == -1) goto LAB_67fe3c38;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar3) + 0x14274) == param_2) {
LAB_67fe3c38:
        piVar1 = (int *)(&DAT_202ae1a0 + iVar3);
        if (*(int *)(&DAT_202ae1cc + iVar3) == param_1) {
LAB_68053888:
          iVar3 = *piVar1;
          if (iVar3 == 0) {
            return 0;
          }
          puVar2 = (undefined4 *)&DAT_82e01014;
          if (*(int *)(iVar3 + 0x104) == 0) {
            puVar2 = (undefined4 *)(iVar3 + 0x108);
          }
          fVar5 = (float)VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x34),
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar5 = fVar5 / fVar4;
          if (param_3 != 0) {
            fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x10c),
                                               (byte)(in_fpscr >> 0x16) & 3);
            fVar5 = fVar5 + fVar6 / DAT_680538f0;
          }
          coprocessor_function2(10,8,0,in_cr1,in_cr1,in_cr2);
          coprocessor_function2(10,8,2,in_cr1,in_cr1,in_cr2);
          return (int)(fVar5 * fVar4);
        }
      }
      iVar3 = iVar3 + 0x58;
    } while (iVar3 != 0xb00);
  }
  return 0;
}

