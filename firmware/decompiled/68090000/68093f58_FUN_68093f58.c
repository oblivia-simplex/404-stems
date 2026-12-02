// FUN_68093f58 @ 0x68093f58 (120 bytes)

undefined4 FUN_68093f58(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_150 [320];
  
  FUN_680963a0(&DAT_80591800,param_1);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_150,param_1,0,uVar1);
  uVar2 = FUN_680a4798(auStack_150);
  if (0x7fffffff < uVar2) {
    thunk_EXT_FUN_0000e668(0x8023d01a,auStack_150);
  }
  FUN_6809ef00(param_1);
  FUN_67fe0640(0x82e2cd08,param_1);
  thunk_EXT_FUN_0000f84a(param_1 * 0x80 + -0x7d1c3af8,0x40,0xff);
  thunk_EXT_FUN_0000f89e(param_1 * 0x80 + -0x7d1c3ab8,0x40);
  return 0;
}

