// FUN_6807f2c8 @ 0x6807f2c8 (92 bytes)

void FUN_6807f2c8(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_18;
  int local_14;
  
  if ((-1 < param_3) && (FUN_68096518(&local_18), -1 < local_18)) {
    iVar1 = param_1[0x1b];
    param_1[0x1c] = local_18;
    param_1[0x1d] = local_14;
    *(int *)(iVar1 + 0xc58) = local_18;
    *(int *)(iVar1 + 0xc5c) = local_14;
    (**(code **)(*param_1 + 0x80))(param_1);
    if ((char)param_1[0x15] != '\0') {
      FUN_68091d38(0x82e4d2b8,param_1 + 0x1c);
      FUN_68091d48(0x802499b0);
    }
  }
  return;
}

