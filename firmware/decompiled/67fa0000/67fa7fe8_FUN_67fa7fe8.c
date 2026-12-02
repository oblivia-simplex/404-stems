// FUN_67fa7fe8 @ 0x67fa7fe8 (116 bytes)

undefined4 FUN_67fa7fe8(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = DAT_67fa8088;
  uVar4 = 0;
  uVar3 = *DAT_67fa8088;
  if ((((0 < *param_2) - 1 & uVar3) == 0) || (param_1 != 0)) {
    if (0x1f < param_1 - 1U) {
      return 0xffffffee;
    }
    if (param_1 != 0) {
      uVar3 = (DAT_67fa8090 + param_1 * 0x90) - 0x90;
    }
  }
  iVar2 = FUN_67fa8ec4();
  if (*(char *)(uVar3 + 0x23) == '\0') {
    uVar4 = 0xffffffd6;
  }
  else {
    *(undefined4 *)(uVar3 + 0x60) = 0;
  }
  if (((iVar2 == 0) && (*puVar1 != *DAT_67fa8080)) && (*DAT_67fa8084 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return uVar4;
}

