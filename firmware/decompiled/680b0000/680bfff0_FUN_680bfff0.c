// FUN_680bfff0 @ 0x680bfff0 (278 bytes)

uint FUN_680bfff0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x880);
    do {
      piVar3 = *(int **)(param_1 + 0x850);
      if ((*piVar3 == 0) || ((short)piVar3[0xf] == 1)) {
        iVar4 = piVar3[6];
        if (iVar4 == 0) {
          iVar6 = *(int *)(param_1 + 0x864);
          iVar5 = 0;
          iVar4 = 0x1200;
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
          FUN_67ffba10(*(undefined4 *)(param_1 + 0x89c));
          goto LAB_680c00f8;
        }
        iVar2 = FUN_67ffba08();
        if (iVar2 != 0) {
          iVar2 = iVar6 + iVar4;
          *(int *)(param_1 + 0x868) = iVar2;
          *(undefined4 *)(iVar6 + iVar4) = 0;
          iVar4 = iVar4 + 8;
          *(undefined4 *)(iVar2 + 4) = 0;
        }
        FUN_68167bd0(*(undefined4 *)(param_1 + 0x850),*(undefined4 *)(param_1 + 0x864),iVar4 + iVar5
                    );
        *(undefined2 *)(*(int *)(param_1 + 0x850) + 0x3c) = 0;
      }
      iVar4 = FUN_68163c80(*(undefined4 *)(param_1 + 0x854));
      if (iVar4 == -1) {
        iVar4 = *(int *)(param_1 + 0x850);
        uVar1 = *(ushort *)(iVar4 + 0x3c);
        if ((uVar1 < 0x100) && (uVar1 != 1)) {
LAB_680c00f8:
          return *(int *)(param_1 + 0x880) - iVar7;
        }
        if ((uVar1 == 0x101) &&
           (iVar4 = FUN_68163278(*(int *)(iVar4 + 0x14),*(int *)(iVar4 + 4) - *(int *)(iVar4 + 0x14)
                                ), 0 < iVar4)) {
          FUN_68167c38(*(undefined4 *)(param_1 + 0x850),iVar4);
        }
      }
      else {
        FUN_680bfe08(param_1);
      }
    } while ((uint)(*(int *)(param_1 + 0x880) - iVar7) < param_2);
  }
  return param_2;
}

