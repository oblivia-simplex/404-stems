// FUN_680af490 @ 0x680af490 (96 bytes)

void FUN_680af490(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  *(undefined1 *)((int)param_1 + 0x57) = 1;
  if ((((iVar2 != 0) && (iVar1 = FUN_67feb2f8(iVar2), iVar1 != 0)) && (*(int *)param_1[1] == 1)) &&
     (iVar2 = FUN_680ab728(iVar2), iVar2 < 0)) {
    if (*param_1 != 0) {
      func_0x6801c180(param_1[0xb],*(undefined4 *)(*param_1 + 0x14274));
      *(undefined1 *)((int)param_1 + 0x57) = 0;
      return;
    }
    func_0x6801c180(param_1[0xb],0xffffffff);
    *(undefined1 *)((int)param_1 + 0x57) = 0;
    return;
  }
  *(undefined1 *)((int)param_1 + 0x57) = 0;
  return;
}

