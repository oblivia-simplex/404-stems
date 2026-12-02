// FUN_68057848 @ 0x68057848 (86 bytes)

int FUN_68057848(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  
  iVar1 = FUN_68053fc8(param_1,&local_c);
  if ((iVar1 == 0) && (iVar1 = FUN_68053f7a(local_c,&local_30), iVar1 == 0)) {
    *param_2 = (int)((ulonglong)local_30 * (ulonglong)local_20 >> 0x20) << 0x16 |
               (uint)((ulonglong)local_30 * (ulonglong)local_20) >> 10;
    param_2[1] = local_20;
    param_2[2] = local_1c;
    param_2[3] = 0;
    param_2[4] = local_2c;
    param_2[5] = local_28;
    param_2[6] = local_24;
    param_2[7] = local_30;
    param_2[8] = local_14;
    param_2[9] = local_10;
    iVar1 = 0;
  }
  return iVar1;
}

