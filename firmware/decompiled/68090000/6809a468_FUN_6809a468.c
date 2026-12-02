// FUN_6809a468 @ 0x6809a468 (64 bytes)

int FUN_6809a468(undefined4 *param_1,undefined *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = 0;
  puVar3 = &DAT_6809a4a8;
  if (param_2 != (undefined *)0x0) {
    puVar3 = param_2;
  }
  local_1c = 0;
  uVar2 = FUN_6809a8a8(puVar3);
  (**(code **)(*(int *)*param_1 + 0x13c))((int *)*param_1,&local_20,0xffffffff,puVar3,uVar2);
  sVar1 = FUN_6809da98(&local_20);
  return (int)sVar1;
}

