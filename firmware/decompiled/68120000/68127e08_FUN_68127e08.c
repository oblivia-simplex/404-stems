// FUN_68127e08 @ 0x68127e08 (146 bytes)

void FUN_68127e08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [180];
  
  FUN_6809e3a0(auStack_d8,0);
  FUN_6809e710(auStack_e8,param_4,param_5);
  FUN_6809e730(auStack_e8,param_2,param_3);
  FUN_6809db98(auStack_d8,0x1d);
  FUN_6809dad8(auStack_d8,0xffffff,0);
  if (param_7 != 0) {
    FUN_6809dad8(auStack_d8,0,0xffffff);
  }
  FUN_68094040(auStack_d8,auStack_e8);
  FUN_68093fd0(auStack_d8,auStack_e8);
  FUN_6809aa60(auStack_d8,
               (int)(short)((short)param_4 + (short)((uint)(param_2 - (param_2 >> 0x1f)) >> 1)),
               (int)(short)((short)param_5 + 2),param_6);
  FUN_6809e3e0(auStack_d8);
  return;
}

