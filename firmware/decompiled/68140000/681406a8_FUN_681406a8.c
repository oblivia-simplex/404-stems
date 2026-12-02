// FUN_681406a8 @ 0x681406a8 (140 bytes)

byte FUN_681406a8(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (param_2 < 4) {
    iVar1 = FUN_681400d8(param_1,0);
    if ((param_2 < 2) && (iVar1 != 0)) {
      if (*(uint *)(param_1 + 0x28) < 0x200001) {
        uVar2 = 0x8017a681;
        uVar3 = 0x8017a789;
      }
      else {
        uVar2 = 0x8017a751;
        uVar3 = 0x8017a909;
      }
      iVar1 = FUN_68140560(param_1,uVar2,0,uVar3,0,param_3);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          bVar4 = true;
        }
        else {
          iVar1 = thunk_FUN_68053f2c();
          bVar4 = iVar1 == 0;
        }
        iVar1 = thunk_FUN_67ffa9d8();
        return iVar1 == 0 & bVar4;
      }
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      thunk_FUN_68053f2c();
    }
    thunk_FUN_67ffa9d8();
  }
  return 0;
}

