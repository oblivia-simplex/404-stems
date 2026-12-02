// FUN_68068a2c @ 0x68068a2c (30 bytes)

undefined4 FUN_68068a2c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (((param_1 != 0) && (param_3 != 0)) && (param_2 != 0)) {
    for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
      *(undefined1 *)(param_3 + uVar1) = *(undefined1 *)(param_1 + uVar1);
    }
    return 0;
  }
  return 1;
}

