// FUN_68054a58 @ 0x68054a58 (38 bytes)

undefined4 FUN_68054a58(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = DAT_68054d00;
  uVar2 = 0xffffffff;
  if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && (param_3 != 0)) {
    param_1[1] = 0;
    uVar2 = 0;
    uVar3 = *puVar1;
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = uVar3;
    param_1[4] = 0;
    param_1[5] = param_2;
    param_1[6] = param_3;
  }
  return uVar2;
}

