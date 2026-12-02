// FUN_680f4330 @ 0x680f4330 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f4330(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 3) && (*(int *)(param_1 + 0x1a90) == 3 || *(int *)(param_1 + 0x1a90) == 0)) {
    iVar1 = FUN_6809ef98(0x82e01144,0x5c,0);
    iVar2 = (int)((ulonglong)((longlong)(param_3 << 4) * -0x7efdfbf7) >> 0x20) + param_3 * 0x10;
    iVar2 = (iVar2 >> 6) - (iVar2 >> 0x1f);
    if (iVar1 != iVar2) {
      FUN_680a2b80(0x82e01144,0x5c,iVar2,0);
      FUN_680a34b8();
      _DAT_802496f0 = 0xffff;
    }
  }
  return 0;
}

