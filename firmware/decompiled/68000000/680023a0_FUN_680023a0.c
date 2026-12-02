// FUN_680023a0 @ 0x680023a0 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680023a0(void)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  if (cRam80b4c11c == '\x01') {
    _DAT_802496f0 = 0xffff;
    return;
  }
  cRam80b4c11c = 1;
  func_0x68035140(0x802496fc);
  uVar1 = extraout_r3;
  if (cRam80591a22 == '\0') {
    cRam80591a22 = '\x01';
    func_0x680355d0(0x82e02518);
    uVar1 = extraout_r3_00;
  }
  uVar1 = sys_get(&DAT_80591adc,0x20,0,uVar1,unaff_r4,unaff_lr);
  FUN_67fe5238(0x82dffc64,uVar1);
  if (cRam80591a22 != '\x01') {
    return;
  }
  DAT_80591a24 = 1;
  uRam80591b30 = 1;
  return;
}

