// FUN_68159118 @ 0x68159118 (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68159118(int *param_1,int param_2)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  
  FUN_68168410(*param_1,0xffffffff,param_2,_DAT_805917ec,_DAT_805917f0);
  uVar1 = *param_1 - 1;
  pfVar2 = (float *)(param_2 + 8);
  uVar3 = 0;
  fVar4 = (float)VectorUnsignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = 2.0 / fVar4;
  do {
    pfVar2[-2] = fVar4 * pfVar2[-2];
    if (uVar1 <= uVar3) {
      return;
    }
    pfVar2[-1] = fVar4 * pfVar2[-1];
    if (uVar1 < uVar3 + 2) {
      return;
    }
    *pfVar2 = fVar4 * *pfVar2;
    if (uVar1 < uVar3 + 3) {
      return;
    }
    uVar3 = uVar3 + 4;
    pfVar2[1] = fVar4 * pfVar2[1];
    pfVar2 = pfVar2 + 4;
  } while (uVar3 <= uVar1);
  return;
}

