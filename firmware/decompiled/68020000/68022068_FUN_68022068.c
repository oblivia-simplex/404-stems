// FUN_68022068 @ 0x68022068 (670 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_68022068(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint local_24;
  
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10be] = '\x01';
  _DAT_8059174c = 0;
  iVar1 = FUN_6809e5d4(0xc);
  *(undefined1 *)(iVar1 + 4) = 0;
  _DAT_80591748 = iVar1;
  *(undefined4 *)(iVar1 + 8) = param_1;
  DataMemoryBarrier(0x1f);
  if (((DAT_805968e0 & 1) == 0) && (iVar4 = FUN_680876d4(&DAT_805968e0), iVar4 != 0)) {
    FUN_6806b930(0x80cfdd38);
    thunk_EXT_FUN_0000f38c(0x801255d1,0x80cfdd38,0x60080000);
    FUN_68087730(&DAT_805968e0);
  }
  FUN_68152b98(iVar1,0x80cfe499,&DAT_68022308);
  iVar1 = FUN_68092bb0(_DAT_80591748,&local_24,4);
  if (0 < iVar1) {
    iVar1 = FUN_680180a8(local_24);
    if (iVar1 == 0) {
      FUN_68092bf8(_DAT_80591748,0xfffffffc,1);
    }
    iVar4 = 0x1fff;
    iVar1 = 0x2000;
    do {
      iVar2 = FUN_68092bb0(_DAT_80591748,&local_24,4);
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar4;
        if (((((local_24 & 0xc00) != 0xc00) && ((local_24 & 0xf000) != 0xf000)) &&
            (0xffefffff < local_24)) && ((local_24 & 0x60000) != 0)) {
          FUN_68092bf8(_DAT_80591748,0xfffffffc,1);
          if ((1 < iVar1) && (*(char *)(_DAT_80591748 + 4) == '\0')) {
            _DAT_80591754 = 0x80b63f18;
            _DAT_80591758 = 0;
            DAT_8059175c = 0;
            _DAT_80591750 = 0x80b6c434;
            FUN_681636e0(0x80591760,&DAT_80591754,0x80066331,0,0,0x80066391,0x80066329,0);
            FUN_68163718(0x80591760,0);
            FUN_681636d8(0x80591760);
            DataMemoryBarrier(0x1f);
            goto joined_r0x6802223c;
          }
          break;
        }
      }
      FUN_68092bf8(_DAT_80591748,0xfffffffd,1);
      iVar4 = iVar2 + -1;
      iVar1 = iVar2;
    } while (iVar2 != 0);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10be] = '\0';
  }
  DataMemoryBarrier(0x1f);
joined_r0x6802223c:
  if (((DAT_805968e0 & 1) == 0) && (iVar1 = FUN_680876d4(&DAT_805968e0), iVar1 != 0)) {
    FUN_6806b930(0x80cfdd38);
    thunk_EXT_FUN_0000f38c(0x801255d1,0x80cfdd38,0x60080000);
    FUN_68087730(&DAT_805968e0);
  }
  FUN_680eaef0(0x80cfdd38);
  if (0x80b6c434 < _DAT_80591750) {
    DataMemoryBarrier(0x1f);
    if (((DAT_805968e0 & 1) == 0) && (iVar1 = FUN_680876d4(&DAT_805968e0), iVar1 != 0)) {
      FUN_6806b930(0x80cfdd38);
      thunk_EXT_FUN_0000f38c(0x801255d1,0x80cfdd38,0x60080000);
      FUN_68087730(&DAT_805968e0);
    }
    FUN_680eaaa8(0x80cfdd38,_DAT_80591750 + 0x7f493bcc,0x80b6c434);
    _DAT_8059174c = _DAT_80591750 + 0x7f493bcc + _DAT_8059174c;
  }
  FUN_680842a8(_DAT_80591748);
  if (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10be] == '\0') {
    bVar3 = 0;
    if (_DAT_80591748 == 0) goto LAB_680221d2;
  }
  else {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10be] = *(byte *)(_DAT_80591748 + 4) ^ 1;
    bVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x10be];
  }
  thunk_FUN_680a8768();
LAB_680221d2:
  return bVar3 != 0;
}

