// FUN_6809a84c @ 0x6809a84c (46 bytes)

void FUN_6809a84c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  iVar1 = FUN_6807b848(&uStack_14,param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_680715e4(&uStack_14,&local_18);
  }
  else {
    *(int *)(DAT_6809a87c + 0x228) = iVar1;
    local_18 = 0;
  }
  FUN_68082e36(iVar1,local_18);
  return;
}

