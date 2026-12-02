// FUN_6805e4b4 @ 0x6805e4b4 (64 bytes)

undefined4 FUN_6805e4b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_6805980a(*(undefined4 *)(param_1 + 0x94),local_20);
  if (iVar1 == 0) {
    if ((local_20[0] != '\x01') && (local_20[0] != '\x02')) {
      local_20[0] = '\0';
    }
    *(char *)(param_2 + 8) = local_20[0];
    *(undefined4 *)(param_2 + 0x1c) = local_10;
    *(undefined4 *)(param_2 + 0x18) = local_1c;
    *(undefined4 *)(param_2 + 0x14) = local_18;
    *(undefined1 *)(param_2 + 0x22) = local_14;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}

