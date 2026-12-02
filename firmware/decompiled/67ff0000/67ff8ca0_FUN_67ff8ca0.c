// FUN_67ff8ca0 @ 0x67ff8ca0 (200 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67ff8ca0(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_1 + 1);
  if (-1 < cVar1) {
    if (cVar1 == '.' && (*(byte *)(param_1 + 2) & 0x3f) == 0) {
      return true;
    }
    iVar3 = FUN_68085100(*(byte *)(param_1 + 2) & 0x3f,cVar1);
    if (iVar3 < 0) {
      return false;
    }
    return true;
  }
  if (cVar1 == -0x73) {
    return true;
  }
  if (cVar1 == -1) {
    bVar2 = *(byte *)(param_1 + 2);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc8] = -1;
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc9] = '\x7f';
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbca] = '\0';
  }
  else {
    if (cVar1 != -0x72) {
      return false;
    }
    switch(*(undefined1 *)(param_1 + 5)) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      return _DAT_80591f5c == 2;
    default:
      goto switchD_67ff8cec_caseD_14;
    case 0x54:
    case 0x55:
      return _DAT_80591f5e == 2;
    case 0x78:
    case 0x7b:
      if (*(char *)(param_1 + 6) != '\0') {
        return false;
      }
      bVar2 = *(byte *)(param_1 + 2);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc9] = '\x7f';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbca] = '\0';
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc8] = bVar2 & 0x3f;
    }
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xbc7] = bVar2 & 0xc0;
  FUN_68081ce8();
switchD_67ff8cec_caseD_14:
  return false;
}

