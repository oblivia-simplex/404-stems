// FUN_68051bd8 @ 0x68051bd8 (26 bytes)

void FUN_68051bd8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_68051ee4;
  *DAT_68051ee4 = 0;
  uVar2 = FUN_6805dd0c();
  puVar1[1] = uVar2;
  puVar1[2] = 0;
  puVar1[3] = uVar2;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 **)(param_1 + 0xac) = puVar1;
  return;
}

