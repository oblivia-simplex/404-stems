// FUN_6813a408 @ 0x6813a408 (442 bytes)

undefined4 FUN_6813a408(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0x23) {
    if ((param_2 == 0x22) && (param_3 == 1)) {
      if (*(int *)(param_1 + 0x1a94) == 1) {
        FUN_680a6c40(0xffffffff,0xa0);
      }
      else {
        FUN_680a2af0();
      }
      FUN_6801c160(*(undefined4 *)(param_1 + 0x1a8c));
      FUN_68083d20();
    }
    return 1;
  }
  if (param_3 != 1) {
    return 1;
  }
  if ((DAT_805924d5 == '\0' && DAT_82e1082a == '\0') && *(int *)(param_1 + 0x1a94) == 0) {
    FUN_680a2af0();
  }
  post_cmd(0x417,1,0);
  prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
  prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
  if (*(int *)(param_1 + 0x1a94) == 1) {
    uVar1 = 0x27;
  }
  else {
    if (*(int *)(param_1 + 0x1a88) < 1) {
      if (DAT_82e10829 != '\0') {
        iVar2 = FUN_680dcdc8(0x82e10370);
        DAT_82e10829 = '\0';
        if (iVar2 != 0) {
          if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ != -1) {
            FUN_680a2b80(0x82e01144,0x25,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_,0);
          }
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d0] = -1;
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d1] = -1;
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d2] = -1;
          s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d3] = -1;
          return 1;
        }
        if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ != -1) {
          FUN_680a2b80(0x82e01144,0x25,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_,0);
        }
LAB_6813a56e:
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d0] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d1] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d2] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d3] = -1;
        FUN_680a0058(1);
        return 1;
      }
      if (DAT_805924d5 != '\0') {
        if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ != -1) {
          FUN_680a2b80(0x82e01144,0x25,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_,0);
        }
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d0] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d1] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d2] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d3] = -1;
        FUN_680a0058(0x1f);
        return 1;
      }
      if (DAT_82e1082a != '\0') {
        if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ != -1) {
          FUN_680a2b80(0x82e01144,0x25,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_,0);
        }
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d0] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d1] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d2] = -1;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d3] = -1;
        if (-1 < DAT_82e109f5) {
          FUN_680a0058(0x1c);
          return 1;
        }
        DAT_82e1082a = '\0';
        goto LAB_6813a56e;
      }
      FUN_68096e48();
      goto LAB_6813a4b4;
    }
    uVar1 = 0x11;
  }
  FUN_680a0058(uVar1);
LAB_6813a4b4:
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_ != -1) {
    FUN_680a2b80(0x82e01144,0x25,s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4560_4_,0);
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d0] = -1;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d1] = -1;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d2] = -1;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11d3] = -1;
  return 1;
}

