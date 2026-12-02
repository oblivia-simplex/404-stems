// FUN_67ff6248 @ 0x67ff6248 (48 bytes)

uint FUN_67ff6248(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_107 [255];
  
  FUN_6809bb88(auStack_107,param_1,0,param_2);
  uVar1 = FUN_680a4720(auStack_107,0);
  if (-1 < (int)uVar1) {
    FUN_680a4698(uVar1);
  }
  return ~uVar1 >> 0x1f;
}

