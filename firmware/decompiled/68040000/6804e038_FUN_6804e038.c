// FUN_6804e038 @ 0x6804e038 (86 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6804e038(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (0x1d < param_2 - 0x14U) goto LAB_6804e12a;
  switch(param_2) {
  case 0x14:
  case 0x17:
  case 0x18:
  case 0x1d:
  case 0x1f:
  case 0x20:
    goto LAB_6804e070;
  default:
    goto LAB_6804e12a;
  case 0x1a:
  case 0x23:
    iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
    if (iVar2 == 2) {
      return 1;
    }
    uVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    break;
  case 0x1b:
    goto code_r0x6804e0ce;
  case 0x1c:
    if (*(int *)(param_1 + 0x1a98) == 2) {
      return 1;
    }
    goto code_r0x6804e0ce;
  case 0x1e:
    iVar2 = FUN_6809ef98(0x82e01144,0x58,0);
    if (iVar2 == 0) {
      FUN_680a2b80(0x82e01144,0x58,1,0);
      iVar2 = FUN_6809f9e0(0x12);
      if (iVar2 != 0) {
        uVar3 = 0x25;
        uVar4 = 1;
        goto code_r0x6804e204;
      }
      uVar3 = 0x25;
    }
    else {
      uVar3 = 0x58;
    }
    uVar4 = 0;
code_r0x6804e204:
    FUN_680a2b80(0x82e01144,uVar3,uVar4,0);
    _DAT_802496f0 = _DAT_802496f0 | 0x210;
    return 1;
  case 0x22:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      FUN_68089978(param_1);
      FUN_680a34b8();
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 != 0) {
      FUN_680899b8(param_1);
      FUN_680a34b8();
      return 1;
    }
    if (*(int *)(param_1 + 0x1a8c) != 0) {
      FUN_6808a910(param_1 + 0x38,8,1);
      *(undefined4 *)(param_1 + 0x1a8c) = 0;
      *(undefined1 *)(param_1 + 0x1a92) = 1;
      FUN_680a34b8();
      return 1;
    }
    if (DAT_82e0b92c != '\0') {
      FUN_680a0058(0x27);
      return 1;
    }
code_r0x6804e0ce:
    FUN_68096e48();
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
    if (iVar2 != 2) goto LAB_6804e156;
    uVar1 = func_0x680899f0(param_2 + -0xd,0x7f,1);
    break;
  case 0x2a:
    _DAT_802496f0 = 0xffff;
    (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
LAB_6804e12a:
    iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
    if ((iVar2 != 2) || (0xb < param_2 - 0x19U)) goto LAB_6804e156;
    uVar1 = 1 << (param_2 - 0x19U & 0xff) & 0x901;
    break;
  case 0x31:
    iVar2 = FUN_68093ee0(param_1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_680899d8(param_1);
    if (iVar2 == 0) {
      FUN_6804e4f0(param_1);
      return 1;
    }
    bank_sync_gate_toggle(param_1,1,0x31);
    return 1;
  }
  if (uVar1 != 0) {
LAB_6804e070:
    return 1;
  }
LAB_6804e156:
  bank_sync_gate_toggle(param_1,1,param_2);
  return 1;
}

