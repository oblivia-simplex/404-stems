// FUN_68046198 @ 0x68046198 (182 bytes)

void FUN_68046198(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = param_5 - param_3;
  uVar6 = uVar7 + 1;
  if (0 < (int)uVar6) {
    uVar1 = *(undefined1 *)(param_1 + 0x2c);
    iVar2 = (param_4 - param_2) + 1;
    iVar8 = (int)*(short *)(*(int *)(param_1 + 4) + 0xc);
    uVar4 = uVar6 & 3;
    iVar3 = iVar8 * param_3 + *(int *)(*(int *)(param_1 + 4) + 4) + param_2;
    if (uVar4 != 0) {
      thunk_EXT_FUN_0000f83a(iVar3,iVar2,uVar1);
      iVar3 = iVar3 + iVar8;
      uVar6 = uVar7;
      if (uVar4 != 1) {
        thunk_EXT_FUN_0000f83a(iVar3,iVar2,uVar1);
        iVar3 = iVar3 + iVar8;
        if (uVar4 == 2) {
          uVar6 = uVar7 - 1;
        }
        else {
          thunk_EXT_FUN_0000f83a(iVar3,iVar2,uVar1);
          iVar3 = iVar3 + iVar8;
          uVar6 = uVar7 - 2;
        }
      }
    }
    if (uVar7 < 3) {
      return;
    }
    iVar5 = uVar6 + 4;
    do {
      thunk_EXT_FUN_0000f83a(iVar3,iVar2,uVar1);
      thunk_EXT_FUN_0000f83a(iVar3 + iVar8,iVar2,uVar1);
      iVar3 = iVar3 + iVar8 + iVar8;
      thunk_EXT_FUN_0000f83a(iVar3,iVar2,uVar1);
      iVar3 = iVar3 + iVar8;
      thunk_EXT_FUN_0000f83a(iVar3,iVar2,uVar1);
      iVar5 = iVar5 + -4;
      iVar3 = iVar3 + iVar8;
    } while (4 < iVar5);
  }
  return;
}

