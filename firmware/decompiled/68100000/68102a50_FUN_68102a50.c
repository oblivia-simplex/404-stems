// FUN_68102a50 @ 0x68102a50 (474 bytes)

/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_68102a50(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piStack_28;
  int *piStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  if (param_2 < &MemManage) {
    piVar8 = (int *)FUN_6809f9e0(0x2a);
    if (piVar8 != (int *)0x0) {
      return piVar8;
    }
    if (param_3 == 0) {
      return (int *)0x0;
    }
    if ((int *)(uint)*(byte *)((int)param_1 + 0x1a7d) != (int *)0x0) {
      return (int *)(uint)*(byte *)((int)param_1 + 0x1a7d);
    }
    piVar8 = (int *)FUN_6808a8b0(0x82e0e980);
    if (piVar8 != (int *)0x0) {
      return piVar8;
    }
    piVar8 = (int *)param_1[0x6a5];
    if (piVar8 != (int *)0x2) {
      if (piVar8 != (int *)0x1) {
        if (piVar8 != (int *)0x0) {
          return piVar8;
        }
        uVar10 = 0;
        iVar9 = FUN_6809ef98(0x82e01144,0x85,0);
        if (iVar9 != 0) {
          iVar9 = FUN_67ff6fb0(0x82e1d0f8,param_2);
          if (iVar9 == 0) {
            return (int *)0x0;
          }
          uVar10 = 1;
        }
        FUN_680a2b80(0x82e01144,0x84,uVar10,0);
        prm_set(&DAT_82e009d0,0x84,param_2,1);
                    /* WARNING: Could not recover jumptable at 0x68102b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar8 = (int *)(**(code **)(*param_1 + 0x158))(param_1);
        return piVar8;
      }
      iVar9 = FUN_6809ef98(0x82e01144,0xe,0);
      if (iVar9 == -1) {
        iVar9 = FUN_68096450(0x82e1d0f8,param_2);
        if (iVar9 == 0) {
          return (int *)0x0;
        }
        uVar10 = 0xe;
      }
      else {
        piVar8 = (int *)FUN_6809ef98(0x82e01144,0xe,0);
        if (piVar8 == param_2) {
          return piVar8;
        }
        uVar10 = 0xf;
      }
      (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,uVar10,&piStack_24,&piStack_28,0);
      if ((int)piStack_28 < (int)param_2) {
        param_2 = piStack_28;
      }
      if ((int)param_2 < (int)piStack_24) {
        param_2 = piStack_24;
      }
      uVar5 = SUB42(param_2,0);
      piVar8 = (int *)0x82e024b8;
      switch(uVar10) {
      case 0:
        DAT_80591aae = param_2 != (int *)0x0;
        FUN_680a34b8();
        break;
      case 1:
        DAT_80591aad = param_2 != (int *)0x0;
        break;
      default:
        goto switchD_680a2bba_caseD_2;
      case 6:
        uRam82e01158 = uVar5;
        break;
      case 7:
        uRam82e0115a = uVar5;
        break;
      case 8:
        uRam82e0115c = uVar5;
        break;
      case 9:
        uRam82e0115e = uVar5;
        break;
      case 10:
        uRam82e011d8 = SUB41(param_2,0);
        break;
      case 0xb:
        uRam82e01278 = param_2 != (int *)0x0;
        break;
      case 0xc:
        uRam82e01318 = param_2 != (int *)0x0;
        break;
      case 0xd:
        piRam82e01328 = param_2;
        break;
      case 0xe:
        piRam82e0132c = param_2;
        break;
      case 0xf:
        piRam82e01330 = param_2;
      }
      _uStack_20 = CONCAT22(uStack_1e,2);
      uVar5 = (**(code **)(iRam82e01144 + 100))(0x82e01144);
      _uStack_20 = CONCAT22(uVar5,uStack_20);
      uStack_1c = uVar10;
      piVar6 = (int *)FUN_680a6c30(0x82e01148);
      piVar8 = piVar6;
      if (0 < (int)piVar6) {
        piVar12 = (int *)0x0;
        do {
          puVar7 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)piVar12);
          piVar8 = (int *)0x0;
          if (puVar7 != (undefined4 *)0x0) {
            piVar8 = (int *)(**(code **)*puVar7)(puVar7,&uStack_20);
          }
          piVar12 = (int *)((int)piVar12 + 1);
        } while (piVar6 != piVar12);
      }
switchD_680a2bba_caseD_2:
      return piVar8;
    }
    iVar9 = FUN_68096450(0x82e1d0f8,param_2);
    if (iVar9 == 0) {
      return (int *)0x0;
    }
    piVar8 = (int *)FUN_6809ef98(0x82e01144,0x10,0);
    uVar10 = 0x10;
    if (piVar8 == param_2) {
      param_2 = (int *)0xffffffff;
    }
    goto LAB_68102a8e;
  }
  piVar8 = param_1;
  if ((param_2 != (int *)0x13) || (piVar8 = (int *)param_1[0x6a5], piVar8 != (int *)0x0)) {
    return piVar8;
  }
  param_2 = (int *)0x0;
  iVar9 = FUN_6809ef98(0x82e01144,0x85,0);
  if (iVar9 != 0) {
LAB_68102a82:
    uVar10 = 0x85;
LAB_68102a8e:
    FUN_680a2b80(0x82e01144,uVar10,param_2,0);
    _DAT_802496f0 = 0xffff;
    return (int *)&DAT_802496f0;
  }
                    /* "A:/" */
  iVar9 = func_0x6808aae0(s_A___8023c3db);
  if (iVar9 == 0) {
    uVar11 = 0x3f;
  }
  else {
                    /* "A:/" */
    iVar9 = func_0x6808aad8(s_A___8023c3db);
    if (iVar9 == 0) {
      uVar11 = 0x40;
    }
    else {
      if ((char)param_1[0x6a4] != '\0') {
        param_2 = (int *)0x1;
        goto LAB_68102a82;
      }
      uVar11 = 0x56;
    }
  }
  if (0x79 < uVar11) {
    return (int *)0x82dfd314;
  }
  if ((((*(int *)(uVar11 * 0x28 + -0x7fe08570) == 9) || (uVar11 == 9 || uVar11 == 0x38)) ||
      (uVar11 == 0x36)) && (iVar9 = FUN_67fe4b88(), iVar9 == -1)) {
    return (int *)0x0;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  _DAT_82dfd318 = uVar11;
  if (piRam82dfd3d8 != (int *)0x0) {
    (**(code **)(*piRam82dfd3d8 + 4))();
    piRam82dfd3d8 = (int *)0x0;
  }
  bVar1 = false;
  uRam82dfd438 = 0;
  uRam82dfd454 = 0;
  if (piRam82dfd43c != (int *)0x0) {
    (**(code **)(*piRam82dfd43c + 4))();
    piRam82dfd43c = (int *)0x0;
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  uVar10 = *(undefined4 *)(uVar11 * 0x28 + -0x7fe08570);
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar13 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar10) {
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    bVar1 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar1 = true;
    bVar2 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar13 = 0x47;
    bVar3 = false;
    break;
  case 4:
    uRam82dfd329 = 0;
    goto joined_r0x6809e8a8;
  case 5:
  case 8:
    break;
  default:
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar13 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar13 = 0x47;
    bVar1 = false;
    bVar3 = true;
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    goto joined_r0x6809e8a8;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
joined_r0x6809e8a8:
    if ((uVar11 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
    goto joined_r0x6809eaa4;
  }
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (uVar11 - 1 < 3) {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uRam82dfd3f8 = 0x45;
      uRam82dfd3f4 = 0x54495257;
LAB_6809e96c:
      FUN_6809e710(0x82dfd3dc,uVar13,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
  }
  else {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar4 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar4 & 0xff00,0x4b4f);
      goto LAB_6809e96c;
    }
  }
  iRam82dfd3c8 = 0;
  if (bVar1) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    uVar13 = 0xd;
LAB_6809e9b0:
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0;
      uRam82dfd458 = 0x54495845;
      FUN_6809e710(0x82dfd440,uVar13,0x2c);
LAB_6809ea48:
      FUN_6809e730(0x82dfd440,0x2a,0xc);
      uRam82dfd450 = 1;
    }
LAB_6809ea52:
    if (!bVar3) {
      iRam82dfd3c8 = 1;
    }
  }
  else if (bVar2) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0x45;
      uRam82dfd45d = 0x4c;
      uRam82dfd458 = 0x434e4143;
      FUN_6809e710(0x82dfd440,0xd,0x2c);
      goto LAB_6809ea48;
    }
    goto LAB_6809ea52;
  }
switchD_6809e82c_caseD_d:
joined_r0x6809eaa4:
  if ((uVar11 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar9 = iRam82dfd3c8 * 100;
    *(undefined4 *)(iVar9 + -0x7d202c2c) = 1;
    *(undefined1 *)(iVar9 + -0x7d202c14) = 1;
  }
LAB_6809ea7a:
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  uRam82dfd3c0 = uVar10;
  piVar8 = (int *)FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return piVar8;
}

