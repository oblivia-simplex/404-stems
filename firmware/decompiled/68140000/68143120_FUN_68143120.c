// FUN_68143120 @ 0x68143120 (104 bytes)

undefined4 FUN_68143120(char *param_1)

{
  undefined1 uVar1;
  
  if (*param_1 == -0x7f) {
    if (param_1[1] != '*') goto LAB_68143178;
    uVar1 = 0;
  }
  else {
    if (*param_1 != -0x7e) goto LAB_68143178;
    if (param_1[1] != '*') {
      if ((param_1[1] == '\"') && ((char)uRam80591d20 != '\0')) {
        (**(code **)(*(int *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4572_4_ + 4))();
        uRam80591d20 = 0;
        return 0;
      }
      goto LAB_68143178;
    }
    uVar1 = 1;
  }
  uRam80591d20 = CONCAT11(uRam80591d20._1_1_,uVar1);
LAB_68143178:
  (**(code **)(*(int *)s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4572_4_ + 0x18))();
  return 1;
}

