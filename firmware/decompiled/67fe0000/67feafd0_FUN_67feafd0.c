// FUN_67feafd0 @ 0x67feafd0 (214 bytes)

undefined4 FUN_67feafd0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_6808a638(param_2,param_3,1);
  iVar2 = thunk_EXT_FUN_0000f562(param_2);
  *(undefined4 *)(param_2 + iVar2) = 0x4e54502f;
  *(undefined2 *)(param_2 + iVar2 + 4) = 0x2f;
  iVar2 = thunk_EXT_FUN_0000f562(param_2);
  param_2 = param_2 + iVar2;
  local_14 = 0x30;
  local_18 = 0x30303030;
  iVar4 = param_1 + 1;
  iVar2 = thunk_EXT_FUN_0000f562(param_2);
  *(undefined4 *)(param_2 + iVar2) = 0x4e5450;
  if (8 < param_1) {
    if (param_1 < 99) {
      cVar3 = ((char)(iVar4 / 10) + (char)(iVar4 >> 0x1f)) -
              (char)((longlong)iVar4 * 0x66666667 >> 0x3f);
    }
    else {
      cVar1 = (char)(iVar4 / 100);
      cVar3 = (char)iVar4 + cVar1 * -100;
      local_18._0_3_ = CONCAT12(cVar1 + '0',(undefined2)local_18);
      local_18 = (uint)(uint3)local_18;
      cVar3 = (cVar3 / '\n' + (cVar3 >> 7)) - (char)((longlong)(int)cVar3 * 0x66666667 >> 0x3f);
    }
    local_18 = CONCAT13(cVar3 + '0',(uint3)local_18);
    iVar4 = iVar4 % 10;
  }
  local_14 = CONCAT31(local_14._1_3_,(char)iVar4 + '0');
  thunk_EXT_FUN_0000f636(param_2,&local_18);
  iVar2 = thunk_EXT_FUN_0000f562();
  *(undefined4 *)(param_2 + iVar2) = 0x4e49422e;
  *(undefined1 *)(param_2 + iVar2 + 4) = 0;
  return 1;
}

