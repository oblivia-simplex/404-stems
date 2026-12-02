// FUN_681247b0 @ 0x681247b0 (48 bytes)

void FUN_681247b0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  
  param_1[0x2d] = param_2;
  puVar1 = (undefined4 *)
           (**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_2,param_1[0x2c]);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if ((-1 < (int)puVar1[1]) &&
     (FUN_68096518(&iStack_18,*puVar1,puVar1[1],puVar1[2]), -1 < iStack_18)) {
    iVar2 = param_1[0x1b];
    param_1[0x1c] = iStack_18;
    param_1[0x1d] = iStack_14;
    *(int *)(iVar2 + 0xc58) = iStack_18;
    *(int *)(iVar2 + 0xc5c) = iStack_14;
    (**(code **)(*param_1 + 0x80))(param_1);
    if ((char)param_1[0x15] != '\0') {
      FUN_68091d38(0x82e4d2b8,param_1 + 0x1c);
      FUN_68091d48(0x802499b0);
    }
  }
  return;
}

