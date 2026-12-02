// FUN_68080c40 @ 0x68080c40 (38 bytes)

void FUN_68080c40(int param_1,undefined2 param_2)

{
  undefined2 local_10;
  undefined2 local_e;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    return;
  }
  local_10 = 2;
  local_e = param_2;
  FUN_68039030(*(int *)(param_1 + 0x6c) + 0x14,&local_10);
  return;
}

