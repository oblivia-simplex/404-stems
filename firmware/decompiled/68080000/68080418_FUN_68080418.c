// FUN_68080418 @ 0x68080418 (256 bytes)

void FUN_68080418(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_cc [180];
  
  if (param_4 != 0) {
    DataMemoryBarrier(0x1f);
    if (((DAT_805968e4 & 1) == 0) && (iVar2 = FUN_680876d4(&DAT_805968e4), iVar2 != 0)) {
      FUN_67fe8268(0x80cfe8dc,0x80,0x40,8);
      thunk_EXT_FUN_0000f38c(0x8006fc99,0x80cfe8dc,0x60080000);
      FUN_68087730(&DAT_805968e4);
    }
    uVar1 = FUN_6809e3a0(auStack_cc,0x80cfe8dc);
    FUN_68091eb8(uVar1,0);
    FUN_6815bbb8(param_1 + 0x38,0x80cfe8e0,100);
    FUN_6809e3e0(auStack_cc);
  }
  if (param_2 != 0) {
    uVar1 = 1;
    param_1 = param_1 + 0x38;
                    /* "XITEM_DUP_STR(1, %d, "%s", S, %d, %d)" */
    if (param_3 == 0) {
      uVar1 = 9;
    }
    uVar4 = 0xffffffff;
    uVar3 = 0x100000f;
    FUN_680854b0(param_1,s_XITEM_DUP_STR_1___d____s___S___d_8024031d,uVar1,param_2,0x100000f,
                 0xffffffff);
    if (param_5 != 0) {
      if (param_3 == 1) {
                    /* "XITEM_LINE(1, 8, %d, 8, "%s", %d)" */
        FUN_680854b0(param_1,s_XITEM_LINE_1__8___d__8____s____d_802402e0,0x7f,
                     s_XITEM_HLINE_802400c4 + 6,0x100000f,uVar4);
        return;
      }
                    /* "XITEM_HLINE(1, 17, %d, %d)" */
      FUN_680854b0(param_1,s_XITEM_HLINE_1__17___d___d__80240302,0x7e,0x100000f,uVar3,uVar4);
    }
  }
  return;
}

