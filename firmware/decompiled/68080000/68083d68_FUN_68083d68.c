// FUN_68083d68 @ 0x68083d68 (216 bytes)

undefined4 FUN_68083d68(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = FUN_680a6c50();
  FUN_6808a638(param_2,uVar2,1);
  iVar3 = thunk_EXT_FUN_0000f562(param_2);
  *(undefined4 *)(param_2 + iVar3) = 0x4e54502f;
  *(undefined2 *)(param_2 + iVar3 + 4) = 0x2f;
  iVar3 = thunk_EXT_FUN_0000f562(param_2);
  param_2 = param_2 + iVar3;
  local_14 = 0x30;
  local_18 = 0x30303030;
  iVar5 = param_1 + 1;
  iVar3 = thunk_EXT_FUN_0000f562(param_2);
  *(undefined4 *)(param_2 + iVar3) = 0x4e5450;
  if (8 < param_1) {
    if (param_1 < 99) {
      cVar4 = ((char)(iVar5 / 10) + (char)(iVar5 >> 0x1f)) -
              (char)((longlong)iVar5 * 0x66666667 >> 0x3f);
    }
    else {
      cVar1 = (char)(iVar5 / 100);
      cVar4 = (char)iVar5 + cVar1 * -100;
      local_18._0_3_ = CONCAT12(cVar1 + '0',(undefined2)local_18);
      local_18 = (uint)(uint3)local_18;
      cVar4 = (cVar4 / '\n' + (cVar4 >> 7)) - (char)((longlong)(int)cVar4 * 0x66666667 >> 0x3f);
    }
    local_18 = CONCAT13(cVar4 + '0',(uint3)local_18);
    iVar5 = iVar5 % 10;
  }
  local_14 = CONCAT31(local_14._1_3_,(char)iVar5 + '0');
  thunk_EXT_FUN_0000f636(param_2,&local_18);
  iVar3 = thunk_EXT_FUN_0000f562();
  *(undefined4 *)(param_2 + iVar3) = 0x4e49422e;
  *(undefined1 *)(param_2 + iVar3 + 4) = 0;
  return 1;
}

