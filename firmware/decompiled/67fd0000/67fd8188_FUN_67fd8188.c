// FUN_67fd8188 @ 0x67fd8188 (158 bytes)

undefined4 FUN_67fd8188(undefined4 *param_1,byte *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  char local_12;
  byte local_11;
  
  local_11 = 0;
  local_12 = '\0';
  if (((-1 < (char)*param_2) && (*(short *)(param_2 + 6) == 0)) &&
     (FUN_680839b8(*param_1,6,&local_11), local_11 < 2)) {
    if (param_2[1] == 3) {
      local_12 = '\x01';
    }
    if ((*param_2 & 0x1f) == 2) {
      if (*(short *)(param_2 + 2) == 0) {
        uVar1 = *(ushort *)(param_2 + 4);
        if ((uVar1 & 0xf) == 0) {
          if (param_2[1] == 3) {
            FUN_67fda438();
          }
          else {
            FUN_67fda538(*param_1,(char)uVar1);
          }
        }
        if (local_12 == '\0') {
          uVar2 = 6;
        }
        else {
          uVar2 = 5;
        }
        uVar2 = FUN_68067640(*param_1,uVar2,param_2 + 4);
        return uVar2;
      }
    }
    else if (((*param_2 & 0x1f) == 0) && (*(short *)(param_2 + 2) == 1)) {
      uVar2 = FUN_6805e148(*param_1,0x14,&local_12);
      return uVar2;
    }
  }
  return 5;
}

