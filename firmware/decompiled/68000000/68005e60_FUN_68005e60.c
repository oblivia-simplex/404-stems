// FUN_68005e60 @ 0x68005e60 (94 bytes)

undefined4 FUN_68005e60(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_2c [24];
  
  if (*(char *)(param_2 + 0x1a) == '\x03') {
    uVar4 = 0x515;
  }
  else {
    *(undefined1 *)(param_2 + 0x1a) = 3;
    uVar3 = *param_3;
    uVar1 = param_3[1];
    *(undefined4 *)(param_2 + 8) = uVar1;
    uVar4 = 1;
    FUN_67ffd8b0(auStack_2c,param_1 + 0x1c,1,uVar3,1,1,uVar1,1);
    *(undefined1 *)(param_2 + 0x18) = 1;
    iVar2 = FUN_67ffda30(*(undefined4 *)(param_2 + 0x14),auStack_2c);
    if (iVar2 == 0) {
      FUN_6805c4a0(*(undefined4 *)(param_2 + 0x14));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x200000;
      return 0;
    }
  }
  return uVar4;
}

