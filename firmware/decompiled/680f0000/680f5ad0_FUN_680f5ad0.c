// FUN_680f5ad0 @ 0x680f5ad0 (66 bytes)

void FUN_680f5ad0(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  
  (**(code **)(*param_1 + 8))(param_1,param_2,0xc);
  if ((*param_2 & 1) != 0) {
    local_14 = FUN_68148e88(param_2);
    (**(code **)(*param_1 + 8))(param_1,&local_14,4);
    uVar1 = FUN_68148e80(param_2);
    (**(code **)(*param_1 + 8))(param_1,uVar1,local_14);
  }
  return;
}

