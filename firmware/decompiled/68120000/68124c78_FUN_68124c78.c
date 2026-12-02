// FUN_68124c78 @ 0x68124c78 (102 bytes)

void FUN_68124c78(int param_1,undefined4 param_2)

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
  *(undefined4 *)(param_1 + 0xa0) = uVar5;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68081da8(param_1,uVar1,uVar2,uVar3,uVar4);
                    /* WARNING: Could not recover jumptable at 0x6809db9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x84) + 0x58))
            ((int *)**(undefined4 **)(param_1 + 0x84),0x1d);
  return;
}

