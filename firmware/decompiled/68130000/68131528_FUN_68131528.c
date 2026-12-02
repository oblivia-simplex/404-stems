// FUN_68131528 @ 0x68131528 (242 bytes)

void FUN_68131528(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_5c [32];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  FUN_6809dad8(param_2,0,0xffffff);
  FUN_6809db98(param_2,0x1d);
  local_34 = 0x524548;
  local_38 = 0x544f3a54;
  local_3c = 0x46494853;
  FUN_6809aa60(param_2,0x19,0x2d,&local_3c);
  FUN_6809dad8(param_2,0xffffff,0);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  uVar3 = FUN_6809eaa8((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c)) >> 4);
                    /* "%s-%d" */
  thunk_EXT_FUN_0000e680(&local_3c,s__s__d_6813161c,uVar3,iVar2 % 0x10 + 1);
  FUN_6809dba0(param_2,0x53,0x36,&local_3c);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x4a,0);
  FUN_6808c770(&DAT_82dffc88,auStack_5c,0x4a,iVar1,0);
                    /* "MODE : %s" */
  thunk_EXT_FUN_0000e680(&local_3c,s_MODE____s_68131624,auStack_5c);
  FUN_6809dba0(param_2,5,0x36,&local_3c);
  if (iVar1 != 1) {
                    /* "QTZ:" */
    FUN_6809dba0(param_2,0x41,0x2e,&LAB_68131630);
  }
  return;
}

