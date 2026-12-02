// FUN_67fca808 @ 0x67fca808 (104 bytes)

int FUN_67fca808(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  thunk_EXT_FUN_0000f89e(param_1,0xc0);
  cVar1 = *(char *)(param_2 + 2);
  *(char *)(param_1 + 0x78) = cVar1;
  *(undefined4 *)(param_1 + 0x68) = *param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_2[1];
  if (cVar1 != '\x02') {
    return 0x3521;
  }
  iVar2 = FUN_67fcc0d0(param_1 + 0x20,param_2[3]);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_67fcc1a8(param_1 + 0x20,0x80006531,param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  *(undefined4 *)(param_1 + 0x40) = 0x800062c1;
  *(int *)(param_1 + 0x44) = param_1;
  return 0;
}

