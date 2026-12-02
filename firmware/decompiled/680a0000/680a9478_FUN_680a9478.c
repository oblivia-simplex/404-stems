// FUN_680a9478 @ 0x680a9478 (286 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680a9478(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_123 [255];
  
  *(undefined1 *)(param_1 + 2) = 0;
  iVar1 = _DAT_805915fc;
  if (_DAT_805915fc < 1) {
    *param_1 = -1;
    return 0;
  }
  iVar7 = 0;
  iVar4 = 0;
  do {
    iVar6 = 0;
    if (iVar7 < _DAT_805915fc) {
      iVar6 = _DAT_80591604 + iVar7 * 0xff;
    }
    iVar5 = 0;
    if (_DAT_805915fc < 1) {
      iVar6 = 0;
    }
    do {
      iVar2 = prj_get_current(100,iVar5);
      if (iVar2 == 0) {
        if (iVar6 != 0) {
                    /* "A:/IMPORT" */
          pcVar3 = s_A__IMPORT_8023c572;
          if (param_1[1] - 1U < 3) {
            pcVar3 = *(char **)((param_1[1] - 1U) * 4 + -0x7fe54c5c);
          }
          thunk_EXT_FUN_0000e680(auStack_123,s__s_P_d__s__s_8023c4c9 + 7,pcVar3,iVar6);
          *param_1 = iVar7;
          iVar4 = FUN_6805c770(auStack_123,iVar5,0x8005db01);
          if (iVar4 < 0) {
            *param_1 = -1;
            goto LAB_680a9576;
          }
          iVar6 = sys_get(&DAT_80591adc,0x1a,0);
          if (iVar6 == 0) {
            FUN_68092198(iVar5);
          }
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0xa0);
    if ((iVar4 < 0) || (iVar7 = iVar7 + 1, iVar1 <= iVar7)) {
      *param_1 = -1;
      if (-1 < iVar4) {
        return iVar4;
      }
LAB_680a9576:
      if ((iVar4 == -1) && (iVar4 = FUN_68087f08(auStack_123,1), iVar4 == 0)) {
        iVar4 = -0x77;
      }
      FUN_68087f00(iVar4);
      return iVar4;
    }
  } while( true );
}

