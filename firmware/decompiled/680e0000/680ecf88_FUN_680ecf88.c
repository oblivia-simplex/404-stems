// FUN_680ecf88 @ 0x680ecf88 (46 bytes)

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

undefined4 FUN_680ecf88(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  
  switch(param_2) {
  case 0x12:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 == 0) break;
    if (DAT_82e0e755 == '\x02') {
      FUN_6809ef98(0x82e01144,0x36,0);
    }
    FUN_6809f9e0(0x12);
    iVar2 = FUN_6809f9e0(0x24);
    if (iVar2 != 0) {
      FUN_680fa7d8(iVar2,1,0x12);
      return 1;
    }
    if (_DAT_805925a4 == 0) {
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        iVar2 = FUN_6809be40();
        if (iVar2 == 0xf) {
          uVar7 = 4;
        }
        else {
          iVar2 = FUN_6809be40();
          uVar7 = 1;
          if (iVar2 == 0xe) {
            uVar7 = 3;
          }
        }
        FUN_680a2b80(0x82e01144,0x33,uVar7,0);
        FUN_680a0058(0x16);
        iVar2 = FUN_6809be40();
        if (iVar2 == 1) {
          uVar7 = FUN_6809ef98(0x82e01144,0x25,0);
          FUN_680a2b80(0x82e01144,0x26,uVar7,0);
        }
        _DAT_802496f0 = _DAT_802496f0 | 0x200;
        return 1;
      }
      FUN_680fa558(param_1,1);
      return 1;
    }
    iVar2 = prm_get(&DAT_82e009d0,0xf8,0xa0);
    if (iVar2 < 1) {
      prm_set(&DAT_82e009d0,0xf8,1,0xa0);
      uStack_38 = 0;
      uStack_3c = 0x43525320;
      uStack_40 = 0x54584520;
      uStack_44 = 0x6574754d;
      uVar7 = FUN_68099ae8(0);
      FUN_68099ab0(&uStack_44,uVar7);
      FUN_680d4cb0(&DAT_82e009d0,0xa0,1);
      if (_DAT_805925a4 != 3) goto LAB_680914a0;
      uVar7 = 1;
    }
    else {
      prm_set(&DAT_82e009d0,0xf8,0,0xa0);
      uStack_38 = 0x52;
      uStack_37 = 0x43;
      uStack_3c = 0x53205458;
      uStack_40 = 0x45206574;
      uStack_44 = 0x756d6e55;
      uVar7 = FUN_68099ae8(0);
      FUN_68099ab0(&uStack_44,uVar7);
      FUN_680d4cb0(&DAT_82e009d0,0xa0,0);
      if (_DAT_805925a4 != 3) goto LAB_680914a0;
      uVar7 = 0;
    }
    FUN_68007658(0,uVar7,0xa0,10);
LAB_680914a0:
    uVar7 = FUN_6809ef98(0x82e01144,0x25,0);
    FUN_680a2b80(0x82e01144,0x25,uVar7,100);
    return 1;
  default:
    if (param_1[0x6a0] < 2) {
      return 0;
    }
    param_1[0x6a0] = 0;
    return 0;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_680899b8(param_1);
    return 1;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    bank_sync_gate_toggle(param_1,1);
    return 1;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
    if (_DAT_80591c18 == 4) {
      piVar9 = (int *)param_1[0x69d];
      iVar2 = 0;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0x94))(piVar9,param_2 + -0x2b);
        *(undefined1 *)(param_1 + 0x6a1) = 1;
        FUN_68082ce0(param_1[0x69d],param_2 + -0x2b);
        iVar2 = param_1[0x69d];
      }
      FUN_680a2b80(0x82e01144,0x40,*(undefined4 *)(iVar2 + 0xb0),0);
      _DAT_802496f0 = _DAT_802496f0 | 4;
    }
    break;
  case 0x30:
    if (param_1[0x69f] != 0) {
      FUN_6810df38();
    }
    break;
  case 0x31:
    iVar2 = param_1[0x69f];
    if (iVar2 == 0) {
      if (param_1[0x69e] == 0) {
        bVar1 = *(byte *)(param_1 + 0x6a1);
        iVar2 = param_1[0x69d];
        *(byte *)(param_1 + 0x6a1) = bVar1 ^ 1;
        if (bVar1 == 0) {
          if (iVar2 != 0) {
            FUN_68082ce0(iVar2,*(undefined4 *)(iVar2 + 0xb0));
          }
        }
        else if (iVar2 != 0) {
          FUN_68082ce0(iVar2,0xffffffff);
        }
      }
      else {
        FUN_680fc630();
      }
      break;
    }
    iVar3 = *(int *)(iVar2 + 0x1b3c);
    if (iVar3 == 0) {
      *(byte *)(iVar2 + 0x1b37) = *(byte *)(iVar2 + 0x1b37) ^ 1;
    }
    else {
      if (iVar3 == 1) {
        uVar7 = 1;
      }
      else {
        if (iVar3 != 2) goto code_r0x680ed29c;
        uVar7 = 0xffffffff;
      }
      FUN_680800b0(iVar2,uVar7);
    }
code_r0x680ed29c:
    FUN_68095ad8(iVar2);
    break;
  case 0x3d:
    piVar9 = (int *)param_1[0x69d];
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    if ((char)piVar9[0x15] == '\0') {
      return 0;
    }
    iVar2 = piVar9[0x2c];
    if (iVar2 == 1) {
      iVar2 = (**(code **)(*piVar9 + 0x110))(piVar9,0,0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1[0x69d] + 0xb0);
    }
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)param_1[0x69d] + 0x110))((int *)param_1[0x69d],0,0);
      piVar9 = (int *)param_1[0x69d];
      if (iVar2 == 0) {
        (**(code **)(*piVar9 + 0x94))(piVar9,1);
        return 1;
      }
      (**(code **)(*piVar9 + 0x94))(piVar9,0);
      return 1;
    }
    pcVar8 = *(code **)(*(int *)param_1[0x69d] + 0xa0);
    goto code_r0x680ed2dc;
  case 0x3e:
    if ((param_1[0x69d] == 0) || (*(char *)(param_1[0x69d] + 0x54) == '\0')) {
      iVar2 = FUN_6809f9e0(0x2a);
      if ((iVar2 != 0) && (param_1[0x6a0] == 1)) {
        param_1[0x6a0] = 2;
        return 0;
      }
      return 0;
    }
    iVar2 = FUN_6809f9e0(0x2a);
    piVar9 = (int *)param_1[0x69d];
    if (iVar2 != 0) {
      (**(code **)(*piVar9 + 0x94))(piVar9,piVar9[0x2b] + -1);
      return 1;
    }
    pcVar8 = *(code **)(*piVar9 + 0xa4);
code_r0x680ed2dc:
    (*pcVar8)();
    return 1;
  case 0x40:
    goto code_r0x680ed1b4;
  case 0x41:
    if (param_1[0x10] != param_1[0x69b]) {
      piVar9 = (int *)param_1[0x69d];
      if ((piVar9 == (int *)0x0) || ((char)piVar9[0x15] == '\0')) break;
      uVar7 = FUN_6809f9e0(0x2a);
      pcVar8 = *(code **)(*piVar9 + 0x138);
      uVar5 = 0xffffffff;
code_r0x680ed26e:
      (*pcVar8)(piVar9,uVar5,uVar7);
      break;
    }
  case 0x3f:
    uVar4 = _DAT_80591c18 - 1;
    if (5 < (int)_DAT_80591c18) {
      uVar4 = 5;
    }
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
joined_r0x680ed1d0:
    if (_DAT_80591c18 != uVar4) {
      if (param_1[0x69d] == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *(undefined4 *)(param_1[0x69d] + 0xb0);
      }
      *(undefined4 *)(_DAT_80591c18 * 4 + -0x7fa6e3e4) = uVar7;
      _DAT_80591c18 = uVar4;
      *(undefined1 *)(param_1 + 0x69c) = 0;
      uRam82dffc7c = uVar4;
      (**(code **)(*param_1 + 0x15c))(param_1);
    }
    break;
  case 0x42:
    if (param_1[0x10] != param_1[0x69b]) {
      piVar9 = (int *)param_1[0x69d];
      if ((piVar9 == (int *)0x0) || ((char)piVar9[0x15] == '\0')) break;
      uVar7 = FUN_6809f9e0(0x2a);
      pcVar8 = *(code **)(*piVar9 + 0x138);
      uVar5 = 1;
      goto code_r0x680ed26e;
    }
    goto code_r0x680ed1b4;
  }
  if (1 < param_1[0x6a0]) {
    param_1[0x6a0] = 0;
    return 1;
  }
  return 1;
code_r0x680ed1b4:
  uVar6 = _DAT_80591c18;
  if (3 < (int)_DAT_80591c18) {
    uVar6 = 4;
  }
  uVar4 = uVar6 + 1;
  if ((int)uVar6 < 0) {
    uVar4 = 0;
  }
  goto joined_r0x680ed1d0;
}

