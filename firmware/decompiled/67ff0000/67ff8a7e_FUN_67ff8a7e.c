// FUN_67ff8a7e @ 0x67ff8a7e (126 bytes)

undefined8 FUN_67ff8a7e(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  FUN_6807b696(param_1,0);
  FUN_6807b6b2(param_1,0);
  iVar1 = FUN_67ff8786(param_1,DAT_67ff8afc,&local_18,8);
  if ((iVar1 == 0) && ((char)local_18 == '\x01')) {
    FUN_6807b696(param_1,1);
    iVar1 = FUN_67ff8786(param_1,DAT_67ff8afc + 3,&local_c,4);
    if ((iVar1 == 0) && (iVar1 = FUN_67ff8786(param_1,DAT_67ff8afc + 4,&local_10,4), iVar1 == 0)) {
      FUN_6807b696(param_1,1);
      FUN_6807b68c(param_1,local_c);
      FUN_6807b682(param_1,local_10);
      if ((local_14 & 1) != 0) {
        FUN_6807b6b2(param_1,1);
      }
    }
  }
  return CONCAT44(local_14,local_18);
}

