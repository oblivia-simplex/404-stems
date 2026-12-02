// FUN_6807807c @ 0x6807807c (136 bytes)

void FUN_6807807c(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x55022) = 2;
  *(undefined4 *)(param_1 + 0x5502a) = 0;
  *(undefined4 *)(param_1 + 0x5502c) = 0;
  *(uint *)(param_1 + 0x55024) = *(uint *)(param_1 + 0x55024) & 0xfffffffa | 2;
  FUN_6807f3a2(*(undefined4 *)(param_1 + 0x5502e),0,
               ((uint)(ushort)param_1[0x55027] + (uint)(ushort)param_1[0x55026]) * 0x200,param_4,
               param_2,param_3,param_4);
  iVar1 = FUN_680774c4(param_1 + 0x5502a,*(undefined4 *)(param_1 + 0x55028),
                       *(undefined4 *)(param_1 + 0x5502e),param_1[0x55026],
                       *(undefined4 *)(param_1 + 0x55030),*param_1,4);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_680774c4(param_1 + 0x5502c,
                           *(int *)(param_1 + 0x55028) + (uint)(ushort)param_1[0x55026] * 0x2c,
                           *(int *)(param_1 + 0x5502e) + (uint)(ushort)param_1[0x55026] * 0x200,
                           param_1[0x55027],*(undefined4 *)(param_1 + 0x55032),*param_1,8),
     iVar1 == 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x5502a) = 0;
  *(undefined4 *)(param_1 + 0x5502c) = 0;
  return;
}

