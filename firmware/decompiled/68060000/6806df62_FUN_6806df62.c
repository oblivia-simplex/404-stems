// FUN_6806df62 @ 0x6806df62 (122 bytes)

int FUN_6806df62(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_6806e2ec;
  FUN_680786c8();
  iVar3 = DAT_6806e2f0;
  *param_2 = 0;
  iVar3 = *(int *)(iVar3 + 600);
  do {
    if (iVar3 == 0) {
LAB_6806dfb4:
      iVar2 = FUN_6807621c(param_1,DAT_6806e2ec + *(int *)(DAT_6806e2ec + 0x14) * 0x478 + 0x18,
                           param_2);
LAB_6806de8c:
      FUN_68078700(iVar1);
      return iVar2;
    }
    iVar2 = FUN_6807621c(param_1,iVar3 + *(int *)(iVar3 + 4) * 0x478 + 8,param_2);
    if ((iVar2 != 0) || (*param_2 != 0)) {
      if ((iVar2 != 0) || (*param_2 != 0)) goto LAB_6806de8c;
      goto LAB_6806dfb4;
    }
    iVar3 = *(int *)(iVar3 + 0x120c);
  } while( true );
}

