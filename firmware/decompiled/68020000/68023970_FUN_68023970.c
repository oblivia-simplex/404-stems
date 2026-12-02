// FUN_68023970 @ 0x68023970 (144 bytes)

void FUN_68023970(int param_1,int param_2)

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
  char local_230 [532];
  
  if ((param_1 == 2) && (iVar3 = thunk_FUN_6809a84c(*(undefined4 *)(param_2 + 4)), iVar3 != 0)) {
    iVar4 = FUN_6809a398(iVar3,local_230);
    if (iVar4 != 0) {
                    /* "%s\%s" */
      do {
        pcVar5 = local_230;
        if (local_230[0] == '\0') {
          pcVar5 = local_230 + 0x200;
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
        thunk_EXT_FUN_0000e680(auStack_450,s__s__s_8023c3c7,*(undefined4 *)(param_2 + 4));
        FUN_68094728(auStack_450,auStack_250);
        iVar4 = FUN_6809a398(iVar3,local_230);
      } while (iVar4 != 0);
    }
    thunk_FUN_6809a83c(iVar3);
  }
  return;
}

