// FUN_680bf908 @ 0x680bf908 (304 bytes)

undefined4 FUN_680bf908(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  do {
    piVar3 = *(int **)(param_1 + 0x850);
    if ((*piVar3 == 0) || ((short)piVar3[0xf] == 1)) {
      iVar4 = piVar3[6];
      if (iVar4 == 0) {
        iVar6 = *(int *)(param_1 + 0x864);
        iVar4 = 0x1200;
        iVar5 = 0;
      }
      else {
        iVar5 = piVar3[1] - iVar4;
        thunk_EXT_FUN_0000f6d8(*(undefined4 *)(param_1 + 0x864),iVar4,iVar5);
        iVar4 = 0x1200 - iVar5;
        iVar6 = *(int *)(param_1 + 0x864) + iVar5;
      }
      iVar4 = FUN_67ffba60(iVar6,1,iVar4,*(undefined4 *)(param_1 + 0x89c),param_1 + 0x8a4,
                           param_1 + 0x8a8);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      iVar2 = FUN_67ffba08(*(undefined4 *)(param_1 + 0x89c));
      if (iVar2 != 0) {
        iVar2 = iVar6 + iVar4;
        *(int *)(param_1 + 0x868) = iVar2;
        *(undefined4 *)(iVar6 + iVar4) = 0;
        iVar4 = iVar4 + 8;
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      FUN_68167bd0(*(undefined4 *)(param_1 + 0x850),*(undefined4 *)(param_1 + 0x864),iVar4 + iVar5);
      *(undefined2 *)(*(int *)(param_1 + 0x850) + 0x3c) = 0;
    }
    iVar4 = FUN_68163c80(*(undefined4 *)(param_1 + 0x854));
    if (iVar4 == -1) {
      iVar4 = *(int *)(param_1 + 0x850);
      uVar1 = *(ushort *)(iVar4 + 0x3c);
      if ((uVar1 < 0x100) && (uVar1 != 1)) {
        return 0xffffffff;
      }
      if ((uVar1 == 0x101) &&
         (iVar4 = FUN_68163278(*(int *)(iVar4 + 0x14),*(int *)(iVar4 + 4) - *(int *)(iVar4 + 0x14)),
         0 < iVar4)) {
        FUN_68167c38(*(undefined4 *)(param_1 + 0x850),iVar4);
      }
    }
    else {
      FUN_680bfe08(param_1);
      FUN_68167f80(param_1 + 0x85c,*(undefined4 *)(*(int *)(param_1 + 0x854) + 0x20),
                   *(undefined4 *)(*(int *)(param_1 + 0x854) + 0x24));
      iVar4 = func_0x68167fc0(*(undefined4 *)(param_1 + 0x85c),*(undefined4 *)(param_1 + 0x860),
                              param_2,param_3);
      if (0 < iVar4) {
        FUN_68163758(*(undefined4 *)(param_1 + 0x854),*(undefined4 *)(param_1 + 0x850));
        FUN_68167d08(*(undefined4 *)(param_1 + 0x858),*(undefined4 *)(param_1 + 0x854));
        *(undefined4 *)(param_1 + 0x8b8) = 0;
        return 0;
      }
    }
  } while( true );
}

