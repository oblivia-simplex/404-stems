// FUN_67fa7eb0 @ 0x67fa7eb0 (130 bytes)

undefined4 FUN_67fa7eb0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = DAT_67fa8088;
  uVar5 = 0xffffffd7;
  if (((0 < *param_2) || (*DAT_67fa8088 == 0)) || (param_1 != 0)) {
    if (param_1 - 1U < 0x20) {
      iVar4 = DAT_67fa8090 + param_1 * 0x90;
      iVar2 = FUN_67fa8ec4();
      uVar3 = (uint)*(byte *)(iVar4 + -0x6d);
      if ((int)(uVar3 << 0x1e) < 0) {
        FUN_67fb2114(iVar4 + -0x90,0xffffffcf);
        uVar5 = 0;
      }
      else if (uVar3 == 0) {
        uVar5 = 0xffffffd6;
      }
      if (((iVar2 == 0) && (*piVar1 != *DAT_67fa8080)) && (*DAT_67fa8084 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar2);
      DataSynchronizationBarrier(0xf);
    }
    else {
      uVar5 = 0xffffffee;
    }
  }
  return uVar5;
}

