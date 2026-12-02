// FUN_68103d40 @ 0x68103d40 (44 bytes)

/* WARNING: Removing unreachable block (ram,0x6808f47e) */
/* WARNING: Removing unreachable block (ram,0x6808f628) */
/* WARNING: Removing unreachable block (ram,0x6808f2d4) */
/* WARNING: Removing unreachable block (ram,0x6808f2f2) */
/* WARNING: Removing unreachable block (ram,0x6808f488) */
/* WARNING: Removing unreachable block (ram,0x6808f48e) */
/* WARNING: Removing unreachable block (ram,0x6808f492) */
/* WARNING: Removing unreachable block (ram,0x6808f498) */
/* WARNING: Removing unreachable block (ram,0x6808f4b2) */
/* WARNING: Removing unreachable block (ram,0x6808f4c2) */
/* WARNING: Removing unreachable block (ram,0x6808f4d4) */
/* WARNING: Removing unreachable block (ram,0x6808f4de) */
/* WARNING: Removing unreachable block (ram,0x6808f4e6) */
/* WARNING: Removing unreachable block (ram,0x6808f4f8) */
/* WARNING: Removing unreachable block (ram,0x6808f324) */
/* WARNING: Removing unreachable block (ram,0x6808f340) */
/* WARNING: Removing unreachable block (ram,0x6808f370) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68103d40(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  
  piVar9 = param_1 + 0x69b;
  switch(param_2) {
  case 0x12:
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 != 0) {
      iVar3 = FUN_6809f9e0(0x2a);
      if (iVar3 != 0) {
        iVar3 = FUN_6809ef98(0x82e01144,0x35,0);
        if (iVar3 != 0) {
          return 1;
        }
        iVar3 = FUN_6809ef98(0x82e01144,0x36,0);
        if (iVar3 != 0) {
          return 1;
        }
      }
      if (DAT_82e0e755 == '\x02') {
        FUN_6809ef98(0x82e01144,0x36,0);
      }
      FUN_6809f9e0(0x12);
      iVar3 = FUN_6809f9e0(0x24);
      if (iVar3 != 0) {
        FUN_680fa7d8(iVar3,1,0x12);
        return 1;
      }
      if (_DAT_805925a4 == 0) {
        iVar3 = FUN_6809f9e0(0x2a);
        if (iVar3 != 0) {
          iVar3 = FUN_6809be40();
          if (iVar3 == 0xf) {
            uVar2 = 4;
          }
          else {
            iVar3 = FUN_6809be40();
            uVar2 = 1;
            if (iVar3 == 0xe) {
              uVar2 = 3;
            }
          }
          FUN_680a2b80(0x82e01144,0x33,uVar2,0);
          FUN_680a0058(0x16);
          iVar3 = FUN_6809be40();
          if (iVar3 == 1) {
            uVar2 = FUN_6809ef98(0x82e01144,0x25,0);
            FUN_680a2b80(0x82e01144,0x26,uVar2,0);
          }
          _DAT_802496f0 = _DAT_802496f0 | 0x200;
          return 1;
        }
        FUN_680fa558(param_1,1);
        return 1;
      }
      iVar3 = prm_get(&DAT_82e009d0,0xf8,0xa0);
      if (iVar3 < 1) {
        prm_set(&DAT_82e009d0,0xf8,1,0xa0);
        uStack_38 = 0;
        uStack_3c = 0x43525320;
        uStack_40 = 0x54584520;
        uStack_44 = 0x6574754d;
        uVar2 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar2);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,1);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar2 = 1;
      }
      else {
        prm_set(&DAT_82e009d0,0xf8,0,0xa0);
        uStack_38 = 0x52;
        uStack_37 = 0x43;
        uStack_3c = 0x53205458;
        uStack_40 = 0x45206574;
        uStack_44 = 0x756d6e55;
        uVar2 = FUN_68099ae8(0);
        FUN_68099ab0(&uStack_44,uVar2);
        FUN_680d4cb0(&DAT_82e009d0,0xa0,0);
        if (_DAT_805925a4 != 3) goto LAB_680914a0;
        uVar2 = 0;
      }
      FUN_68007658(0,uVar2,0xa0,10);
LAB_680914a0:
      uVar2 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar2,100);
      return 1;
    }
    break;
  default:
    if (param_1[0x69e] < 2) {
      return 0;
    }
    param_1[0x69e] = 0;
    return 0;
  case 0x31:
    if ((((param_1[0x6a0] == 4) && (_DAT_80591c00 == 4)) && (iVar3 = FUN_6809f9e0(2), iVar3 != 0))
       && (((iVar3 = FUN_6809f9e0(4), iVar3 != 0 && (iVar3 = FUN_6809f9e0(5), iVar3 != 0)) &&
           (iVar3 = FUN_6809f9e0(8), iVar3 != 0)))) {
      FUN_680a0058(0x3c);
      return 1;
    }
    bVar1 = *(byte *)(param_1 + 0x69f);
    iVar3 = param_1[0x69d];
    *(byte *)(param_1 + 0x69f) = bVar1 ^ 1;
    if (bVar1 == 0) {
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 0xb0);
        goto code_r0x6810404e;
      }
    }
    else if (iVar3 != 0) {
      uVar2 = 0xffffffff;
code_r0x6810404e:
      FUN_68082ce0(iVar3,uVar2);
    }
    break;
  case 0x3d:
    piVar9 = (int *)param_1[0x69d];
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    if ((char)piVar9[0x15] == '\0') {
      return 0;
    }
    iVar3 = piVar9[0x2c];
    if (iVar3 == 1) {
      iVar3 = (**(code **)(*piVar9 + 0x110))(piVar9,0,0);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = *(int *)(param_1[0x69d] + 0xb0);
    }
    if (iVar3 < 1) {
      return 0;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    if (iVar3 == 0) {
      (**(code **)(*(int *)param_1[0x69d] + 0xa0))();
      return 1;
    }
    iVar3 = (**(code **)(*(int *)param_1[0x69d] + 0x110))((int *)param_1[0x69d],0,0);
    piVar9 = (int *)param_1[0x69d];
    if (iVar3 == 0) {
      (**(code **)(*piVar9 + 0x94))(piVar9,1);
      return 1;
    }
    (**(code **)(*piVar9 + 0x94))(piVar9,0);
    return 1;
  case 0x3e:
    if ((param_1[0x69d] != 0) && (*(char *)(param_1[0x69d] + 0x54) != '\0')) {
      iVar3 = FUN_6809f9e0(0x2a);
      piVar9 = (int *)param_1[0x69d];
      if (iVar3 == 0) {
        (**(code **)(*piVar9 + 0xa4))();
        return 1;
      }
      (**(code **)(*piVar9 + 0x94))(piVar9,piVar9[0x2b] + -1);
      return 1;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    if ((iVar3 != 0) && (param_1[0x69e] == 1)) {
      param_1[0x69e] = 2;
      return 0;
    }
    return 0;
  case 0x3f:
    uVar4 = _DAT_80591c00 - 1;
    if (4 < (int)_DAT_80591c00) {
      uVar4 = 4;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    if (_DAT_80591c00 != uVar4) {
      if (param_1[0x10] == *piVar9) goto code_r0x68103e92;
code_r0x68103f5a:
      if (param_1[0x69d] == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(param_1[0x69d] + 0xb0);
      }
      uVar7 = 0;
      *(undefined4 *)(_DAT_80591c00 * 4 + -0x7fa6e3fc) = uVar2;
code_r0x6810407c:
      *(undefined1 *)(param_1 + 0x69c) = uVar7;
      pcVar5 = *(code **)(*param_1 + 0x158);
      _DAT_80591c00 = uVar4;
      uRam82dffc7c = uVar4;
code_r0x68104092:
      (*pcVar5)(param_1);
      param_1[0x6a0] = 0;
      iVar3 = param_1[0x69e];
      goto joined_r0x68104042;
    }
    break;
  case 0x40:
    uVar8 = _DAT_80591c00;
    if (2 < (int)_DAT_80591c00) {
      uVar8 = 3;
    }
    uVar4 = uVar8 + 1;
    if ((int)uVar8 < 0) {
      uVar4 = 0;
    }
    if (_DAT_80591c00 != uVar4) {
      if (param_1[0x10] != *piVar9) goto code_r0x68103f5a;
code_r0x68103e92:
      uVar7 = 1;
      goto code_r0x6810407c;
    }
    break;
  case 0x41:
    if (param_1[0x10] == *piVar9) {
      uVar4 = _DAT_80591c00 - 1;
      if (4 < (int)_DAT_80591c00) {
        uVar4 = 4;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
joined_r0x68103fb0:
      if (_DAT_80591c00 != uVar4) {
        _DAT_80591c00 = uVar4;
        *(undefined1 *)(param_1 + 0x69c) = 1;
        pcVar5 = *(code **)(*param_1 + 0x158);
        uRam82dffc7c = uVar4;
        goto code_r0x68104092;
      }
    }
    else {
      piVar9 = (int *)param_1[0x69d];
      if ((piVar9 != (int *)0x0) && ((char)piVar9[0x15] != '\0')) {
        uVar2 = FUN_6809f9e0(0x2a);
        pcVar5 = *(code **)(*piVar9 + 0x138);
        uVar6 = 0xffffffff;
code_r0x6810403a:
        (*pcVar5)(piVar9,uVar6,uVar2);
        iVar3 = param_1[0x69e];
        goto joined_r0x68104042;
      }
    }
    break;
  case 0x42:
    if (param_1[0x10] == *piVar9) {
      uVar8 = _DAT_80591c00;
      if (2 < (int)_DAT_80591c00) {
        uVar8 = 3;
      }
      uVar4 = uVar8 + 1;
      if ((int)uVar8 < 0) {
        uVar4 = 0;
      }
      goto joined_r0x68103fb0;
    }
    piVar9 = (int *)param_1[0x69d];
    if ((piVar9 != (int *)0x0) && ((char)piVar9[0x15] != '\0')) {
      uVar2 = FUN_6809f9e0(0x2a);
      pcVar5 = *(code **)(*piVar9 + 0x138);
      uVar6 = 1;
      goto code_r0x6810403a;
    }
  }
  iVar3 = param_1[0x69e];
joined_r0x68104042:
  if (1 < iVar3) {
    param_1[0x69e] = 0;
    return 1;
  }
  return 1;
}

