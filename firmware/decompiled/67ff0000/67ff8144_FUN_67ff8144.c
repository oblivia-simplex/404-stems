// FUN_67ff8144 @ 0x67ff8144 (78 bytes)

undefined4 FUN_67ff8144(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_80 [28];
  
  thunk_EXT_FUN_0000f75c(auStack_80,DAT_67ff8548,0x6c);
  if (param_2 == 0x15) {
    uVar1 = FUN_680597e4(*(undefined4 *)(param_1 + 0xaa114));
    iVar2 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    *(undefined4 *)(*(int *)(param_1 + 0xaa06c) + iVar2 * 4 + 0x10e8) = uVar1;
  }
  else if (0x1b < param_2) {
    return 0xffffffff;
  }
  return auStack_80[param_2];
}

