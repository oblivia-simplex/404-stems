// FUN_6815b828 @ 0x6815b828 (98 bytes)

uint FUN_6815b828(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  param_3 = param_3 & ~((int)param_3 >> 0x1f);
  if ((int)param_3 < *(int *)(param_1 + 0xc)) {
    while ((((iVar1 = *(int *)(param_1 + 0x39c + param_3 * 4), iVar1 == 0 ||
             (*(char *)(iVar1 + 0x37) == '\0')) || (*(char *)(iVar1 + 0x68) != '\0')) ||
           ((piVar2 = (int *)FUN_6805c518(), *piVar2 != *param_2 ||
            ((short)piVar2[1] != (short)param_2[1]))))) {
      param_3 = param_3 + 1;
      if (*(int *)(param_1 + 0xc) <= (int)param_3) {
        return 0xffffffff;
      }
    }
  }
  else {
    param_3 = 0xffffffff;
  }
  return param_3;
}

