// FUN_67fcdf08 @ 0x67fcdf08 (62 bytes)

undefined4 FUN_67fcdf08(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_107 [255];
  
                    /* "%s%s" */
                    /* "B:/" */
                    /* "ROLAND/SP-404MKII/PTN" */
  uVar1 = thunk_EXT_FUN_0000e680
                    (auStack_107,s__s_s_67fcdf4c,s_B___67fcdf54,s_ROLAND_SP_404MKII_PTN_67fcdf58);
  iVar2 = FUN_67fd3418(uVar1,auStack_107);
  if (iVar2 < 0) {
    iVar2 = func_0x67fd3410(auStack_107);
    if (iVar2 < 0) {
      return 0;
    }
  }
  else {
    func_0x67fd3388();
  }
  return 1;
}

