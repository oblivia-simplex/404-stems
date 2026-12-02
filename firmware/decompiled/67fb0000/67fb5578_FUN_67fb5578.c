// FUN_67fb5578 @ 0x67fb5578 (234 bytes)

/* WARNING: Possible PIC construction at 0x67fb55c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x67fb55dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x67fb55f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x67fb560e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x67fb5626: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fb5578(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_67fb3f8e(_DAT_67fb5684,0x54);
  FUN_67fb3f8e(_DAT_67fb5688,0x54);
  FUN_67fb3f8e(_DAT_67fb568c,0x54);
  piVar3 = _DAT_67fb5698;
  iVar1 = _DAT_67fb5688;
  iVar4 = _DAT_67fb5684;
  *_DAT_67fb5690 = _DAT_67fb5684;
  *_DAT_67fb5694 = iVar1;
  iVar2 = _DAT_67fb568c;
  *piVar3 = _DAT_67fb568c;
  *(int *)(iVar4 + 0x50) = iVar1 + 1;
  *(int *)(iVar1 + 0x50) = iVar2 + 1;
  *(undefined4 *)(iVar2 + 0x50) = 1;
  iVar4 = FUN_67fb3678(_DAT_67fb56a0 + 0x67fb55ba,0x67fb569c,_DAT_67fb5684);
  if (iVar4 == 0) {
    iVar4 = _DAT_67fb56a0 + 0x67fb55ba;
    unaff_lr = 0x67fb55c9;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  else {
    iVar4 = FUN_67fb3678(_DAT_67fb56a8 + 0x67fb55d2,0x67fb56a4,_DAT_67fb5688);
    if (iVar4 == 0) {
      iVar4 = _DAT_67fb56a8 + 0x67fb55d2;
      unaff_lr = 0x67fb55e1;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
    }
    else {
      iVar4 = FUN_67fb3678(_DAT_67fb56ac + 0x67fb55ea,0x67fb56a4,_DAT_67fb568c);
      if (iVar4 == 0) {
        iVar4 = _DAT_67fb56ac + 0x67fb55ea;
        unaff_lr = 0x67fb55f9;
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
      }
      else {
        iVar4 = FUN_67fb5c50(_DAT_67fb5684,0,0x200);
        if (iVar4 == 0) {
          iVar4 = FUN_67fb5c50(_DAT_67fb5688,0,0x200,0x40);
          if (iVar4 == 0) {
            iVar4 = FUN_67fb5c50(_DAT_67fb568c,0,0x200,0x10);
            if (iVar4 == 0) {
              return;
            }
            iVar4 = _DAT_67fb56ac + 0x67fb55ea;
          }
          else {
            iVar4 = _DAT_67fb56a8 + 0x67fb55d2;
            unaff_lr = 0x67fb562b;
            unaff_r4 = 0x200;
            register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
          }
        }
        else {
          iVar4 = _DAT_67fb56a0 + 0x67fb55ba;
          unaff_lr = 0x67fb5613;
          unaff_r4 = 0x200;
          register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        }
      }
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r4;
  iVar4 = FUN_67fb5f9c(iVar4);
  if (iVar4 != 0) {
    (*(code *)0x80002258)();
    return;
  }
  return;
}

