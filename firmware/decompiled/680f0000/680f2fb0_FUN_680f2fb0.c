// FUN_680f2fb0 @ 0x680f2fb0 (162 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680f2fb0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0xf) {
    if (DAT_82e0e755 != '\x01') {
      return 1;
    }
    if (_DAT_82e0e978 != 0) {
      post_cmd(0x18,0,0);
      FUN_68083390(param_1,_DAT_80592364,0);
      return 1;
    }
    iVar1 = sys_get(&DAT_80591adc,0xb,0);
    if ((iVar1 == 0) || (1 < iVar1 - 1U)) {
      post_cmd(0x17,0,0);
    }
    else {
      _DAT_82e0e978 = 1;
      func_0x68080fc0(iVar1 << 2);
      FUN_68083390(param_1,_DAT_80592364,2);
    }
    iVar1 = *(int *)(param_2 + 4);
  }
  if ((iVar1 == 0x10) && (DAT_82e0e755 == '\x02')) {
    (**(code **)(*param_1 + 0xd8))(param_1,0x1b);
  }
  return 1;
}

