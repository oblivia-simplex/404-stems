// FUN_67fce300 @ 0x67fce300 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fce300(uint param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) || (param_2[1] == 0)) {
    return 4;
  }
  FUN_68084168(&local_20);
  if ((_DAT_20009420 == 0) || (DAT_2000942e != param_1)) {
    if (_DAT_20009420 == 0) {
      _DAT_20009428 = 0x20009440;
      DAT_2000942e = (byte)param_1;
      thunk_EXT_FUN_000047e2(local_20);
      _DAT_20009424 = param_2;
      iVar6 = FUN_67fd1330(param_1,0x80098689,&DAT_20009420);
      if (iVar6 != 0) {
        FUN_67fd0bd8(_DAT_20009420);
        FUN_68084168(&local_1c);
        if ((_DAT_20009420 != 0) && (DAT_2000942e == param_1)) {
          DAT_2000942e = 0;
          _DAT_20009420 = 0;
          _DAT_20009424 = (int *)0x0;
        }
        thunk_EXT_FUN_000047e2(local_1c);
        return iVar6;
      }
      if ((char)_DAT_20009424[2] != '\0') {
        uVar5 = 0;
        iVar6 = 8;
        piVar3 = _DAT_20009424;
        do {
          cVar4 = *(char *)(*(int *)(*piVar3 + iVar6) + 4);
          if (cVar4 == '\x02') {
            iVar2 = *piVar3 + iVar6;
            FUN_67fd0ab8(param_1,iVar2 + -8,iVar2 + -4);
            cVar4 = *(char *)(*(int *)(*_DAT_20009424 + iVar6) + 4);
            piVar3 = _DAT_20009424;
          }
          if (cVar4 == '\0') {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xfe,0x67fce404);
            (*pcVar1)();
          }
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0xc;
        } while (uVar5 < *(byte *)(piVar3 + 2));
      }
      *param_3 = _DAT_20009420;
      return 0;
    }
    iVar6 = 2;
  }
  else {
    iVar6 = 1;
  }
  thunk_EXT_FUN_000047e2(local_20);
  return iVar6;
}

