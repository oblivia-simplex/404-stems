// FUN_68112448 @ 0x68112448 (742 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68112448(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  if (param_2 == 2) {
    iVar6 = prm_get(&DAT_82e009d0,0xa5,(int)*(short *)(param_1 + 0x484));
    iVar5 = FUN_68095910(&DAT_82e009d0,*(undefined4 *)(param_1 + 0x484));
    if ((iVar5 <= iVar6) || (iVar5 = param_1 + iVar6 * 4, *(int *)(iVar5 + 0x424) < 1))
    goto LAB_681125f8;
    iVar7 = FUN_6805f578(param_1,iVar6);
    if (iVar7 == -1) {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x474);
    if (iVar7 == 1) {
      iVar2 = prm_get(&DAT_82e009d0,0xfc,0xffffffff);
      iVar7 = *(int *)(param_1 + 0x474);
    }
    else {
      iVar2 = 0;
    }
    if (iVar7 == 2) {
      iVar2 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
    }
    if (iVar2 == 0) {
      if (*(char *)(param_1 + 0xa4) != '\0') {
        piVar8 = (int *)(param_1 + 0xa0);
        if (*(char *)(param_1 + 0xa6) == '\0') {
          iVar7 = (**(code **)(*piVar8 + 4))(piVar8,2,iVar6);
          uVar4 = iVar7 - param_3;
          if ((int)uVar4 < 0) {
            uVar4 = -uVar4;
          }
          if (2 < uVar4) goto LAB_6811272e;
          iVar7 = *(int *)(param_1 + 0xa0);
          *(undefined1 *)(param_1 + 0xa6) = 1;
        }
        else {
          iVar7 = *piVar8;
        }
        (**(code **)(iVar7 + 8))(piVar8,param_3,2,iVar6);
        FUN_68095ad8(param_1);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x4d8) * param_3 + *(int *)(iVar5 + 0x504);
      iVar7 = FUN_6805f578(param_1,iVar6);
      if (((iVar7 < iVar2) && (*(int *)(param_1 + 0x55c) <= param_3)) ||
         ((iVar2 < iVar7 && (param_3 <= *(int *)(param_1 + 0x55c))))) {
        if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
          iVar2 = *(int *)(param_1 + 0x484);
        }
        else {
          uStack_2c = 2;
          uStack_28 = 0xffff;
          uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
          *(undefined4 *)(param_1 + 0x47c) = uVar3;
          uStack_2c = 0x10002;
          uStack_28 = 0xffff;
          iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
          *(int *)(param_1 + 0x480) = iVar2;
          iVar2 = iVar2 + *(int *)(param_1 + 0x47c) * 0x10;
          _DAT_80592618 = iVar2;
        }
        iVar2 = FUN_68099d30(iVar2,*(int *)(param_1 + 0x4d8) * param_3 + *(int *)(iVar5 + 0x504),
                             iVar7);
        if (iVar2 == -1) {
          iVar2 = iVar7;
        }
        if (iVar2 != iVar7) {
          FUN_681123a0(param_1,iVar2,iVar6);
          FUN_68095ad8(param_1);
        }
      }
      *(int *)(param_1 + 0x55c) = param_3;
    }
LAB_6811272e:
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(iVar5 + 0x504);
    goto LAB_681125f8;
  }
  if (param_2 != 1) goto LAB_681125f8;
  iVar5 = *(int *)(param_1 + 0x474);
  iVar7 = *(int *)(param_1 + 0x4d8);
  iVar6 = *(int *)(param_1 + 0x4e4);
  if (iVar5 == 1) {
    iVar2 = prm_get(&DAT_82e009d0,0xfc,0xffffffff);
    iVar5 = *(int *)(param_1 + 0x474);
  }
  else {
    iVar2 = 0;
  }
  if (iVar5 == 2) {
    iVar2 = prm_get(&DAT_82e009d0,0xfb,0xffffffff);
  }
  iVar6 = iVar7 * param_3 + iVar6;
  if ((iVar2 == 0) ||
     (((iVar5 = *(int *)(param_1 + 0x3fc), iVar6 <= iVar5 || (param_3 < *(int *)(param_1 + 0x558)))
      && ((bVar1 = iVar5 <= iVar6, iVar6 = iVar5, bVar1 || (*(int *)(param_1 + 0x558) < param_3)))))
     ) {
    *(int *)(param_1 + 0x558) = param_3;
    if (*(int *)(param_1 + 0x3fc) != iVar6) goto LAB_681125c4;
  }
  else {
    if ((*(uint *)(param_1 + 0x474) & 0xfffffffe) == 2) {
      iVar6 = *(int *)(param_1 + 0x484);
    }
    else {
      uStack_2c = 2;
      uStack_28 = 0xffff;
      uVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(undefined4 *)(param_1 + 0x47c) = uVar3;
      uStack_2c = 0x10002;
      uStack_28 = 0xffff;
      iVar6 = FUN_6809f890(0x82e02518,&uStack_2c);
      *(int *)(param_1 + 0x480) = iVar6;
      iVar5 = *(int *)(param_1 + 0x3fc);
      iVar6 = iVar6 + *(int *)(param_1 + 0x47c) * 0x10;
      _DAT_80592618 = iVar6;
    }
    iVar6 = FUN_68099d30(iVar6,*(int *)(param_1 + 0x4d8) * param_3 + *(int *)(param_1 + 0x4e4),iVar5
                        );
    if (iVar6 == -1) {
      iVar6 = *(int *)(param_1 + 0x3fc);
    }
    *(int *)(param_1 + 0x558) = param_3;
    if (*(int *)(param_1 + 0x3fc) != iVar6) {
LAB_681125c4:
      uVar4 = (iVar6 - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
      if (0x7f < (int)uVar4) {
        uVar4 = 0;
      }
      *(int *)(param_1 + 0x3fc) = iVar6;
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (*(uint *)(param_1 + 0x3f0) != uVar4) {
        *(uint *)(param_1 + 0x3f0) = uVar4;
        FUN_68095ad8(param_1);
      }
    }
  }
  FUN_68095ad8(param_1);
LAB_681125f8:
  *(int *)(param_1 + 0x550) = param_2;
  return;
}

