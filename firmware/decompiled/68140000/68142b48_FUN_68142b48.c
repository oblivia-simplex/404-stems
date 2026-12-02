// FUN_68142b48 @ 0x68142b48 (108 bytes)

void FUN_68142b48(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c4 [180];
  
  uVar1 = FUN_6809aa58(*param_1);
  uVar1 = FUN_68148df8(auStack_c4,param_1 + 0x204,uVar1);
  FUN_68088140(uVar1,param_1 + 0x20f);
  if (-1 < (int)param_1[0x20e]) {
    FUN_68091eb8(auStack_c4);
  }
  if (param_1[0x203] == 0) {
    if (param_1[0x202] != 0) {
      FUN_681429f0(param_1,auStack_c4);
    }
  }
  else {
    FUN_68142498(param_1,auStack_c4);
  }
  if (*(char *)((int)param_1 + 0x837) != '\0') {
    FUN_68142878(param_1,auStack_c4);
  }
  *(undefined1 *)((int)param_1 + 0x836) = 0;
  FUN_6809e3e0(auStack_c4);
  return;
}

