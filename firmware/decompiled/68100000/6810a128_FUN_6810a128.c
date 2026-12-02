// FUN_6810a128 @ 0x6810a128 (166 bytes)

undefined4 FUN_6810a128(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_2 == 0x55) {
    if (param_3 == 1) {
      puVar1 = (undefined4 *)FUN_680a88b8(4);
      *puVar1 = 0x10cfe01;
      FUN_6809eeb0(puVar1,4);
      FUN_680a88f8(puVar1);
      func_0x68098af6(200);
      puVar1 = (undefined4 *)FUN_680a88b8(4);
      *puVar1 = 0xfe01;
      FUN_6809eeb0(puVar1,4);
      FUN_680a88f8(puVar1);
      uRam82e4e968 = 0x12;
      if (iRam82e4e96c != 0x12) {
        uRam82e4e970 = 1;
      }
      iRam82e4e96c = 0x12;
    }
    if ((uRam82dffc78 & 0xfffffffd) == 0) {
      puVar1 = (undefined4 *)FUN_680a88b8(4);
      *puVar1 = 0x10fe01;
      FUN_6809eeb0(puVar1,4);
      FUN_680a88f8(puVar1);
      FUN_680a0058(2);
      return 1;
    }
    FUN_68096e48();
  }
  return 1;
}

