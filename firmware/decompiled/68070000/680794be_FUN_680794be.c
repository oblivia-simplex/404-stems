// FUN_680794be @ 0x680794be (82 bytes)

undefined4
FUN_680794be(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 2) {
    if ((*(byte *)(param_1 + 0xaa120) & 1) != 0) {
      uVar2 = FUN_680787a8(param_1);
      uVar2 = (**(code **)(*(int *)(param_1 + 0xaa124) + 0x24))(uVar2,param_3,param_4,param_5);
      FUN_680787a8(param_1);
      return uVar2;
    }
    iVar1 = *(int *)(param_1 + 0xaa06c);
    uVar2 = 0x29;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xaa06c);
    uVar2 = 0x28;
  }
  *(undefined4 *)(iVar1 + 0x11e8) = uVar2;
  return 1;
}

