// FUN_680cb400 @ 0x680cb400 (34 bytes)

void FUN_680cb400(void)

{
  int iVar1;
  
  func_0x6815c3a0(0x802499cc,0x32);
  iVar1 = FUN_68056318();
  if (iVar1 == 0) {
    if (piRam80249718 != (int *)0x0) {
      (**(code **)(*piRam80249718 + 0x14))(piRam80249718,0x32);
    }
    FUN_68056318(0x80249700);
  }
  if (piRam80249718 == (int *)0x0) {
    return;
  }
  iVar1 = FUN_68158c90();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x680b2bc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam80249718 + 0x10))();
    return;
  }
  return;
}

