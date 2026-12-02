// FUN_680ff590 @ 0x680ff590 (204 bytes)

undefined4 FUN_680ff590(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x10) {
    iVar2 = prm_get(&DAT_82e009d0,0xd,0xffffffff);
    if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4736_4_ != iVar2) {
      FUN_680967b0(0x82dfeed0,1);
      FUN_680967b0(0x82dfeed0,2);
      FUN_680967b0(0x82dfeed0,3);
      FUN_680967b0(0x82dfeed0,4);
    }
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1280] = (char)iVar2;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1281] = (char)((uint)iVar2 >> 8);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1282] = (char)((uint)iVar2 >> 0x10);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1283] = (char)((uint)iVar2 >> 0x18);
    return 1;
  }
  if (param_2 != 0x30) {
    if (param_2 == 0x24) {
      bank_sync_gate_toggle(param_1,0,0x24);
    }
    return 1;
  }
  bank_sync_gate_toggle(param_1,0,0x30);
  uVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  *(undefined4 *)(param_1 + 0x1a70) = uVar1;
  if (*(int *)(param_1 + 0x1a6c) == 0) {
    FUN_68082fe0(param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x1a70);
  }
                    /* "XITEM_BUSFX(%d, %d, %d, %d, %d, %d" */
  iVar2 = FUN_680854b0(param_1 + 0x38,s_XITEM_BUSFX__d___d___d___d___d____80240406,0,1,0x7f,0x3f,
                       uVar1,0);
  *(int *)(param_1 + 0x1a6c) = iVar2;
  return 1;
}

