// FUN_67fa718e @ 0x67fa718e (332 bytes)

undefined4 FUN_67fa718e(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  byte bVar10;
  undefined4 local_20;
  
  piVar3 = DAT_67fa72b0;
  piVar2 = DAT_67fa72a8;
  local_20 = 0;
  if (7 < param_1 - 1U) {
    return 0xffffffee;
  }
  if (param_2 < -1) {
    return 0xffffffef;
  }
  if ((((*DAT_67fa72b0 != 0) || (0 < *DAT_67fa72b4)) || (*DAT_67fa72a8 == 0)) ||
     (iVar4 = FUN_67fb25fc(), iVar4 != 0)) {
    return 0xffffffe7;
  }
  iVar8 = DAT_67fa72a4 + 8 + param_1 * 0x28;
  puVar9 = (undefined4 *)(iVar8 + -0x28);
  iVar4 = FUN_67fa8ec4();
  if (*(int *)(iVar8 + -0x20) == 0) {
    local_20 = 0xffffffd6;
  }
  else {
    iVar7 = *(int *)(iVar8 + -0x10);
    iVar5 = *piVar2;
    if (iVar7 != iVar5) {
      bVar1 = *(byte *)(iVar8 + -0x18);
      bVar10 = bVar1 & 3;
      if ((bVar10 != 3) || (*(byte *)(iVar8 + -0x14) <= *(byte *)(iVar5 + 0x21))) {
        if ((int)((uint)*(byte *)(iVar5 + 0x60) << 0x18) < 0) {
          local_20 = 0xffffffcc;
        }
        else if (iVar7 == 0) {
          *(int *)(iVar8 + -0x10) = iVar5;
          *(undefined4 *)(iVar8 + -0xc) = *(undefined4 *)(iVar5 + 0x68);
          *(undefined4 **)(iVar5 + 0x68) = puVar9;
          if ((bVar10 == 3) && (*(byte *)(iVar8 + -0x14) < *(byte *)(iVar5 + 0x22))) {
            FUN_67fb1ede();
          }
        }
        else {
          local_20 = 0xffffffce;
          if (param_2 != 0) {
            if (bVar10 == 2) {
              if (*(byte *)(iVar5 + 0x22) < *(byte *)(iVar7 + 0x22)) {
                FUN_67fb1ede(iVar7);
              }
              iVar5 = DAT_67fa72b8 + 0xc;
            }
            else {
              iVar5 = DAT_67fa72b8;
              if ((bVar1 & 3) == 0) {
                iVar5 = DAT_67fa72b8 + -0xc;
              }
            }
            iVar7 = *piVar2;
            *(int *)(iVar7 + 0x28) = iVar5;
            *(undefined4 **)(iVar7 + 0x38) = &local_20;
            *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar8 + -0x20);
            FUN_67fb214e(param_2,*(undefined4 *)(iVar8 + -0x18));
            if ((bVar1 & 3) == 0) {
              iVar8 = *piVar2;
              puVar6 = puVar9;
            }
            else {
              iVar8 = *piVar2;
              for (puVar6 = (undefined4 *)*puVar9;
                  (puVar6 != puVar9 && (*(byte *)((int)puVar6 + 0x22) <= *(byte *)(iVar8 + 0x22)));
                  puVar6 = (undefined4 *)*puVar6) {
              }
            }
            FUN_67fa741e(iVar8,puVar6);
          }
        }
        goto LAB_67fa72cc;
      }
    }
    local_20 = 0xffffffe4;
  }
LAB_67fa72cc:
  if (((iVar4 == 0) && (*piVar2 != *DAT_67fa742c)) && (*piVar3 == 0)) {
    FUN_67fb25e8();
  }
  FUN_67fa8ed2(iVar4);
  DataSynchronizationBarrier(0xf);
  return local_20;
}

