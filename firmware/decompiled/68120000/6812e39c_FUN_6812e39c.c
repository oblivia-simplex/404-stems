// FUN_6812e39c @ 0x6812e39c (194 bytes)

void FUN_6812e39c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 1) {
    iVar6 = iRam82e0b758;
    iVar3 = iRam82e0b75c;
    iVar4 = iRam82e0b764;
    iVar5 = iRam82e0b760;
    if (iRam82e0b7cc == 0) {
      iVar6 = iRam82e0b760;
      iVar3 = iRam82e0b764;
      iVar4 = iRam82e0b75c;
      iVar5 = iRam82e0b758;
    }
    iVar1 = iRam82e0b80c * 2;
    iVar2 = iRam82e0b80c * 2;
    thunk_EXT_FUN_0000f64e
              (iVar6 + iRam82e0b80c * 2,iVar5 + iRam82e0b80c * 2,(iRam82e0b76c - iRam82e0b80c) * 2);
    thunk_EXT_FUN_0000f64e(iVar3 + iVar1,iVar4 + iVar2,(iRam82e0b76c - iRam82e0b80c) * 2);
    iRam82e0b80c = 0;
    uRam82e0b812 = 1;
  }
  else if (param_2 == 0) {
    iVar5 = iRam82e0b758;
    iVar3 = iRam82e0b764;
    iVar4 = iRam82e0b760;
    if (iRam82e0b7cc == 0) {
      iVar5 = iRam82e0b760;
      iVar3 = iRam82e0b75c;
      iVar4 = iRam82e0b758;
    }
    iVar6 = iRam82e0b75c;
    if (iRam82e0b7cc == 0) {
      iVar6 = iRam82e0b764;
    }
    thunk_EXT_FUN_0000f64e(iVar5,iVar4,iRam82e0b80c << 1);
    thunk_EXT_FUN_0000f64e(iVar6,iVar3,iRam82e0b80c << 1);
    iRam82e0b80c = 0;
    uRam82e0b812 = 1;
    return;
  }
  return;
}

