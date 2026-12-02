// FUN_68072e66 @ 0x68072e66 (102 bytes)

void FUN_68072e66(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = DAT_68073198;
  *(undefined2 *)(param_1 + 1) = 1;
  thunk_EXT_FUN_0000f75c(param_1 + 0x16,param_2,0x478,param_4,param_2,param_3,param_4);
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  if (*(char *)(*(int *)(param_2 + 0x22c) + 0x2d) == '\x03') {
    puVar2 = param_1 + 0x9a;
    iVar1 = (int)param_1 + 0x29a;
  }
  else {
    iVar1 = 0;
    puVar2 = (undefined4 *)0x0;
  }
  FUN_6807e1b6(param_1 + 2,0,*(int *)(param_2 + 0x22c),param_1 + 0xa3,iVar1,puVar2,4);
  return;
}

