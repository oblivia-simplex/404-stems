// FUN_68077d5c @ 0x68077d5c (44 bytes)

undefined4 FUN_68077d5c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = (param_3 + -1 << *(sbyte *)(param_1 + 0x2e)) + uVar1;
  if (*(uint *)(param_2 + 0xc) != 0) {
    if (*(uint *)(param_2 + 0xc) <= uVar1) {
      uVar1 = 0;
    }
    if (uVar2 <= *(uint *)(param_2 + 0x10)) {
      uVar2 = 0;
    }
  }
  FUN_680784fe(param_2,uVar1,uVar2);
  return 0;
}

