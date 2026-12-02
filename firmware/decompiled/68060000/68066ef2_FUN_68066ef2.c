// FUN_68066ef2 @ 0x68066ef2 (48 bytes)

undefined4 FUN_68066ef2(char *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((((*param_1 == '\0') && (param_1[1] == '\0')) && (*(short *)(param_1 + 2) == 0)) &&
       ((param_1[4] == '\0' && (param_1[5] == '\0')))) &&
      ((*(short *)(param_1 + 6) == 0 && ((param_1[8] == '\0' && (param_1[9] == '\0')))))) &&
     ((*(int *)(param_1 + 0xc) == 0 && (*(int *)(param_1 + 0x10) == 0)))) {
    uVar1 = 1;
  }
  return uVar1;
}

