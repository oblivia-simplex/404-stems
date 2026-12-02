// FUN_67fd3690 @ 0x67fd3690 (410 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd3690(int param_1)

{
  int iVar1;
  short asStack_c [2];
  
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (iVar1 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar1 != 0)) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0xb:
    break;
  case 0xc:
    DAT_82e0d704 = 1;
    iVar1 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar1 == 6) {
      FUN_67fd60f0();
      FUN_67fd9f38(0x1c,0,asStack_c);
      FUN_680a6c90(&DAT_82dffc88,0x4b,(int)asStack_c[0],0);
      _DAT_82dfff7c = FUN_67fe4a20();
    }
    else {
      _DAT_82dfff7c = FUN_67fe4a20();
    }
    if (_DAT_82dfff7c == 1) {
      FUN_680a3d30(0x82dfeed0,0x276,0,0);
      FUN_680a3d30(0x82dfeed0,0x276,0,1);
      FUN_680a3d30(0x82dfeed0,0x276,0,2);
      FUN_680a3d30(0x82dfeed0,0x276,0,3);
      FUN_680a3d30(0x82dfeed0,0x276,0,4);
      return;
    }
    return;
  case 0xd:
    FUN_680a2b80(0x82e01144,0x25,1,0);
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
    return;
  case 0xe:
    FUN_680a2b80(0x82e01144,0x25,0,0);
    _DAT_802496f0 = _DAT_802496f0 | 0x200;
    return;
  default:
    return;
  }
  iVar1 = FUN_67fdada0(0x82e0d660);
  if (iVar1 != 0) {
    return;
  }
  FUN_67fdaa98(0x82e0d660);
  iVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if ((iVar1 == 0) && (DAT_82e0d71c == '\0')) {
    FUN_680a34b8();
    return;
  }
  return;
}

