// FUN_680063a0 @ 0x680063a0 (96 bytes)

int FUN_680063a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  
  iVar1 = FUN_680a8728(0x2020);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)thunk_EXT_FUN_0000e434();
    uVar3 = 6;
  }
  else {
    *(int *)(iVar1 + 0x2000) = iVar1;
    *(undefined4 *)(iVar1 + 0x2004) = 0;
    *(undefined4 *)(iVar1 + 0x2014) = param_1;
    *(undefined4 *)(iVar1 + 0x2018) = 0;
    *(undefined4 *)(iVar1 + 0x201c) = 0;
    uVar4 = FUN_68096bf0(param_1,auStack_38);
    if (-1 < (int)uVar4) {
      *(undefined4 *)(&LAB_00002008 + iVar1) = local_30;
      FUN_680a4738(*(undefined4 *)(iVar1 + 0x2014),(int)((ulonglong)uVar4 >> 0x20),0,0,0);
      *(undefined4 *)(iVar1 + 0x2010) = 0;
      return iVar1;
    }
    puVar2 = (undefined4 *)thunk_EXT_FUN_0000e434();
    uVar3 = 1;
  }
  *puVar2 = uVar3;
  return 0;
}

