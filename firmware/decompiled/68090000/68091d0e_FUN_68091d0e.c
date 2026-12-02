// FUN_68091d0e @ 0x68091d0e (38 bytes)

bool FUN_68091d0e(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint in_r12;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar1 & in_r12;
  *(undefined4 *)(param_1 + param_2 * 4 + 0x30) = param_3;
  if (uVar2 != 0) {
    return uVar2 == 0;
  }
  *(uint *)(param_1 + 0xc) = uVar1 | in_r12;
  return true;
}

