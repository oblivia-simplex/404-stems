// FUN_6805582a @ 0x6805582a (42 bytes)

undefined4 FUN_6805582a(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_2 + 0xc) == 0) || (*(code **)(param_2 + 0x18) == (code *)0x0)) {
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = (**(code **)(param_2 + 0x18))();
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      uVar2 = 0xfffffff8;
    }
  }
  return uVar2;
}

