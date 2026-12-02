// FUN_6814a810 @ 0x6814a810 (54 bytes)

undefined4 FUN_6814a810(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (-1 < param_2) {
    if (param_3 != 0) {
      return 1;
    }
    if (*(char *)(param_1 + 1) != '\0') {
      return 1;
    }
    iVar2 = prj_get_param(0x82e2cd08,0x81,0);
    uVar1 = 0;
    if (iVar2 != param_2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

