// FUN_680f1e58 @ 0x680f1e58 (122 bytes)

void FUN_680f1e58(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_c4 [180];
  
  iVar3 = param_1 + 0x38;
  uVar1 = FUN_6809e3a0(auStack_c4,*(undefined4 *)(param_1 + 0xc00));
  FUN_68091eb8(uVar1,0);
                    /* "XITEM_YFADE_RECT(%d, %d, %d, %d, 80, 20)" */
  uVar1 = 0x15;
  FUN_680854b0(iVar3,s_XITEM_YFADE_RECT__d___d___d___d__680f1ed4,0,0,0x7f,0x15);
  if (param_2 != 0) {
                    /* "XITEM_DUP_STR(2, 2, "%s", S, %d, %d)" */
    iVar2 = FUN_680854b0(iVar3,s_XITEM_DUP_STR_2__2____s___S___d__680f1f00,param_2,0x100000b,
                         0xffffffff,uVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_6809da98(iVar2 + 4);
                    /* "XITEM_HLINE(%d, %d, %d, %d)" */
      FUN_680854b0(iVar3,s_XITEM_HLINE__d___d___d___d__680f1f28,0,iVar2 + 2,0x80,0x100000b);
    }
  }
                    /* "XITEM_YFADE_RECT(0,465,799,479,100,130)" */
  FUN_680854b0(iVar3,s_XITEM_YFADE_RECT_0_465_799_479_1_80241181);
  FUN_6809e3e0(auStack_c4);
  return;
}

