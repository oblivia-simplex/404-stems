// FUN_68079572 @ 0x68079572 (24 bytes)

undefined4 FUN_68079572(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xaa128) == param_2)) {
    uVar1 = 2;
  }
  return uVar1;
}

