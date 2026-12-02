// FUN_67fa8832 @ 0x67fa8832 (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fa8832(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1[1] & 0xffffffb8) != 0) {
    return -0xb;
  }
  if (((param_1[2] != 0) && (param_1[3] != 0)) && ((uint)param_1[3] < 0x80000000)) {
    iVar1 = FUN_67fa8ec4();
    puVar2 = (undefined4 *)func_0x67fa8e34(_DAT_67fa8ab0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar4 = -0x22;
    }
    else {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      puVar2[4] = param_1[3];
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x19) < 0) {
        FUN_67fb3fdc(puVar2 + 10,param_1 + 5,8);
      }
      iVar4 = param_1[4] + *DAT_67fa8a94 + 1;
      if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
        puVar2[3] = 1;
        if (param_1[4] == 0) {
          puVar2[7] = iVar4;
          uVar3 = FUN_67fa8e76(puVar2);
          func_0x67fa866c(puVar2,uVar3);
          func_0x67fa8e4a();
          (*(code *)puVar2[2])(*puVar2);
          func_0x67fa8e54();
        }
        else {
          func_0x67fa866c(puVar2);
        }
      }
      else {
        puVar2[7] = iVar4;
        puVar2[3] = 0;
      }
      iVar4 = ((int)puVar2 - (_DAT_67fa8ab0 + 0x10)) / 0x30 + 1;
    }
    if (((iVar1 == 0) && (*DAT_67fa8a9c != *DAT_67fa8aa0)) && (*DAT_67fa8aa4 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar1);
    DataSynchronizationBarrier(0xf);
    return iVar4;
  }
  return -0x11;
}

