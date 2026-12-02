// FUN_681072e8 @ 0x681072e8 (136 bytes)

undefined8 FUN_681072e8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xc4))(param_1);
  param_1[9] = iVar1;
  param_1[10] = 0;
  param_1[0xb] = 4;
  FUN_68085628(param_1,100);
  (**(code **)(*param_1 + 0xbc))(param_1);
  iVar1 = (**(code **)(*param_1 + 0xd0))(param_1);
  if (iVar1 == 0) {
    FUN_6807f328(0x802499cc);
  }
  else {
    FUN_6807fcb0(0x802499cc);
  }
  uVar2 = (**(code **)(*param_1 + 0xcc))(param_1);
  FUN_6807fcd8(0x802499cc,uVar2);
  FUN_6815c270(0x802499cc,1000,2000,param_1[0xb]);
  return 0x802499cc;
}

