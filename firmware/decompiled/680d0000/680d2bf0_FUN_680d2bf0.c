// FUN_680d2bf0 @ 0x680d2bf0 (94 bytes)

/* WARNING: Removing unreachable block (ram,0x6815c250) */

void FUN_680d2bf0(int param_1)

{
  undefined4 *puVar1;
  
  FUN_68085638();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_680a88f8(*puVar1);
    FUN_680a88f8(puVar1[1]);
    FUN_680a88f8(puVar1[2]);
    FUN_680a88f8(puVar1[3]);
    thunk_FUN_680a8768(puVar1);
  }
  if (*(int *)(param_1 + 0x2c) != 2) {
    *(undefined4 *)(param_1 + 0x2c) = 2;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbcc] = '\x01';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbcd] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbce] = '\0';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbcf] = '\0';
    return;
  }
  return;
}

