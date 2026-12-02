// FUN_68053f06 @ 0x68053f06 (38 bytes)

undefined4 FUN_68053f06(uint *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = (short)param_1[2] + -1;
  uVar2 = 0;
  *(short *)(param_1 + 2) = sVar1;
  if (sVar1 == 0) {
    *param_1 = *param_1 & 0xfffffffe;
    uVar2 = FUN_6805c1dc(param_1[1]);
  }
  return uVar2;
}

