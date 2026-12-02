// FUN_680fc588 @ 0x680fc588 (162 bytes)

void FUN_680fc588(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  uVar4 = FUN_68088648(param_2,4);
  uVar5 = FUN_68088648(param_2,5);
  *(undefined4 *)(param_1 + 0x1b68) = uVar5;
  uVar5 = FUN_68088648(param_2,6);
  *(undefined4 *)(param_1 + 0x1b6c) = uVar5;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  uVar1 = sys_get(&DAT_80591adc,0x23,0);
  *(undefined4 *)(param_1 + 0x1b7c) = uVar1;
  *(undefined4 *)(param_1 + 0x1b70) = 2;
  *(undefined1 *)(param_1 + 0x1b74) = 1;
  FUN_68084c58(param_1,0x32);
  FUN_68095ad8(param_1);
  return;
}

