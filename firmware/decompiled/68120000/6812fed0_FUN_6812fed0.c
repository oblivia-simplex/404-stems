// FUN_6812fed0 @ 0x6812fed0 (96 bytes)

undefined4 FUN_6812fed0(int param_1,int param_2)

{
  if (param_2 - 9U < 2) {
    FUN_6808aaf0();
    FUN_6808aaf0();
    FUN_6809e748(0x82dfd314,param_2,0x80244ace);
    if (DAT_80bcf23a != '\0') {
      DAT_80bcf23a = 0;
      (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(param_1 + 0x1a6c,0,0,0);
      FUN_680a34b8();
      return 0;
    }
  }
  else {
    FUN_68085148(param_1,param_2);
  }
  return 0;
}

