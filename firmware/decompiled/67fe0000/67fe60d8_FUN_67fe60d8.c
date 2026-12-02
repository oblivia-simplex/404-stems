// FUN_67fe60d8 @ 0x67fe60d8 (252 bytes)

int FUN_67fe60d8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = thunk_EXT_FUN_0000f562(param_2);
    iVar3 = FUN_680a8728(iVar2 + 1);
    iVar1 = 0;
    if (iVar3 != 0) {
      thunk_EXT_FUN_0000f64e(iVar3,param_2,iVar2);
      *(undefined1 *)(iVar3 + iVar2) = 0;
      iVar1 = iVar3;
    }
  }
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = thunk_EXT_FUN_0000f562(param_3);
    iVar4 = FUN_680a8728(iVar3 + 1);
    iVar2 = 0;
    if (iVar4 != 0) {
      thunk_EXT_FUN_0000f64e(iVar4,param_3,iVar3);
      *(undefined1 *)(iVar4 + iVar3) = 0;
      iVar2 = iVar4;
    }
  }
  if (iVar1 != 0) {
    iVar6 = *param_1;
    iVar5 = *(int *)(iVar6 + 0x10);
    iVar4 = *(int *)(iVar6 + 0x28);
    iVar3 = 0;
    if (DAT_805924f0 != 0) {
      iVar3 = 0x32;
    }
    iVar7 = iVar5 + 1;
    if (iVar4 == 0) {
      if (DAT_805924f0 == 0) {
        iVar4 = FUN_680a8728(8);
      }
      else {
        iVar4 = FUN_680a8728(iVar3 << 3);
      }
    }
    else if ((DAT_805924f0 &
             0x51eb850 < (iVar7 * -0x3d70a3d7 + 0x51eb850U >> 1 | iVar7 * -0x80000000)) == 0) {
      iVar4 = FUN_6809ad60(iVar4,(iVar3 + iVar7) * 8);
      iVar6 = *param_1;
      iVar7 = *(int *)(iVar6 + 0x10) + 1;
    }
    iVar3 = iVar4 + iVar5 * 8;
    *(int *)(iVar6 + 0x28) = iVar4;
    *(int *)(iVar4 + iVar5 * 8) = iVar1;
    *(int *)(iVar3 + 4) = iVar2;
    *(int *)(iVar6 + 0x10) = iVar7;
    return iVar3;
  }
  return -0x7fa6db08;
}

