// FUN_6807629e @ 0x6807629e (168 bytes)

bool FUN_6807629e(short *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  *param_3 = 0;
  *param_4 = 0;
  bVar2 = false;
  iVar3 = (int)param_1 + 0x25b;
  if ((*param_1 == 0) || ((char)param_1[300] == '\0')) {
    iVar3 = FUN_6807b8e2(param_2,iVar3);
    if (iVar3 == 0) {
      bVar2 = true;
      *param_3 = 1;
    }
  }
  else {
    iVar1 = FUN_6807b940(param_2,param_1);
    if (iVar1 == 0) {
      bVar2 = true;
    }
    else {
      iVar1 = FUN_6806a8e0(iVar3,param_2,1,0);
      if (iVar1 != 0) {
        iVar3 = FUN_6807b8e2(param_2,iVar3);
        bVar2 = iVar3 == 0;
        if (bVar2) {
          *param_3 = 1;
        }
        if (-1 < (int)((uint)*(byte *)(DAT_68076404 + 0x2c) << 0x1e)) {
          iVar3 = 7;
          do {
            if (*(char *)((int)param_1 + iVar3 + 0x25b) != ' ') {
              while( true ) {
                if (iVar3 < 1) {
                  return bVar2;
                }
                if (9 < (int)*(char *)((int)param_1 + iVar3 + 0x25b) - 0x30U) break;
                iVar3 = iVar3 + -1;
              }
              if (*(char *)((int)param_1 + iVar3 + 0x25b) != '~') {
                return bVar2;
              }
              *param_4 = 1;
              return bVar2;
            }
            iVar3 = iVar3 + -1;
          } while (0 < iVar3);
        }
      }
    }
  }
  return bVar2;
}

