// FUN_68009570 @ 0x68009570 (36 bytes)

void FUN_68009570(int param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  undefined2 local_4 [2];
  
  uVar1 = (param_3 & 0xff) >> 1;
  local_4[0] = *(undefined2 *)(param_1 + uVar1 * 2);
  *(undefined1 *)((int)local_4 + (param_3 & 1)) = param_2;
  *(undefined2 *)(param_1 + uVar1 * 2) = local_4[0];
  return;
}

