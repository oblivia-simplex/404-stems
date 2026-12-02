// FUN_6804ebb8 @ 0x6804ebb8 (110 bytes)

void FUN_6804ebb8(int *param_1)

{
  uint uVar1;
  
  if ((char)param_1[0x6a0] != '\0') {
                    /* WARNING: Could not recover jumptable at 0x6804ebd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xcc))(param_1);
    return;
  }
  if (param_1[0x69e] != (uint)DAT_82e110e9) {
    param_1[0x69e] = (uint)DAT_82e110e9;
    (**(code **)(*param_1 + 0xcc))(param_1);
  }
  if (param_1[0x69f] != (uint)DAT_82e10828) {
    param_1[0x69f] = (uint)DAT_82e10828;
    (**(code **)(*param_1 + 0xcc))(param_1);
  }
  uVar1 = FUN_68093ee0(param_1);
  if ((uVar1 != 0) && (*(byte *)(param_1 + 0x6a2) != uVar1)) {
    func_0x680f9810(param_1);
  }
  *(char *)(param_1 + 0x6a2) = (char)uVar1;
  return;
}

