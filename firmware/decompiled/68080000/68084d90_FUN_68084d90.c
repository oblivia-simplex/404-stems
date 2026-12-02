// FUN_68084d90 @ 0x68084d90 (104 bytes)

void FUN_68084d90(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];
  
  FUN_680d1848(0x82e0e980,auStack_90);
  iVar1 = FUN_68088858(0x82e0e980);
  if (iVar1 == -0x7e) {
                    /* "A:/" */
    iVar1 = FUN_68088378(s_A___68084dfc);
    if (iVar1 == 0) goto LAB_68084dd8;
    uVar2 = 0x3b;
  }
  else {
    if (iVar1 != -0x80) {
LAB_68084dd8:
      FUN_6809e748(0x82dfd314,9,auStack_90);
      return;
    }
    iVar1 = FUN_6809be40();
    if ((iVar1 == 0x30) || (iVar1 = FUN_6809be40(), iVar1 == 0x33)) {
      uVar2 = 0x3c;
    }
    else {
      uVar2 = 0x3d;
    }
  }
  FUN_6809e748(param_1,uVar2,0);
  return;
}

