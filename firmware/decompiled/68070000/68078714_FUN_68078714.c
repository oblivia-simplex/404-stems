// FUN_68078714 @ 0x68078714 (48 bytes)

void FUN_68078714(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 2) && ((int)((uint)*(byte *)(param_2 + 0xaa120) << 0x1e) < 0)) {
    uVar1 = *(undefined4 *)(param_2 + 0xaa128);
    *(undefined4 *)(param_2 + 0xaa128) = 0;
    (**(code **)(*(int *)(param_2 + 0xaa124) + 0x10))(DAT_68078b2c + param_2);
    *(undefined4 *)(param_2 + 0xaa128) = uVar1;
  }
  return;
}

