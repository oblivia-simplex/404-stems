// FUN_6814a780 @ 0x6814a780 (70 bytes)

void FUN_6814a780(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = param_1;
  if (param_1 == 0xa1) {
    FUN_6809e6f0(0x802496d8,&local_c,0);
    param_1 = local_c;
  }
  else {
    iVar1 = FUN_67fdc670(0x802496d8,param_1);
    if (iVar1 != 0) {
      param_1 = 0xa1;
      local_c = 0xa1;
    }
  }
  FUN_68094768(0x82e2cd08,param_1);
  return;
}

