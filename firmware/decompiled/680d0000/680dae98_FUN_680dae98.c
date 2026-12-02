// FUN_680dae98 @ 0x680dae98 (302 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680dae98(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (0x26 < param_2 - 0x1aU) {
    return 0;
  }
  switch(param_2) {
  case 0x1a:
    iVar2 = 0;
    do {
      iVar1 = prm_get(&DAT_82e009d0,0x6d,(int)(short)iVar2);
      if (iVar1 == param_1[0x799] + 1) {
        FUN_680a6c40(5,iVar2);
        prm_set(&DAT_82e009d0,0x6d,0,(int)(short)iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xa0);
    (**(code **)(*param_1 + 0xcc))(param_1);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    return 0;
  case 0x22:
    *(undefined1 *)(param_1 + 0x79a) = 1;
    iVar2 = FUN_680867a0(0x82e2cd08);
    if (iVar2 != 0) {
      post_cmd(0xd,1,0);
      FUN_68096e48();
      return 0;
    }
LAB_680dafe4:
    FUN_68096e48();
    return 0;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      return 0;
    }
  case 0x2a:
    bank_sync_gate_toggle(param_1,1,param_2);
    break;
  case 0x31:
    if (param_1[0x799] == 10) {
      *(undefined1 *)(param_1 + 0x79a) = 1;
      iVar2 = FUN_680867a0(0x82e2cd08);
      if (iVar2 != 0) {
        FUN_6809e748(0x82dfd314,0xb,0);
        FUN_680169e0();
        return 0;
      }
      goto LAB_680dafe4;
    }
    break;
  case 0x3f:
    uVar3 = 0xffffffff;
    goto LAB_680daf14;
  case 0x40:
    uVar3 = 1;
LAB_680daf14:
    FUN_68092378(&DAT_82e009d0,0xdf,uVar3,0,0xffffffff);
    return 0;
  }
  return 0;
}

