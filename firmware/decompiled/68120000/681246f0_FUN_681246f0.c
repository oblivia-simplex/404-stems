// FUN_681246f0 @ 0x681246f0 (76 bytes)

void FUN_681246f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_18;
  int iStack_14;
  
  if ((param_1[0x2c] == 0) && (iVar1 = (**(code **)(*param_1 + 0x110))(param_1,0,0), iVar1 == 0)) {
    (**(code **)(*param_1 + 0x94))(param_1,1);
  }
  puVar2 = (undefined4 *)
           (**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_1[0x2d],param_1[0x2c]);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  if ((-1 < (int)puVar2[1]) &&
     (FUN_68096518(&iStack_18,*puVar2,puVar2[1],puVar2[2]), -1 < iStack_18)) {
    iVar1 = param_1[0x1b];
    param_1[0x1c] = iStack_18;
    param_1[0x1d] = iStack_14;
    *(int *)(iVar1 + 0xc58) = iStack_18;
    *(int *)(iVar1 + 0xc5c) = iStack_14;
    (**(code **)(*param_1 + 0x80))(param_1);
    if ((char)param_1[0x15] != '\0') {
      FUN_68091d38(0x82e4d2b8,param_1 + 0x1c);
      FUN_68091d48(0x802499b0);
    }
  }
  return;
}

