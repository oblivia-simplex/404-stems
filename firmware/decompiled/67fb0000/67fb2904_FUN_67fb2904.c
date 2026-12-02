// FUN_67fb2904 @ 0x67fb2904 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb2904(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar1 = DAT_67fb29b0;
  if ((param_2 & 0xff) - 1 < 4) {
    puVar4 = (undefined4 *)(DAT_67fb29ac + (param_2 & 0xff) * 4 + -4);
    if (((0 < *_DAT_67fb29bc) - 1 & *DAT_67fb29b0) == 0) {
      uVar2 = (*(code *)*puVar4)(param_1,param_2);
    }
    else {
      FUN_67fb1942(*DAT_67fb29b0 + 0x70);
      if (*(int *)(*puVar1 + 0x60) < 0) {
        FUN_67fb19c0();
        uVar2 = 0xffffffcc;
      }
      else {
        FUN_67fa8ec4();
        uVar3 = *puVar1;
        uVar5 = *(undefined4 *)(uVar3 + 0x60);
        *(undefined4 *)(uVar3 + 0x60) = 0;
        *(short *)(uVar3 + 0x1e) = *(short *)(uVar3 + 0x1e) + 1;
        FUN_67fa8ed2(0);
        FUN_67fb19c0();
        uVar2 = (*(code *)*puVar4)(param_1,param_2);
        FUN_67fb1942(*puVar1 + 0x70);
        FUN_67fa8ec4();
        uVar3 = *puVar1;
        *(short *)(uVar3 + 0x1e) = *(short *)(uVar3 + 0x1e) + -1;
        *(undefined4 *)(uVar3 + 0x60) = uVar5;
        FUN_67fa8ed2(0);
        FUN_67fb19c0();
      }
    }
  }
  else {
    uVar2 = 0xfffffff6;
  }
  return uVar2;
}

