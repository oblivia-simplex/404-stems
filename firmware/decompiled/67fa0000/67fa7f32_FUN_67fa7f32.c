// FUN_67fa7f32 @ 0x67fa7f32 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fa7f32(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = DAT_67fa8088;
  uVar3 = 0;
  uVar5 = 0;
  uVar4 = *DAT_67fa8088;
  if (((((0 < *DAT_67fa808c) - 1 & uVar4) == 0) || (param_1 != 0)) && (0x1f < param_1 - 1U)) {
    uVar3 = 0xffffffee;
  }
  else if (((param_2 & _DAT_67fa8094) == 0) && ((param_2 & ~_DAT_67fa8094) != 0)) {
    if (param_1 != 0) {
      uVar4 = (DAT_67fa8090 + param_1 * 0x90) - 0x90;
    }
    iVar2 = FUN_67fa8ec4();
    if (*(byte *)(uVar4 + 0x23) == 0) {
      uVar5 = 0xffffffd6;
    }
    else {
      *(uint *)(uVar4 + 0x60) = param_2;
      if (((int)((uint)*(byte *)(uVar4 + 0x23) << 0x1e) < 0) &&
         (uVar3 = **(uint **)(uVar4 + 0x28), (uVar3 & param_2) != 0)) {
        FUN_67fb2114(uVar4,0xffffffcc);
        uVar3 = 0;
      }
    }
    if (((iVar2 == 0) && (*puVar1 != *DAT_67fa8080)) && (*DAT_67fa8084 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar2);
    DataSynchronizationBarrier(0xf);
    if ((int)uVar5 < 0) {
      uVar3 = uVar5;
    }
  }
  else {
    uVar3 = 0xffffffef;
  }
  return uVar3;
}

