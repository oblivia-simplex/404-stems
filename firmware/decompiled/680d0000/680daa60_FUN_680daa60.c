// FUN_680daa60 @ 0x680daa60 (82 bytes)

undefined4 FUN_680daa60(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (param_2 < 0x31) {
    if (param_2 != 0) {
      if (param_2 != 1) {
        if (param_2 == 2) {
          FUN_6811b090(*(int *)(param_1 + 0x1a6c),*(undefined4 *)(*(int *)(param_1 + 0x1a6c) + 0xb0)
                      );
          return 1;
        }
        return 0;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x1a6c);
      pcVar2 = (char *)0x680daab4;
      goto LAB_680daaa8;
    }
  }
  else {
    if (param_2 - 0x3fU < 2) {
      return 1;
    }
    if (param_2 != 0x31) {
      return 0;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1a6c);
                    /* "A:/IMPORT" */
  pcVar2 = s_A__IMPORT_8023c572;
LAB_680daaa8:
  FUN_6807fd40(uVar1,pcVar2);
  return 1;
}

