// FUN_680b9288 @ 0x680b9288 (100 bytes)

void FUN_680b9288(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  if (param_4 < param_2) {
    return;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x2c);
  puVar2 = (undefined2 *)
           (*(short *)(*(int *)(param_1 + 4) + 0xc) * param_3 +
           *(int *)(*(int *)(param_1 + 4) + 4) + param_2 * 2);
  do {
    iVar3 = param_2 + param_5 + 1;
    *puVar2 = uVar1;
    if (param_4 < iVar3) {
      return;
    }
    puVar2[param_5 + 1] = uVar1;
    if (param_4 < param_5 * 2 + 2 + param_2) {
      return;
    }
    puVar2[param_5 * 2 + 2] = uVar1;
    if (param_4 < param_2 + param_5 * 3 + 3) {
      return;
    }
    param_2 = iVar3 + (param_5 + 1) * 3;
    puVar2[param_5 * 3 + 3] = uVar1;
    puVar2 = puVar2 + param_5 * 4 + 4;
  } while (param_2 <= param_4);
  return;
}

