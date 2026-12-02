// FUN_680f1e10 @ 0x680f1e10 (72 bytes)

undefined4 FUN_680f1e10(undefined4 param_1,uint param_2)

{
  if (param_2 < 0x10) {
    FUN_680c6418(0x80591b24,param_2 + 1);
    return 1;
  }
  if (param_2 != 0x22) {
    if (param_2 == 0x10) {
      FUN_680c6418(0x80591b24,0xffffffff);
      return 1;
    }
    FUN_6809a420(0x80591b24);
    return 0;
  }
  FUN_6809a420(0x80591b24);
  FUN_68096e48();
  return 1;
}

