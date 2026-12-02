// FUN_680b18e8 @ 0x680b18e8 (48 bytes)

void FUN_680b18e8(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (0 < param_5) {
    puVar2 = (undefined2 *)(param_4 + -2);
    puVar3 = (undefined2 *)(param_3 + -2);
    do {
      uVar1 = FUN_68086e88(param_2);
      puVar3 = puVar3 + 1;
      *puVar3 = uVar1;
      uVar1 = FUN_68086e88(param_2 + 2);
      param_5 = param_5 + -1;
      param_2 = param_2 + 4;
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (param_5 != 0);
  }
  return;
}

