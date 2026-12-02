// FUN_680ad120 @ 0x680ad120 (538 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ad120(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  
  puVar9 = (undefined4 *)(param_1 + 0x14268);
  iVar2 = FUN_68080518();
  fVar1 = fRam680ad34c;
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xe4),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar11 = fVar11 / fRam680ad348;
      *(float *)(param_1 + 0xc) = fVar11;
      iVar2 = (int)(fVar11 * fVar1);
      if (iVar2 < 500) {
        do {
          if (0xf9 < iVar2) {
            iVar6 = iVar2 << 1;
            break;
          }
          if (0x7c < iVar2) {
            iVar6 = iVar2 << 2;
            break;
          }
          if (0x3e < iVar2) {
            iVar6 = iVar2 << 3;
            break;
          }
          iVar6 = iVar2 << 4;
          bVar10 = iVar2 < 0x20;
          iVar2 = iVar6;
        } while (bVar10);
      }
      else {
        iVar6 = iVar2;
        if (0x5dc < iVar2) {
          do {
            if (iVar2 < 0xbba) {
              iVar6 = iVar2 / 2;
              break;
            }
            uVar5 = iVar2 >> 0x1f;
            if (iVar2 < 0x1774) {
              iVar6 = (int)(iVar2 + (uVar5 >> 0x1e)) >> 2;
              break;
            }
            if (iVar2 < 0x2ee8) {
              iVar6 = (int)(iVar2 + (uVar5 >> 0x1d)) >> 3;
              break;
            }
            iVar6 = (int)(iVar2 + (uVar5 >> 0x1c)) >> 4;
            bVar10 = 0x5dcf < iVar2;
            iVar2 = iVar6;
          } while (bVar10);
        }
      }
    }
    else {
      iVar3 = FUN_6800d890(*(undefined4 *)(param_1 + 0x14274));
      iVar2 = *(int *)(param_1 + 0x34);
      iVar3 = iVar3 * 1000;
      iVar6 = iVar3 / iVar2;
      if (iVar6 < 500) {
        do {
          iVar6 = iVar3 / (iVar2 / 2);
          if (499 < iVar6) break;
          uVar5 = iVar2 >> 0x1f;
          iVar6 = iVar3 / ((int)(iVar2 + (uVar5 >> 0x1e)) >> 2);
          if (iVar6 < 500) {
            iVar6 = iVar3 / ((int)(iVar2 + (uVar5 >> 0x1d)) >> 3);
          }
          if (499 < iVar6) break;
          iVar2 = (int)(iVar2 + (uVar5 >> 0x1c)) >> 4;
          iVar6 = iVar3 / iVar2;
        } while (iVar6 < 500);
      }
      else {
        while ((0x5dc < iVar6 && (iVar6 = iVar3 / (iVar2 << 1), 0x5dc < iVar6))) {
          iVar6 = iVar3 / (iVar2 << 2);
          if (0x5dc < iVar6) {
            iVar6 = iVar3 / (iVar2 << 3);
          }
          if (iVar6 < 0x5dd) break;
          iVar2 = iVar2 << 4;
          iVar6 = iVar3 / iVar2;
        }
      }
    }
    if (iVar6 != 1000) {
      iVar2 = 0;
      if ((*(int *)(param_1 + 0x24) < 1) &&
         (*(int *)(param_1 + 0x143bc) < (int)(uint)(*(int *)(param_1 + 0x143b8) == 0))) {
        iVar2 = 1;
      }
      uVar8 = *puVar9;
      uVar4 = thunk_EXT_FUN_00016756(uVar8,0xffffffff,iVar6);
      thunk_EXT_FUN_000167b0(uVar8,uVar4,iVar2);
      if (iVar2 == 0) {
        func_0x68098844(*puVar9);
        uVar4 = 0;
        if ((*(int *)(param_1 + 0x24) < 1) &&
           (*(int *)(param_1 + 0x143bc) < (int)(uint)(*(int *)(param_1 + 0x143b8) == 0))) {
          uVar4 = 1;
        }
        uVar7 = *puVar9;
        uVar8 = thunk_EXT_FUN_00016756(uVar7,0xffffffff,iVar6);
        thunk_EXT_FUN_000167b0(uVar7,uVar8,uVar4);
      }
      goto LAB_680ad296;
    }
  }
  iVar6 = FUN_680a9a38(param_1,0,1);
  iVar2 = _DAT_80b48ee0;
  if (iVar6 < 0) {
    iVar6 = *(int *)(param_1 + 0x14278);
    iVar3 = _DAT_80b48ee0 + 1;
    if (0xfe < _DAT_80b48ee0) {
      iVar3 = 0;
    }
    bVar10 = iVar3 != _DAT_80b48edc;
    *(undefined1 *)(iVar6 * 0x58 + 0x202ae1f5) = 1;
    if (bVar10) {
      *(int *)(iVar2 * 4 + -0x7f4b711c) = iVar6;
      _DAT_80b48ee0 = iVar3;
    }
    (*(code *)&LAB_0001ba90)(&DAT_202acf30,8);
    return;
  }
LAB_680ad296:
  if (_DAT_82e4e958 == 0) {
    func_0x6809898e(*puVar9);
    iVar6 = *(int *)(param_1 + 0x14278);
    iVar2 = _DAT_80b14af8;
  }
  else {
    FUN_6801cb18(*(undefined4 *)(param_1 + 0x14278));
    iVar6 = *(int *)(param_1 + 0x14278);
    iVar2 = _DAT_80b14af8;
  }
  while (iVar2 != _DAT_80b14afc) {
    if (*(int *)(iVar2 * 4 + -0x7f4eb500) == iVar6) {
      return;
    }
    iVar3 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar3 = 0;
    }
    if (iVar3 == _DAT_80b14afc) break;
    if (*(int *)(iVar3 * 4 + -0x7f4eb500) == iVar6) {
      return;
    }
    iVar2 = iVar3 + 1;
    if (0xfe < iVar3) {
      iVar2 = 0;
    }
    if (iVar2 == _DAT_80b14afc) break;
    if (*(int *)(iVar2 * 4 + -0x7f4eb500) == iVar6) {
      return;
    }
    iVar3 = iVar2 + 1;
    if (0xfe < iVar2) {
      iVar3 = 0;
    }
    if (iVar3 == _DAT_80b14afc) break;
    if (*(int *)(iVar3 * 4 + -0x7f4eb500) == iVar6) {
      return;
    }
    iVar2 = iVar3 + 1;
    if (0xfe < iVar3) {
      iVar2 = 0;
    }
  }
  iVar2 = _DAT_80b14afc + 1;
  if (0xfe < _DAT_80b14afc) {
    iVar2 = 0;
  }
  if (iVar2 != _DAT_80b14af8) {
    *(int *)(_DAT_80b14afc * 4 + -0x7f4eb500) = iVar6;
    _DAT_80b14afc = iVar2;
  }
  (*(code *)&LAB_0001ba80)(&DAT_202acd70,0x10);
  return;
}

