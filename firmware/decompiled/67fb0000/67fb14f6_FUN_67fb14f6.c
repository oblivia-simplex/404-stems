// FUN_67fb14f6 @ 0x67fb14f6 (106 bytes)

undefined8
FUN_67fb14f6(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar1 = func_0x67fb1416(&puStack_20,param_1);
  FUN_67fb085a(DAT_67fb1690 + 0x10,0);
  iVar2 = FUN_67fb12a0(&puStack_20);
  if ((iVar2 != 0) && (iVar1 <= *(int *)(iVar2 + 0x20))) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar2 + 0x1c);
      param_2[1] = *(undefined4 *)(iVar2 + 0x24);
      param_2[2] = *(undefined4 *)(iVar2 + 0x20);
      param_2[3] = iVar1;
    }
    FUN_67fb0860(DAT_67fb1690 + 0x10,0);
    return CONCAT44(puStack_20,((iVar2 - (DAT_67fb1690 + 0x1c)) / 0x48) * 0x100 + 0x100 + iVar1);
  }
  FUN_67fb0860(DAT_67fb1690 + 0x10,0);
  return CONCAT44(puStack_20,0xffffffd6);
}

