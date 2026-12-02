// FUN_68076f80 @ 0x68076f80 (42 bytes)

void FUN_68076f80(int param_1,int param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; *(short *)(param_1 + uVar1 * 2) != 0; uVar1 = uVar1 + 1 & 0xff) {
  }
  FUN_6807f378(param_1 + uVar1 * 2,param_2 + 2,0x1e);
  *(undefined2 *)(param_1 + uVar1 * 2 + 0x1e) = 0;
  return;
}

