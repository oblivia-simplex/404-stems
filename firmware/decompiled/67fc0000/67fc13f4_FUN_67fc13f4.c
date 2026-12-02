// FUN_67fc13f4 @ 0x67fc13f4 (148 bytes)

/* WARNING: Removing unreachable block (ram,0x67fa7594) */

int FUN_67fc13f4(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (*(short *)(param_1 + 0x2c) != 0) {
    thunk_EXT_FUN_800ba5a0
              (param_2,*(int *)(param_1 + 0x24) + (uint)*(ushort *)(param_1 + 0x28) * 0xc);
    thunk_EXT_FUN_800ba5a0
              (*(int *)(param_1 + 0x24) + (uint)*(ushort *)(param_1 + 0x28) * 0xc,param_1);
    uVar4 = (uint)*(ushort *)(param_1 + 0x28);
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + -1;
    if (uVar4 == 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x2e);
    }
    *(short *)(param_1 + 0x28) = (short)(uVar4 - 1);
    return uVar4 - 1;
  }
  FUN_67fa718e(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  thunk_EXT_FUN_800ba5a0(param_2,*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 0xc);
  thunk_EXT_FUN_800ba5a0(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 0xc,param_1);
  sVar1 = *(short *)(param_1 + 0x10);
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + -1;
  if (sVar1 == 0) {
    sVar1 = *(short *)(param_1 + 0x16);
  }
  *(short *)(param_1 + 0x10) = sVar1 + -1;
  func_0x67fa72f4(*(undefined4 *)(param_1 + 0x20));
  iVar8 = 0;
  if (*(int *)(param_1 + 0x1c) - 1U < 0x20) {
    iVar5 = DAT_67fa77e4 + 8 + *(int *)(param_1 + 0x1c) * 0x24;
    iVar2 = FUN_67fa8ec4();
    if (*(int *)(iVar5 + -0x1c) == 0) {
      iVar8 = -0x2a;
    }
    else if (*(int *)(iVar5 + -0xc) - *(int *)(iVar5 + -0x10) < 1) {
      iVar8 = -0x2b;
    }
    else {
      *(int *)(iVar5 + -0x10) = *(int *)(iVar5 + -0x10) + 1;
      puVar7 = *(undefined4 **)(iVar5 + -0x24);
      do {
        while( true ) {
          if (puVar7 == (undefined4 *)(iVar5 + -0x24)) goto LAB_67fa75fa;
          puVar6 = (undefined4 *)*puVar7;
          if ((int)puVar7[0xf] <= *(int *)(iVar5 + -0x10)) break;
          puVar7 = puVar6;
          if (-1 < (int)((uint)*(byte *)(iVar5 + -0x14) << 0x1e)) goto LAB_67fa75fa;
        }
        FUN_67fb20f4(puVar7);
        iVar3 = *(int *)(iVar5 + -0x10) - puVar7[0xf];
        *(int *)(iVar5 + -0x10) = iVar3;
        puVar7 = puVar6;
      } while (0 < iVar3);
    }
LAB_67fa75fa:
    if (((iVar2 == 0) && (*DAT_67fa77e8 != *DAT_67fa77ec)) && (*DAT_67fa77f0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar2);
    DataSynchronizationBarrier(0xf);
  }
  else {
    iVar8 = -0x12;
  }
  return iVar8;
}

