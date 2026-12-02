// FUN_6811e998 @ 0x6811e998 (98 bytes)

int FUN_6811e998(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_680fea60(param_1 + 0x40,*param_2);
  uRam80d1b120 = 0;
  if (iVar2 == 0) {
    FUN_6809f990(0x75);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 == 0) {
      cVar1 = '\0';
      cVar4 = '\0';
      uVar5 = 0;
    }
    else {
      cVar4 = (char)*(undefined4 *)(iVar3 + 0x818);
      uVar5 = *(undefined4 *)(iVar3 + 0x824);
      cVar1 = (char)*(undefined4 *)(iVar3 + 0x828);
    }
    FUN_68080590(param_1,*(undefined4 *)(param_1 + 0x40),(int)cVar4,(int)cVar1,uVar5,1);
  }
  thunk_EXT_FUN_0000408c(0x14);
  return iVar2;
}

