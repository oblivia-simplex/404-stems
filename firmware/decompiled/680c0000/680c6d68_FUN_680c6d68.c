// FUN_680c6d68 @ 0x680c6d68 (80 bytes)

void FUN_680c6d68(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  
  local_18 = param_2[3];
  local_1c = param_2[2];
  local_20 = param_2[1];
  local_24 = *param_2;
  iVar1 = FUN_6809da98(&local_24);
  local_18 = iVar1 / 2 + -1;
  FUN_680c6bd0(param_1,&local_24);
  local_20 = local_18 + 1;
  local_18 = param_2[3];
  FUN_680c6db8(param_1,&local_24,param_3);
  return;
}

