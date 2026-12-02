// FUN_680e2ae0 @ 0x680e2ae0 (136 bytes)

void FUN_680e2ae0(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined2 *puVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = fRam680e2b68;
  if (param_3 != 0) {
    puVar3 = (undefined2 *)(param_2 + 2);
    do {
      iVar2 = *(int *)(param_1 + 0x40);
      fVar4 = *(float *)(*(int *)(param_1 + 0x28) + iVar2 * 4);
      fVar5 = *(float *)(*(int *)(param_1 + 0x2c) + iVar2 * 4);
      *(uint *)(param_1 + 0x40) = iVar2 + 1U;
      puVar3[-1] = (short)((int)(fVar4 * fVar1) + 1U >> 1);
      *puVar3 = (short)((int)(fVar5 * fVar1) + 1U >> 1);
      if (0x1ff < iVar2 + 1U) {
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined1 *)(param_1 + 1) = 1;
        FUN_680e2c08(param_1);
      }
      param_3 = param_3 + -1;
      puVar3 = puVar3 + 2;
    } while (param_3 != 0);
  }
  return;
}

