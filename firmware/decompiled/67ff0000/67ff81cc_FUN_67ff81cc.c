// FUN_67ff81cc @ 0x67ff81cc (172 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_67ff81cc(int param_1)

{
  int iVar1;
  int local_20;
  int local_1c [2];
  ushort local_14 [2];
  
  local_20 = 0;
  local_1c[1] = 0;
  local_1c[0] = 0;
  iVar1 = FUN_68059468(*(undefined4 *)(param_1 + 0xaa114),local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_680781a8(param_1,0xffffffff,&local_20);
    if (iVar1 == 0) {
      if ((uint)(*(int *)(local_20 + 0x18) * *(int *)(local_20 + 0x14)) < (uint)local_14[0]) {
        iVar1 = 0x30;
      }
      else {
        iVar1 = FUN_68059488(*(undefined4 *)(param_1 + 0xaa114),*(undefined4 *)(local_20 + 4),0,1,
                             (uint)local_14[0],local_1c + 1);
        if ((iVar1 == 0) &&
           (iVar1 = FUN_68068ede(*(undefined4 *)(local_20 + 4),local_1c), iVar1 == 0)) {
          if ((local_1c[0] == 0) ||
             (((iVar1 = FUN_67ff89aa(param_1,param_1,*(undefined4 *)(local_20 + 4)), iVar1 == 0 &&
               ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x18) < 0)) &&
              ((*(ushort *)(param_1 + 0x28) & 7) != 0)))) {
            iVar1 = 7;
          }
        }
        else {
          iVar1 = FUN_67ff8144(param_1);
        }
      }
      FUN_680781e0(param_1,local_20);
    }
  }
  else {
    iVar1 = FUN_67ff8144(param_1);
  }
  return iVar1;
}

