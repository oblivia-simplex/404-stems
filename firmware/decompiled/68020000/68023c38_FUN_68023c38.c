// FUN_68023c38 @ 0x68023c38 (150 bytes)

void FUN_68023c38(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auStack_450 [512];
  undefined1 auStack_250 [32];
  char acStack_230 [532];
  
                    /* "A:/ROLAND" */
  iVar3 = thunk_FUN_6809a84c(s_A__ROLAND_8023c330);
  if (iVar3 != 0) {
    iVar4 = FUN_6809a398(iVar3,acStack_230);
    if (iVar4 != 0) {
                    /* "%s\%s" */
      do {
        pcVar5 = acStack_230;
        if (acStack_230[0] == '\0') {
          pcVar5 = acStack_230 + 0x200;
        }
        if (*pcVar5 != '\0') {
          pcVar5 = pcVar5 + 2;
          do {
            bVar6 = pcVar5[-1] != '\0';
            cVar2 = '\0';
            if (bVar6) {
              cVar2 = *pcVar5;
            }
            bVar7 = cVar2 != '\0';
            if (bVar6 && bVar7) {
              cVar2 = pcVar5[1];
            }
          } while (((bVar6 && bVar7) && cVar2 != '\0') &&
                  (pcVar1 = pcVar5 + 2, pcVar5 = pcVar5 + 4, *pcVar1 != '\0'));
        }
        thunk_EXT_FUN_0000e680(auStack_450,s__s__s_8023c3c7,s_A__ROLAND_8023c330);
        FUN_68094728(auStack_450,auStack_250);
        iVar4 = FUN_6809a398(iVar3,acStack_230);
      } while (iVar4 != 0);
    }
    thunk_FUN_6809a83c(iVar3);
  }
  return;
}

