// FUN_6807977c @ 0x6807977c (224 bytes)

undefined4 FUN_6807977c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 == 0) {
    uVar4 = 10;
  }
  else if ((int)((uint)*(byte *)(DAT_68079944 + -0xa0 + param_1) << 0x1e) < 0) {
    iVar1 = DAT_68079940 + 0x30;
    FUN_680786c8();
    for (iVar2 = *(int *)(DAT_68079968 + 600); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x120c)) {
      iVar3 = iVar2 + *(int *)(iVar2 + 4) * 0x478;
      if ((*(int *)(iVar3 + 0x234) == param_1) &&
         ((iVar3 = *(int *)(iVar3 + 0x23c), iVar3 == param_2 ||
          (((param_2 == 1 ||
            (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
             (*(int *)(param_1 + 0x1c) == param_2)))) &&
           ((iVar3 == 1 ||
            (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
             (iVar3 == *(int *)(param_1 + 0x1c))))))))))) goto LAB_680797fc;
    }
    iVar2 = *(int *)(DAT_68079940 + *(int *)(DAT_68079940 + 0x44) * 0x478 + 0x27c);
    if ((iVar2 == param_2) ||
       (((param_2 == 1 ||
         (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
          (*(int *)(param_1 + 0x1c) == param_2)))) &&
        ((iVar2 == 1 ||
         (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
          (iVar2 == *(int *)(param_1 + 0x1c))))))))) {
LAB_680797fc:
      uVar4 = 0xffffffff;
    }
    FUN_68078700(iVar1);
  }
  else {
    uVar4 = 9;
  }
  return uVar4;
}

