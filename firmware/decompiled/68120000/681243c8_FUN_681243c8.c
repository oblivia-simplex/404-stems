// FUN_681243c8 @ 0x681243c8 (72 bytes)

void FUN_681243c8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_1c [8];
  
  puVar1 = (undefined4 *)
           (**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_1[0x2d],param_1[0x2c]);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_68096518(auStack_1c,*puVar1,puVar1[1],puVar1[2]);
    iVar2 = FUN_6808c5b8(0x82e02518,auStack_1c,param_2,param_3);
    if (iVar2 != 0) {
      FUN_68095ad8(param_1);
    }
  }
  return;
}

