// FUN_6807868c @ 0x6807868c (38 bytes)

undefined8 FUN_6807868c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = param_1;
  uStack_1c = param_2;
  if (*param_1 == 0) {
    local_18 = 1;
    local_14 = 1;
    local_20 = (int *)0x0;
    uStack_1c = 1;
    iVar1 = FUN_680694d4(&local_20);
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = iVar1;
    param_1[3] = 0;
  }
  return CONCAT44(uStack_1c,local_20);
}

