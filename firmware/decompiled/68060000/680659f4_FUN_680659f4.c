// FUN_680659f4 @ 0x680659f4 (46 bytes)

void FUN_680659f4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_68065bc4;
  param_1[7] = 0;
  *param_1 = uVar1;
  param_1[1] = param_2;
  *(undefined2 *)(param_1 + 0xe) = 0;
  thunk_FUN_6807cd64(param_1 + 3);
  FUN_680656c6(param_1);
  FUN_6807cd64(param_1 + 5);
  return;
}

