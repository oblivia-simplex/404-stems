// FUN_67ff47b8 @ 0x67ff47b8 (206 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ff47b8(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = _DAT_80591b40;
  if (param_2 != 0) {
    iVar3 = param_2;
  }
  if (*param_1 == 0) {
    cVar1 = *(char *)(iVar3 + 0xe);
    *param_1 = 0;
    *(short *)((int)param_1 + 0xa6) = (short)cVar1;
    switch(cVar1) {
    case '\x01':
      uVar2 = FUN_6809e5d4(0x6c);
      iVar3 = FUN_67ff6df0(uVar2,iVar3);
      break;
    case '\x02':
      uVar2 = FUN_6809e5d4(0x9c);
      iVar3 = FUN_67ff6e20(uVar2,iVar3);
      break;
    default:
      uVar2 = FUN_6809e5d4(0x44);
      iVar3 = FUN_67ff7268(uVar2,iVar3);
      break;
    case '\x04':
      uVar2 = FUN_6809e5d4(0xfc);
      iVar3 = FUN_67ff6e50(uVar2,iVar3);
      break;
    case '\b':
      uVar2 = FUN_6809e5d4(0x34);
      iVar3 = FUN_67ff6e80(uVar2,iVar3);
      break;
    case '\x10':
      uVar2 = FUN_6809e5d4(0x38);
      iVar3 = FUN_67ff71f8(uVar2,iVar3);
    }
    *param_1 = iVar3;
    iVar3 = FUN_6809b1f0(param_3);
    iVar4 = FUN_6809da98(param_3);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = iVar3 + -1;
    param_1[4] = iVar4 + -1;
    (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,param_3);
    iVar3 = param_3[1];
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    param_1[5] = *param_3;
    param_1[6] = iVar3;
    param_1[7] = iVar4;
    param_1[8] = iVar5;
    *(undefined2 *)(param_1 + 0x29) = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    *(undefined2 *)(param_1 + 0x2c) = 1;
    return;
  }
  return;
}

