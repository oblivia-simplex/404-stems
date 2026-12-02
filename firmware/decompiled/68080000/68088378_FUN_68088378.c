// FUN_68088378 @ 0x68088378 (42 bytes)

bool FUN_68088378(char *param_1)

{
  if (1 < (byte)(*param_1 + 0xbfU)) {
    return false;
  }
  return (&DAT_80591881)[(byte)(*param_1 + 0xbf)] != '\0';
}

