// FUN_67fb6640 @ 0x67fb6640 (198 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_67fb6640(uint param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = _DAT_67fb67c8;
  uVar2 = param_1 & 0xffff;
  uVar5 = 0xffffffd7;
  uVar6 = uVar5;
  if (((uVar2 != 0) && (uVar2 < 0x21)) && (uVar6 = 0xffffffef, -1 < param_3)) {
    if (((0 < *_DAT_67fb67c4) - 1 & *_DAT_67fb67c8) == 0) {
      uVar6 = 0xffffffe7;
    }
    else {
      iVar4 = _DAT_67fb67d0 + uVar2 * 0x90;
      iVar3 = FUN_67fa8ec4();
      if ((((int)((uint)*(byte *)(iVar4 + -0x6d) << 0x1e) < 0) &&
          (*(int *)(iVar4 + -0x68) == _DAT_67fb67b8 + -0xc)) &&
         (*(uint *)(iVar4 + -0x54) == param_1)) {
        if (*(int *)(iVar4 + -0x4c) < param_3) {
          uVar5 = 0xffffffef;
        }
        else {
          if (0 < param_3) {
            FUN_67fb3d3e(*(undefined4 *)(iVar4 + -0x50),param_2,param_3);
          }
          **(int **)(iVar4 + -0x48) = param_3;
          FUN_67fb20f4(iVar4 + -0x90);
          uVar5 = 0;
        }
      }
      if (((iVar3 == 0) && (*puVar1 != *_DAT_67fb67bc)) && (*_DAT_67fb67c0 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar3);
      DataSynchronizationBarrier(0xf);
      uVar6 = uVar5;
    }
  }
  return CONCAT44(param_1,uVar6);
}

