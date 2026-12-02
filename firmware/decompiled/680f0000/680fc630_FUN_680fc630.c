// FUN_680fc630 @ 0x680fc630 (138 bytes)

void FUN_680fc630(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_1c;
  int iStack_18;
  
  iVar1 = sys_get(&DAT_80591adc,0x23,0);
  FUN_68034c60(&DAT_80591adc,0x23,&iStack_18,&iStack_1c,0xffffffff);
  if (iStack_1c <= iVar1) {
    FUN_6807baa8(&DAT_80591adc,0x23,0xffffffff,0,0xffffffff);
  }
  if (iVar1 <= iStack_18) {
    FUN_6807baa8(&DAT_80591adc,0x23,1,0,0xffffffff);
  }
  uVar2 = sys_get(&DAT_80591adc,0x23,0);
  *(undefined4 *)(param_1 + 0x1b7c) = uVar2;
  FUN_68095ad8(param_1);
  return;
}

