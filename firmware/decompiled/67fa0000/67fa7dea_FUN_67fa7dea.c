// FUN_67fa7dea @ 0x67fa7dea (196 bytes)

undefined4 FUN_67fa7dea(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  puVar1 = DAT_67fa8088;
  uVar6 = 0;
  uVar5 = *DAT_67fa8088;
  if ((((0 < *DAT_67fa808c) - 1 & uVar5) == 0) || (param_1 != 0)) {
    if (0x1f < param_1 - 1U) {
      return 0xffffffee;
    }
    if (param_1 != 0) {
      uVar5 = (DAT_67fa8090 + param_1 * 0x90) - 0x90;
    }
  }
  FUN_67fb3f8e(param_2,0x28);
  iVar2 = FUN_67fa8ec4();
  uVar3 = (uint)*(byte *)(uVar5 + 0x23);
  if (uVar3 == 0) {
    uVar6 = 0xffffffd6;
  }
  else {
    if ((uVar3 == 1) && (uVar5 == *puVar1)) {
      iVar4 = 1;
    }
    else {
      iVar4 = uVar3 << 1;
    }
    param_2[3] = iVar4;
    if ((int)(uVar3 << 0x1e) < 0) {
      param_2[4] = **(undefined4 **)(uVar5 + 0x28);
      param_2[5] = *(undefined4 *)(uVar5 + 0x2c);
    }
    *param_2 = *(undefined4 *)(uVar5 + 0xc);
    param_2[1] = *(byte *)(uVar5 + 0x22) + 1;
    param_2[2] = *(byte *)(uVar5 + 0x21) + 1;
    param_2[6] = *(undefined4 *)(uVar5 + 0x30);
    param_2[7] = *(undefined4 *)(uVar5 + 0x34);
    param_2[8] = *(undefined4 *)(uVar5 + 0x60);
    param_2[9] = (uint)*(ushort *)(uVar5 + 0x6c);
  }
  if (((iVar2 == 0) && (*puVar1 != *DAT_67fa8080)) && (*DAT_67fa8084 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return uVar6;
}

