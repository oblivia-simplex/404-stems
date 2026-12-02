// FUN_680bc810 @ 0x680bc810 (204 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bc810(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_34 [32];
  
  if (cRam80591b51 != '\0') {
    iVar3 = FUN_6808c608();
    cVar1 = ((char)(iVar3 / 3600000) + (char)(iVar3 >> 0x1f)) -
            (char)((longlong)iVar3 * 0x4a90be59 >> 0x3f);
    *(char *)(param_1 + 0x38) = cVar1;
    uVar4 = (short)cVar1 * -0xe10 + iVar3 / 1000;
    *(short *)(param_1 + 0x3c) = (short)(iVar3 % 1000);
    iVar5 = (int)((longlong)(int)uVar4 * -0x77777777 + ((ulonglong)uVar4 << 0x20) >> 0x20);
    iVar5 = (iVar5 >> 5) - (iVar5 >> 0x1f);
    cVar2 = (char)iVar5;
    *(char *)(param_1 + 0x39) = cVar2;
    iVar5 = uVar4 + iVar5 * -0x3c;
    *(char *)(param_1 + 0x3a) = (char)iVar5;
                    /* "%02d:%02d:%02d.%03d" */
    thunk_EXT_FUN_0000e680
              (auStack_34,s__02d__02d__02d__03d_680bc8dc,(int)cVar1,(int)cVar2,iVar5,iVar3 % 1000);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809db98(_DAT_80591b48,0xb);
    FUN_6809aa60(_DAT_80591b48,0x20,0x10,auStack_34);
    if (*(int *)(param_1 + 0x44) < 1) {
                    /* "Panel not respond." */
      FUN_6809aa60(_DAT_80591b48,0x20,4,s_Panel_not_respond__680bc8f0);
      return;
    }
  }
  return;
}

