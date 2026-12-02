// FUN_67fa8c74 @ 0x67fa8c74 (190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa8c74(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 - 1U < 8) {
    if (param_2 < 0x80000000) {
      iVar2 = _DAT_67fa8eac + param_1 * 0x2c;
      iVar1 = FUN_67fa8ec4();
      if (*(int *)(iVar2 + -0x24) == 0) {
        uVar4 = 0xffffffd6;
      }
      else {
        iVar3 = _DAT_67fa8eac + param_1 * 0x2c + -0x1c;
        if ((*(byte *)(iVar2 + -0x20) & 1) != 0) {
          func_0x67fa8e64(iVar3);
        }
        if (param_2 == 0) {
          *(uint *)(iVar2 + -0x20) = *(uint *)(iVar2 + -0x20) & 0xfffffffe;
          func_0x67fa8e4a();
          (**(code **)(iVar2 + -0x24))(*(undefined4 *)(iVar2 + -0x2c));
          func_0x67fa8e54();
        }
        else {
          func_0x67fb2052(iVar3,*DAT_67fa8e9c + param_2 + 1,0x67fa8679,(undefined4 *)(iVar2 + -0x2c)
                         );
          *(uint *)(iVar2 + -0x20) = *(uint *)(iVar2 + -0x20) | 1;
        }
      }
      if (((iVar1 == 0) && (*_DAT_67fa8ea0 != *_DAT_67fa8ea4)) && (*_DAT_67fa8ea8 == 0)) {
        FUN_67fb25e8();
      }
      FUN_67fa8ed2(iVar1);
      DataSynchronizationBarrier(0xf);
    }
    else {
      uVar4 = 0xffffffef;
    }
  }
  else {
    uVar4 = 0xffffffee;
  }
  return uVar4;
}

