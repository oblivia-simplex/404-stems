// FUN_67fb62e6 @ 0x67fb62e6 (378 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fb62e6(int param_1,uint param_2,int *param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_40;
  int aiStack_3c [2];
  int iStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  
  iStack_40 = 0;
  if (3 < param_1 - 1U) {
    return -0x12;
  }
  iVar6 = -0x11;
  if ((param_2 != 0) && (-2 < param_5)) {
    if ((*_DAT_67fb63dc != 0) ||
       (((iStack_34 = param_1, uStack_30 = param_2, piStack_2c = param_3, uStack_28 = param_4,
         iVar6 = func_0x67fb67a2(), piVar1 = _DAT_67fb63d4, iVar6 != 0 || (*_DAT_67fb63d4 == 0)) ||
        (iVar6 = FUN_67fb25fc(), iVar6 != 0)))) {
      return -0x19;
    }
    iVar7 = _DAT_67fb63cc + 8 + param_1 * 0x2c;
    iVar6 = FUN_67fa8ec4();
    if (*(int *)(iVar7 + -0x24) == 0) {
      iStack_40 = -0x2a;
    }
    else {
      puVar3 = *(undefined4 **)(iVar7 + -0x2c);
      do {
        puVar4 = puVar3;
        if (puVar4 == (undefined4 *)(iVar7 + -0x2c)) {
          if ((int)((uint)*(ushort *)(*piVar1 + 0x60) << 0x14) < 0) goto LAB_67fb640a;
          iStack_40 = -0x32;
          if (param_5 != 0) {
            iVar5 = *piVar1;
            *(undefined4 *)(iVar5 + 0x28) = _DAT_67fb67b8;
            *(int *)(iVar5 + 0x2c) = param_1;
            *(int **)(iVar5 + 0x38) = &iStack_40;
            *(uint *)(iVar5 + 0x3c) = param_2;
            *(undefined4 *)(iVar5 + 0x40) = uStack_28;
            *(int **)(iVar5 + 0x44) = param_3;
            *(int **)(iVar5 + 0x48) = aiStack_3c;
            FUN_67fb214e(param_5,*(undefined4 *)(iVar7 + -0x1c));
            func_0x67fb6782(*piVar1,iVar7 + -0x18);
          }
          goto LAB_67fb6448;
        }
        puVar3 = (undefined4 *)*puVar4;
      } while ((puVar4[0xf] & param_2) == 0);
      if ((int)((uint)*(ushort *)(*piVar1 + 0x60) << 0x14) < 0) {
LAB_67fb640a:
        iStack_40 = -0x34;
      }
      else {
        iVar5 = puVar4[0x19];
        puVar4[0x19] = iVar5 + 0x10000;
        *param_3 = iVar5;
        aiStack_3c[0] = puVar4[0x11];
        if (0 < aiStack_3c[0]) {
          FUN_67fb3d3e(uStack_28,puVar4[0x10]);
        }
        if ((int)((uint)*(ushort *)(puVar4 + 0x18) << 0x13) < 0) {
          FUN_67fb2114(puVar4,0xffffffcc);
        }
        else {
          func_0x67fb6790();
          func_0x67fb6790(puVar4);
          uVar2 = _DAT_67fb63e0;
          puVar4[0xf] = iVar5;
          puVar4[10] = uVar2;
          puVar4[0xb] = 0;
          uVar2 = _DAT_67fb67b4;
          puVar4[0x11] = *(undefined4 *)(iVar7 + -0xc);
          func_0x67fb2022(puVar4 + 0x13,0xffffffff,uVar2,puVar4);
          *puVar4 = puVar4;
          puVar4[1] = puVar4;
        }
      }
    }
LAB_67fb6448:
    if (((iVar6 == 0) && (*piVar1 != *_DAT_67fb67bc)) && (*_DAT_67fb67c0 == 0)) {
      FUN_67fb25e8();
    }
    FUN_67fa8ed2(iVar6);
    DataSynchronizationBarrier(0xf);
    iVar6 = iStack_40;
    if (-1 < iStack_40) {
      return aiStack_3c[0];
    }
  }
  return iVar6;
}

