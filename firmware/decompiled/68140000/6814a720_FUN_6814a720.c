// FUN_6814a720 @ 0x6814a720 (86 bytes)

void FUN_6814a720(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  if (param_1 == 0x10) {
    local_c = 0xa1;
  }
  else {
    iVar1 = FUN_6809e6e0();
    local_c = iVar1;
    if (iVar1 != 0xa1) {
      iVar2 = FUN_67fdc670(0x802496d8,iVar1);
      if (iVar2 != 0) {
        iVar1 = 0xa1;
        local_c = 0xa1;
      }
      goto LAB_6814a74c;
    }
  }
  FUN_6809e6f0(0x802496d8,&local_c,0);
  iVar1 = local_c;
LAB_6814a74c:
  FUN_68094768(0x82e2cd08,iVar1);
  return;
}

