// FUN_68148d48 @ 0x68148d48 (64 bytes)

int FUN_68148d48(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  sVar1 = (**(code **)(*(int *)*param_1 + 0x5c))();
  uVar2 = FUN_6809a8a8(param_2);
  (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,&uStack_20,(int)sVar1,param_2,uVar2);
  sVar1 = FUN_6809da98(&uStack_20);
  return (int)sVar1;
}

