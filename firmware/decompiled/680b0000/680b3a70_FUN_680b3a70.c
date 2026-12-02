// FUN_680b3a70 @ 0x680b3a70 (64 bytes)

void FUN_680b3a70(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];
  
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar1 = param_2[3];
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  FUN_68094b88(auStack_20,0,0,*(short *)(*(int *)(param_1 + 4) + 8) + -1,
               *(short *)(*(int *)(param_1 + 4) + 10) + -1);
  FUN_68086f40((undefined4 *)(param_1 + 8),auStack_20);
  return;
}

