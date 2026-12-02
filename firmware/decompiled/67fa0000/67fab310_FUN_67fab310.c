// FUN_67fab310 @ 0x67fab310 (238 bytes)

int FUN_67fab310(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_67faa554();
  if (-1 < iVar1) {
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar1 = param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20;
      if (*(uint *)(param_1 + 0x330) < *(uint *)(iVar1 + 0x330)) {
        iVar1 = ((*(uint *)(param_1 + 0x330) - *(int *)(iVar1 + 0x32c)) - *(int *)(param_2 + 0x10))
                + 1;
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x334) - *(int *)(param_2 + 0x10);
      }
    }
    else {
      if ((*(char *)(param_1 + 0x3b) == '\x01') &&
         ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1d) < 0)) {
        iVar1 = -0x43;
        uVar5 = 1;
        uVar6 = 0x910;
        uVar2 = 2;
                    /* "sdd" */
        uVar3 = 6;
        uVar4 = 0xffffffbd;
      }
      else {
                    /* "sdd" */
        FUN_67fb277e(1,s_sdd_67faac9c,0,4,0xb,0,0,0,&DAT_67faac98,param_1 + 0x6c);
        iVar1 = FUN_67fab1e2(param_1,*(int *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 +
                                             0x32c) + *(int *)(param_2 + 0x10),
                             *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
        uVar5 = 0;
        uVar6 = 0;
        uVar2 = 4;
        uVar3 = 0xc;
        uVar4 = 0;
                    /* "sdd" */
      }
      FUN_67fb277e(1,s_sdd_67faac9c,0,uVar2,uVar3,uVar4,uVar5,uVar6,&DAT_67faac98,param_1 + 0x6c);
    }
  }
  return iVar1;
}

