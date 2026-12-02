// FUN_67fcdcd0 @ 0x67fcdcd0 (230 bytes)

undefined4 FUN_67fcdcd0(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uStack_14;
  
  uVar2 = FUN_680a6c50();
  FUN_6808a638(param_2,uVar2,1);
  iVar3 = thunk_EXT_FUN_0000f562(param_2);
  *(undefined4 *)(param_2 + iVar3) = 0x4e54502f;
  *(undefined2 *)(param_2 + iVar3 + 4) = 0x2f;
  iVar3 = thunk_EXT_FUN_0000f562(param_2);
  param_2 = param_2 + iVar3;
  uStack_14 = 0x303030;
  iVar5 = param_1 + 1;
  iVar3 = thunk_EXT_FUN_0000f562(param_2);
  *(undefined4 *)(param_2 + iVar3) = 0x504f4344;
  *(undefined4 *)(param_2 + iVar3 + 3) = 0x4e5450;
  if (8 < param_1) {
    if (param_1 < 99) {
      cVar4 = ((char)(iVar5 / 10) + (char)(iVar5 >> 0x1f)) -
              (char)((longlong)iVar5 * 0x66666667 >> 0x3f);
    }
    else {
      cVar1 = (char)(iVar5 / 100);
      cVar4 = (char)iVar5 + cVar1 * -100;
      uStack_14 = CONCAT31(uStack_14._1_3_,cVar1 + '0');
      cVar4 = (cVar4 / '\n' + (cVar4 >> 7)) - (char)((longlong)(int)cVar4 * 0x66666667 >> 0x3f);
    }
    uStack_14._0_2_ = CONCAT11(cVar4 + '0',(undefined1)uStack_14);
    iVar5 = iVar5 % 10;
  }
  uStack_14._0_3_ = CONCAT12((char)iVar5 + '0',(undefined2)uStack_14);
  thunk_EXT_FUN_0000f636(param_2,&uStack_14);
  iVar3 = thunk_EXT_FUN_0000f562();
  *(undefined4 *)(param_2 + iVar3) = 0x44494d2e;
  *(undefined1 *)(param_2 + iVar3 + 4) = 0;
  return 1;
}

