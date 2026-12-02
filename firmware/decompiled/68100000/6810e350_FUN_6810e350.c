// FUN_6810e350 @ 0x6810e350 (118 bytes)

undefined4 * FUN_6810e350(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80226a68;
  param_1[0x27] = 0x80226b00;
  iVar1 = FUN_6809ef98(0x82e01144,0x5b,0);
  if (iVar1 == 0) {
    FUN_68096d80(0x80b62f10,0x36);
    FUN_68096d80(0x80b62f10,0x3b);
  }
  else {
    FUN_68096d48(0x80b62f10);
    FUN_68096d48(0x80b62f10,0x3b);
  }
  FUN_6808a9b8(0x82dfeed4,param_1 + 0x27);
  FUN_68092318(param_1 + 0x29);
  return param_1;
}

