// FUN_68163278 @ 0x68163278 (208 bytes)

int FUN_68163278(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *local_14;
  
  if (param_1 == (char *)0x0) {
                    /* "data" */
                    /* "tag.c" */
    iVar2 = thunk_EXT_FUN_0000f398(s_data_802453ce,s_tag_c_802453d3,0x11b);
    return iVar2;
  }
  if (2 < param_2) {
    cVar1 = *param_1;
    if (((cVar1 == 'T') && (param_1[1] == 'A')) && (param_1[2] == 'G')) {
      return 0x80;
    }
    if (9 < param_2) {
      if (cVar1 == 'I') {
        if (param_1[1] != 'D') {
          return 0;
        }
        if (param_1[2] != '3') {
          return 0;
        }
      }
      else {
        if (cVar1 != '3') {
          return 0;
        }
        if (param_1[1] != 'D') {
          return 0;
        }
        if (param_1[2] != 'I') {
          return 0;
        }
      }
      local_14 = param_1 + 3;
      if ((((*local_14 != -1) && (param_1[4] != -1)) &&
          ((-1 < param_1[6] && ((-1 < param_1[7] && (-1 < param_1[8])))))) && (-1 < param_1[9])) {
        FUN_68163168(&local_14,2);
        iVar2 = FUN_68163168(&local_14,1);
        iVar3 = FUN_681630d8(&local_14,4);
        if (cVar1 == 'I') {
          if (iVar2 << 0x1b < 0) {
            iVar3 = iVar3 + 10;
          }
          return iVar3 + 10;
        }
        return -10 - iVar3;
      }
    }
  }
  return 0;
}

