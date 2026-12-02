// FUN_6805ee2c @ 0x6805ee2c (102 bytes)

undefined8
FUN_6805ee2c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_20;
  
  puVar3 = param_2;
  local_20 = param_4;
  puVar1 = (undefined4 *)FUN_6805dce2();
  iVar2 = FUN_6805e948(param_1,*param_2,param_4);
  if (iVar2 == 0) {
    iVar2 = FUN_6805e406(param_1,param_3,param_4,param_5,puVar1,&local_20);
    if (iVar2 != 0) goto LAB_6805ea64;
    puVar3 = puVar1;
    if (local_20 != param_5) {
      iVar2 = 0xb;
      goto LAB_6805ea64;
    }
  }
  else {
    FUN_6807f378(*(undefined4 *)(iVar2 + 8),param_3,(int)puVar1 * param_5);
    FUN_6805ee04(iVar2);
    iVar2 = FUN_6805e9fe(param_1,iVar2);
    puVar1 = puVar3;
    if (iVar2 != 0) goto LAB_6805ea64;
  }
  iVar2 = 0;
  puVar1 = puVar3;
LAB_6805ea64:
  return CONCAT44(puVar1,iVar2);
}

