// FUN_6806c928 @ 0x6806c928 (68 bytes)

undefined8 FUN_6806c928(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iStack_18 = param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_6806abe0(param_2 + 0x25b,&iStack_18,*(undefined1 *)(param_1 + 0x70));
  iVar2 = FUN_6806acea(param_2,&iStack_18);
  *(char *)(param_2 + 600) = (iVar2 % 0xd != 0) + (char)(iVar2 / 0xd);
  uVar1 = FUN_6807508c(param_2);
  *(undefined1 *)(param_2 + 0x25a) = uVar1;
  *(undefined1 *)(param_2 + 0x259) = 1;
  return CONCAT44(iStack_14,iStack_18);
}

