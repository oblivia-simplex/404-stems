// FUN_680551a4 @ 0x680551a4 (132 bytes)

int FUN_680551a4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_68079a72(0);
  uVar1 = DAT_680555a0;
  FUN_680786c8();
  iVar3 = FUN_680554e6(param_1);
  if (iVar3 == 0) {
    iVar2 = FUN_6807959e();
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 + iVar4 * 4) == 0) {
        *(undefined4 **)(iVar2 + iVar4 * 4) = param_1;
        *(undefined4 *)(iVar2 + iVar4 * 4 + 8) = 0;
        if (param_2 != 0) {
          FUN_6807f456(param_2,*param_1,0x10);
          *(undefined1 *)(param_2 + 0x10) = 0;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    FUN_6807959c(iVar2);
    FUN_68078700(uVar1);
  }
  else {
    FUN_68078700(uVar1);
    *(int *)(iVar2 + 0x11e8) = iVar3;
  }
  return iVar3;
}

