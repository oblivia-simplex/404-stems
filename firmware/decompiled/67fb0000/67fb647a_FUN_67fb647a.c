// FUN_67fb647a @ 0x67fb647a (454 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb647a(int param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar11 = 0;
  if (3 < param_1 - 1U) {
    return 0xffffffee;
  }
  if (param_2 == 0) {
    return 0xffffffef;
  }
  uVar12 = 0xffffffd7;
  uVar1 = param_3 & 0xffff;
  if (uVar1 == 0) {
    return 0xffffffd7;
  }
  if (0x20 < uVar1) {
    return 0xffffffd7;
  }
  if (param_5 < 0) {
    return 0xffffffef;
  }
  if (((0 < *_DAT_67fb67c4) - 1 & *_DAT_67fb67c8) == 0) {
    return 0xffffffe7;
  }
  iVar9 = _DAT_67fb67cc + param_1 * 0x2c;
  puVar10 = (undefined4 *)(iVar9 + -0x2c);
  iVar7 = _DAT_67fb67d0 + uVar1 * 0x90;
  iVar8 = iVar7 + -0x90;
  iVar3 = param_1;
  uVar1 = param_2;
  iVar2 = FUN_67fa8ec4();
  if (*(int *)(iVar9 + -0x24) == 0) {
    uVar12 = 0xffffffd6;
    goto LAB_67fb6610;
  }
  if (param_5 <= *(int *)(iVar9 + -0x10)) {
    if ((((-1 < (int)((uint)*(byte *)(iVar7 + -0x6d) << 0x1e)) ||
         (*(int *)(iVar7 + -0x68) != _DAT_67fb67b8 + -0xc)) || (*(uint *)(iVar7 + -0x54) != param_3)
        ) || (*(int *)(iVar7 + -0x4c) < *(int *)(iVar9 + -0xc))) goto LAB_67fb6610;
    if (param_5 <= *(int *)(iVar7 + -0x4c)) {
      puVar6 = *(undefined4 **)(iVar9 + -0x18);
      do {
        puVar4 = puVar6;
        uVar12 = uVar11;
        if (puVar4 == (undefined4 *)(iVar9 + -0x18)) {
          if (-1 < (int)((uint)*(ushort *)(iVar7 + -0x30) << 0x15)) {
            if ((*(byte *)(iVar9 + -0x1c) & 1) == 0) {
              iVar5 = _DAT_67fb67b8 + -0x24;
            }
            else {
              iVar5 = _DAT_67fb67b8 + -0x18;
            }
            *(uint *)(iVar7 + -0x54) = param_2;
            *(int *)(iVar7 + -0x4c) = param_5;
            *(int *)(iVar7 + -0x68) = iVar5;
            *(int *)(iVar7 + -100) = param_1;
            func_0x67fb2022(iVar7 + -0x44,0xffffffff,_DAT_67fb67b4,iVar8,iVar2,iVar3,uVar1);
            puVar6 = puVar10;
            if ((*(byte *)(iVar9 + -0x1c) & 1) != 0) {
              for (puVar6 = (undefined4 *)*puVar10;
                  (puVar6 != puVar10 && (*(byte *)((int)puVar6 + 0x22) <= *(byte *)(iVar7 + -0x6e)))
                  ; puVar6 = (undefined4 *)*puVar6) {
              }
            }
            func_0x67fb6782(iVar8,puVar6);
            if (0 < param_5) {
              FUN_67fb3d3e(*(undefined4 *)(iVar7 + -0x50),param_4,param_5);
            }
            goto LAB_67fb6610;
          }
          goto LAB_67fb65a8;
        }
        puVar6 = (undefined4 *)*puVar4;
      } while ((puVar4[0xf] & param_2) == 0);
      if (-1 < (int)((uint)*(ushort *)(iVar7 + -0x30) << 0x15)) {
        iVar3 = *(int *)(iVar7 + -0x2c);
        *(int *)(iVar7 + -0x2c) = iVar3 + 0x10000;
        if (0 < param_5) {
          FUN_67fb3d3e(puVar4[0x10],param_4,param_5);
        }
        *(int *)puVar4[0x11] = iVar3;
        *(int *)puVar4[0x12] = param_5;
        FUN_67fb20f4(puVar4);
        if (-1 < (int)((uint)*(ushort *)(iVar7 + -0x30) << 0x13)) {
          *(int *)(iVar7 + -0x54) = iVar3;
          *(undefined4 *)(iVar7 + -0x4c) = *(undefined4 *)(iVar9 + -0xc);
          goto LAB_67fb6610;
        }
      }
LAB_67fb65a8:
      FUN_67fb2114(iVar8,0xffffffcc);
      uVar12 = 0xffffffcc;
      goto LAB_67fb6610;
    }
  }
  uVar12 = 0xffffffef;
LAB_67fb6610:
  if (((iVar2 == 0) && (*_DAT_67fb67c8 != *_DAT_67fb67bc)) && (*_DAT_67fb67c0 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar2);
  DataSynchronizationBarrier(0xf);
  return uVar12;
}

