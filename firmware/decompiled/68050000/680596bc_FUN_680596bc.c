// FUN_680596bc @ 0x680596bc (26 bytes)

undefined4 FUN_680596bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  
  uVar2 = 0;
  local_10 = param_4;
  iVar1 = FUN_68059be8(param_1,&local_10);
  if (iVar1 == 0) {
    uVar2 = FUN_680589a2(*(undefined4 *)(local_10 + 4));
  }
  return uVar2;
}

