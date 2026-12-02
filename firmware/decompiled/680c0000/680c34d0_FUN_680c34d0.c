// FUN_680c34d0 @ 0x680c34d0 (68 bytes)

undefined4 FUN_680c34d0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_b0 [152];
  
  FUN_68091c00(auStack_b0);
  if (*param_3 == '/') {
    uVar1 = 0;
  }
  else {
    FUN_68091c48(auStack_b0,param_3);
    uVar1 = FUN_6805bd60(param_1,param_2,auStack_b0,param_4);
  }
  FUN_68091be0(auStack_b0);
  return uVar1;
}

