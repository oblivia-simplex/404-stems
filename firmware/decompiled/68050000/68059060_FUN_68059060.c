// FUN_68059060 @ 0x68059060 (294 bytes)

void FUN_68059060(int *param_1)

{
  int iVar1;
  undefined1 auStack_540 [4];
  int iStack_53c;
  short sStack_52e;
  undefined4 uStack_52c;
  undefined1 auStack_528 [1300];
  
  FUN_6808a978(auStack_540);
  *(undefined1 *)(param_1 + 0xfc) = 0;
  param_1[0x101] = iRam80592590;
  iVar1 = FUN_680d1fc0();
  if (0 < iVar1) {
    *(bool *)(param_1 + 0xfc) = sStack_52e != 0;
    param_1[0xf2] = iStack_53c;
    func_0x680d2010(auStack_540);
  }
  FUN_68069fa8(&DAT_82e0d748,param_1[0x100],param_1[0x101],uRam80592594,0,0,0);
  if ((char)param_1[0xfc] != '\0') {
    FUN_68069fa8(&DAT_82e0dea0,param_1[0x100],param_1[0x101],uRam80592594,0,0,0);
  }
  iVar1 = iRam80592590;
  param_1[0xf5] = 0;
  *(undefined1 *)((int)param_1 + 0x462) = 1;
  if (param_1[0x101] != iVar1) {
    param_1[0x101] = iVar1;
    *(undefined1 *)(param_1 + 0x116) = 1;
    FUN_68059060(param_1);
  }
  if (param_1[0xf2] < 1) goto LAB_6805915a;
  iVar1 = param_1[0xf6];
  if (iVar1 != 0) {
    param_1[0xf6] = 0;
  }
  if (param_1[0xf7] == 0) {
    if (param_1[0xf9] != 0) goto LAB_68059142;
    if (iVar1 != 0) goto LAB_6805914a;
  }
  else {
    param_1[0xf7] = 0;
    if (param_1[0xf9] != 0) {
LAB_68059142:
      param_1[0xf9] = 0;
    }
LAB_6805914a:
    FUN_68095ad8(param_1);
  }
  (**(code **)(*param_1 + 0xac))(param_1);
LAB_6805915a:
  FUN_68095ad8(param_1);
  uStack_52c = 0x8021d070;
  FUN_6808d7e0(&uStack_52c);
  FUN_6808d820(auStack_528);
  return;
}

