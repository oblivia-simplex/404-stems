// FUN_680c0bc0 @ 0x680c0bc0 (132 bytes)

void FUN_680c0bc0(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    if (DAT_82e0e755 != '\x02') {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10d8] = '\x01';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10d9] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10da] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10db] = '\0';
    }
  }
  else if (DAT_82e0e755 != '\x02') {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10d8] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10d9] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10da] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10db] = '\0';
  }
  post_cmd(5,0,0);
  post_cmd(0x14,param_2,0);
  uVar1 = func_0x68011c40();
  if (uVar1 < 4) {
    if (DAT_82e0e755 == '\x02') {
      return;
    }
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4296_4_ = uVar1;
    if (DAT_82e0e755 == '\x01') {
      uVar2._0_1_ = '\x02';
      uVar2._1_1_ = '\0';
      uVar2._2_1_ = '\0';
      uVar2._3_1_ = '\0';
      if (uVar1 == 3) {
        uVar2._0_1_ = '\x01';
        uVar2._1_1_ = '\0';
        uVar2._2_1_ = '\0';
        uVar2._3_1_ = '\0';
      }
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10c8] = (char)uVar2;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10c9] = SUB41(uVar2,1);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10ca] = SUB41(uVar2,2);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10cb] = SUB41(uVar2,3);
      return;
    }
  }
  return;
}

