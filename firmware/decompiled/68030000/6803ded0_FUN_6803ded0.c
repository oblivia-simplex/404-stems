// FUN_6803ded0 @ 0x6803ded0 (90 bytes)

void FUN_6803ded0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_3 == (undefined4 *)0x0) {
    local_c = *(undefined4 *)(param_1 + 0x30);
    local_10 = *(undefined4 *)(param_1 + 0x2c);
    local_14 = *(undefined4 *)(param_1 + 0x28);
    local_18 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    local_c = param_3[3];
    local_10 = param_3[2];
    local_14 = param_3[1];
    local_18 = *param_3;
  }
  puVar1 = &local_18;
  if (param_4 != (undefined4 *)0x0) {
    puVar1 = param_4;
  }
  FUN_68096f68(param_1,param_2 + 4,(int)(short)local_18,(int)(short)local_14,puVar1,1);
  return;
}

