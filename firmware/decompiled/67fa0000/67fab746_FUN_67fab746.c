// FUN_67fab746 @ 0x67fab746 (226 bytes)

int FUN_67fab746(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  
  iVar2 = 0;
  if (param_2 << 0x1e < 0) {
    iVar2 = *(uint *)(param_1 + 0x98) << 0x1f;
    if (param_2 << 0x1d < 0) {
      if ((((iVar2 == 0) || (iVar2 = FUN_67fab59c(param_1), -1 < iVar2)) &&
          (iVar2 = FUN_67fab67c(param_1), -1 < iVar2)) && (*(char *)(param_1 + 0x8a) == '\x01')) {
        local_20[0] = 0xf1;
        local_1c = *(undefined4 *)(param_1 + 0x5c);
        uStack_18 = 0;
        iVar2 = FUN_67fa6b3e(*(undefined4 *)(param_1 + 0x54),local_20,0xc,2000);
        if (iVar2 < 0) {
                    /* "sdd" */
          FUN_67fb277e(1,s_sdd_67faac9c,0,1,6,iVar2,1,0x596,&DAT_67faac98,param_1 + 0x6c);
        }
        else {
          *(undefined1 *)(param_1 + 0x8a) = 0;
        }
      }
      *(undefined4 *)(param_1 + 0x324) = 0;
      *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffd | 1;
      FUN_67fab634(param_1);
      return iVar2;
    }
    if ((iVar2 == 0) || (iVar2 = FUN_67fab59c(param_1), -1 < iVar2)) {
      iVar2 = FUN_67fab6ce(param_1);
    }
    *(undefined4 *)(param_1 + 0x324) = 0;
    uVar1 = *(uint *)(param_1 + 0x98) | 3;
  }
  else {
    if ((*(uint *)(param_1 + 0x98) & 1) != 0) {
      iVar2 = FUN_67fab59c(param_1);
    }
    uVar1 = *(uint *)(param_1 + 0x98) & 0xfffffffc;
  }
  *(uint *)(param_1 + 0x98) = uVar1;
  return iVar2;
}

