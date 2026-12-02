// FUN_6810c8a0 @ 0x6810c8a0 (146 bytes)

void FUN_6810c8a0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_34 [32];
  
  iVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  iVar4 = (int)(short)iVar1;
  iVar2 = FUN_6809fad0(0x82dfeed0,0x27c,iVar4);
  if ((iVar1 - 1U < 2) && (iVar2 < 0x31)) {
    uVar3 = FUN_6809fad0(0x82dfeed0,0x282,iVar4);
    iVar1 = FUN_6809fad0(0x82dfeed0,0x283,iVar4);
    iVar4 = FUN_6809fad0(0x82dfeed0,0x284,iVar4);
    FUN_68099628(&DAT_80591adc,0x5a,uVar3 | iVar1 << 8 | iVar4 << 0x10,(int)(short)iVar2);
    FUN_6809b400(0x82dfeed0,auStack_34,0x27c,iVar2,0);
  }
  return;
}

