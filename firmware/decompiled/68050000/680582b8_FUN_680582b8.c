// FUN_680582b8 @ 0x680582b8 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680582b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  iVar1 = FUN_68019f00(param_1,auStack_c,auStack_10);
  if (iVar1 == 1) {
    local_14 = 0;
    local_18 = 0x8000;
    uVar2 = FUN_68086438((int)_DAT_80591ff6);
    FUN_67fd8d90(uVar2,auStack_c,&local_18);
    FUN_680864b8(uVar2);
  }
  return;
}

