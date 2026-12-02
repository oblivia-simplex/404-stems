// FUN_67fa877c @ 0x67fa877c (142 bytes)

undefined4 FUN_67fa877c(uint param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  
  piVar2 = DAT_67fa8aa4;
  piVar1 = DAT_67fa8a9c;
  local_20 = 0;
  if (param_1 < 0x80000000) {
    if ((((*DAT_67fa8aa4 == 0) && (*DAT_67fa8aa8 < 1)) && (*DAT_67fa8a9c != 0)) &&
       (iVar4 = FUN_67fb25fc(), iVar4 == 0)) {
      if (param_1 != 0) {
        iVar4 = FUN_67fa8ec4();
        uVar3 = DAT_67fa8aac;
        iVar5 = *piVar1;
        if ((int)((uint)*(byte *)(iVar5 + 0x60) << 0x1e) < 0) {
          local_20 = 0xffffffcc;
        }
        else {
          *(undefined4 **)(iVar5 + 0x38) = &local_20;
          *(undefined4 *)(iVar5 + 0x28) = uVar3;
          *(undefined4 *)(iVar5 + 0x2c) = 0;
          FUN_67fb218c(param_1,0);
          iVar5 = *piVar1;
          *(int *)iVar5 = iVar5;
          *(int *)(iVar5 + 4) = iVar5;
        }
        if (((iVar4 == 0) && (*piVar1 != *DAT_67fa8aa0)) && (*piVar2 == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar4);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      local_20 = 0xffffffe7;
    }
  }
  else {
    local_20 = 0xffffffef;
  }
  return local_20;
}

