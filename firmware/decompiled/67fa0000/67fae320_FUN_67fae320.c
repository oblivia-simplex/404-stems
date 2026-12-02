// FUN_67fae320 @ 0x67fae320 (148 bytes)

void FUN_67fae320(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uStack_20;
  
  iVar1 = 0;
  uStack_20 = 0;
  while ((0 < (int)param_3 && (-1 < iVar1))) {
    uVar2 = 0xffff;
    if (param_3 < 0xffff) {
      uVar2 = param_3;
    }
    if (*(char *)(param_1 + 0x3a) == '\x01') {
                    /* "\W$" */
      if (*(char *)(s__W__67fae744._0_4_ + (uint)*(byte *)(param_1 + 0x88)) == '\x02') {
        iVar1 = FUN_67fad16c(param_1,param_4,uVar2,&uStack_20);
        uVar2 = uStack_20;
      }
      else {
        iVar1 = FUN_67fad266();
        uVar2 = uStack_20;
      }
    }
    if (-1 < iVar1) {
      if ((*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 + 0x344) & 1) == 0) {
        iVar1 = FUN_67fae222(param_1,param_4,param_2,uVar2 & 0xffff);
        if (-1 < iVar1) {
          param_3 = param_3 - uVar2;
          param_4 = uVar2 * *(int *)(param_1 + 0x90) + param_4;
          if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1c) < 0) {
            param_2 = param_2 + uVar2;
          }
          else {
            param_2 = uVar2 * *(int *)(param_1 + 0x90) + param_2;
          }
        }
      }
      else {
        iVar1 = -0x42;
      }
    }
  }
  return;
}

