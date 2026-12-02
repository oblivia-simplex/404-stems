// FUN_680b3d30 @ 0x680b3d30 (110 bytes)

void FUN_680b3d30(int *param_1,int *param_2)

{
  int iVar1;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_24 = *param_2;
  local_1c = param_2[2];
  local_18 = param_2[3];
  local_20 = param_2[1];
  iVar1 = (**(code **)(*param_1 + 0x188))(param_1,&local_24);
  if ((((iVar1 != 0) && (param_1[2] <= local_1c)) && (local_24 <= param_1[4])) &&
     ((param_1[3] <= local_18 && (local_20 <= param_1[5])))) {
    FUN_68086f40(&local_24,param_1 + 2);
    (**(code **)(*param_1 + 0x174))(param_1,local_24,local_20,local_1c,local_18);
    FUN_68087780(param_1[1],&local_24);
  }
  return;
}

