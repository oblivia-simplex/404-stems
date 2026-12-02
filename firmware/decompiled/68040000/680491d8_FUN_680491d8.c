// FUN_680491d8 @ 0x680491d8 (778 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680491d8(int *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_680f9ae8(param_1,0,param_2);
  if ((iVar3 == 0) && (param_2 - 0x11U < 0x21)) {
    switch(param_2) {
    case 0x11:
      *(undefined1 *)(param_1 + 0x6c2) = 0;
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x89,1);
      if (iVar3 == 0) {
        bank_sync_gate_toggle(param_1,0,0x11);
      }
      else {
        FUN_680a6c90(&DAT_82dffc88,0x89,0,0);
        FUN_6808aa88(0x82dfd314);
      }
      _DAT_802496f0 = 0xffff;
      return 1;
    case 0x12:
      iVar3 = FUN_6809ef98(0x82e01144,0x2a,0);
      if ((iVar3 == 0) && (iVar3 = FUN_6809f9e0(0x2a), iVar3 == 0)) {
        bank_sync_gate_toggle(param_1,0,0x12);
        return 1;
      }
      break;
    default:
      break;
    case 0x1a:
      if (param_1[0x6ac] != 0) {
        FUN_6808a910(param_1 + 0xe,6,1);
        param_1[0x6ac] = 0;
        _DAT_80591be4 = 0;
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      break;
    case 0x1b:
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar3 == 6) {
        if (DAT_80591bcc == '\x01') {
          FUN_680127c0(0);
        }
        FUN_680a6c90(&DAT_82dffc88,0x9b,0,0);
        return 1;
      }
      break;
    case 0x20:
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar3 == 4) || (iVar3 == 3)) || (iVar4 == 3 && (iVar3 == 2 && uVar5 < 0x80000000))) {
        bank_sync_gate_toggle(param_1,0,0x20);
        return 1;
      }
      break;
    case 0x21:
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar3 == 6) {
        FUN_680a6c90(&DAT_82dffc88,0x9b,0,0);
      }
      else {
        iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
        uVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
        iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
        if (((iVar3 == 4) || (iVar3 == 3)) || (iVar4 == 3 && (iVar3 == 2 && uVar5 < 0x80000000))) {
          uVar6 = bank_sync_gate_toggle(param_1,0,0x21);
          return uVar6;
        }
      }
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      sVar2 = prj_get_param(0x82e2cd08,1,0);
      iVar3 = FUN_68093130(sVar2 + sVar1 * 0x10);
      if (iVar3 != 0) {
        bank_sync_gate_toggle(param_1,0,0x21);
        return 1;
      }
      break;
    case 0x31:
      iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar3 == 6) {
        iVar3 = FUN_680a8190(&DAT_82dffc88,0x98,0);
        if (iVar3 != 0) {
          return 1;
        }
        if (DAT_80591bd0 != '\0') {
          return 1;
        }
        iVar4 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
        iVar3 = 0;
        if (iVar4 != 6) {
          iVar3 = iVar4 + 1;
        }
        prm_set(&DAT_82e009d0,0xf1,iVar3,0xffffffff);
        FUN_6801cb10();
        (**(code **)(*param_1 + 200))(param_1);
        return 1;
      }
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
      iVar3 = FUN_6809f9e0(0x11);
      if (iVar3 == 0) {
        bank_sync_gate_toggle(param_1,0,param_2);
        return 1;
      }
    }
  }
  return 1;
}

