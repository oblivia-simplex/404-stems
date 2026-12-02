// FUN_680c0130 @ 0x680c0130 (426 bytes)

undefined4 FUN_680c0130(int param_1,int *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  
  iVar6 = *param_2;
  if (iVar6 == 0) {
    iVar6 = 1;
    *param_2 = 1;
  }
  uVar4 = 3000;
  if (3000 < (int)*param_3) {
    uVar4 = *param_3;
  }
  uVar9 = *(uint *)(param_1 + 0x894);
  iVar2 = FUN_67ffba18(*(undefined4 *)(param_1 + 0x89c),uVar4 - 3000);
  if (iVar2 < 0) {
    return 0xfffffffe;
  }
  uVar4 = (iVar6 - 1U) / uVar9;
  iVar6 = (iVar6 - 1U) - uVar4 * uVar9;
  do {
    while( true ) {
      piVar5 = *(int **)(param_1 + 0x850);
      if ((*piVar5 == 0) || ((short)piVar5[0xf] == 1)) {
        iVar2 = piVar5[6];
        if (iVar2 == 0) {
          iVar7 = *(int *)(param_1 + 0x864);
          iVar10 = 0;
          iVar2 = 0x1200;
        }
        else {
          iVar10 = piVar5[1] - iVar2;
          thunk_EXT_FUN_0000f6d8(*(undefined4 *)(param_1 + 0x864),iVar2,iVar10);
          iVar2 = 0x1200 - iVar10;
          iVar7 = *(int *)(param_1 + 0x864) + iVar10;
        }
        iVar2 = FUN_67ffba60(iVar7,1,iVar2,*(undefined4 *)(param_1 + 0x89c),param_1 + 0x8a4,
                             param_1 + 0x8a8);
        if (iVar2 == 0) {
          FUN_67ffba10(*(undefined4 *)(param_1 + 0x89c));
          goto LAB_680c0280;
        }
        iVar3 = FUN_67ffba08();
        if (iVar3 != 0) {
          iVar3 = iVar7 + iVar2;
          *(int *)(param_1 + 0x868) = iVar3;
          *(undefined4 *)(iVar7 + iVar2) = 0;
          iVar2 = iVar2 + 8;
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        FUN_68167bd0(*(undefined4 *)(param_1 + 0x850),*(undefined4 *)(param_1 + 0x864),
                     iVar2 + iVar10);
        *(undefined2 *)(*(int *)(param_1 + 0x850) + 0x3c) = 0;
      }
      iVar2 = FUN_68163758(*(undefined4 *)(param_1 + 0x854));
      if (iVar2 == 0) break;
      iVar2 = *(int *)(param_1 + 0x850);
      uVar1 = *(ushort *)(iVar2 + 0x3c);
      if ((uVar1 < 0x100) && (uVar1 != 1)) goto LAB_680c0280;
      if ((uVar1 == 0x101) &&
         (iVar2 = FUN_68163278(*(int *)(iVar2 + 0x14),*(int *)(iVar2 + 4) - *(int *)(iVar2 + 0x14)),
         0 < iVar2)) {
        FUN_68167c38(*(undefined4 *)(param_1 + 0x850),iVar2);
      }
    }
    uVar9 = (*(int *)(*(int *)(param_1 + 0x850) + 0x14) - *(int *)(param_1 + 0x8a8)) +
            *(int *)(param_1 + 0x8a4);
    if (uVar9 == *param_3) {
      *(uint *)(param_1 + 0x86c) = uVar4;
      FUN_68167d08(*(undefined4 *)(param_1 + 0x858),*(undefined4 *)(param_1 + 0x854));
      *(int *)(param_1 + 0x8b8) = iVar6;
      uVar8 = 0;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      *(undefined4 *)(param_1 + 0x8c0) = 0;
      goto LAB_680c02ae;
    }
  } while (uVar9 <= *param_3);
  *(uint *)(param_1 + 0x86c) = uVar4;
  *param_3 = uVar9;
LAB_680c0280:
  FUN_68167d08(*(undefined4 *)(param_1 + 0x858),*(undefined4 *)(param_1 + 0x854));
  *(int *)(param_1 + 0x8b8) = iVar6;
  uVar8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8bc) = 0;
  *(undefined4 *)(param_1 + 0x8c0) = 0;
  *param_2 = *(int *)(param_1 + 0x894) * *(int *)(param_1 + 0x86c);
LAB_680c02ae:
  FUN_680bfe08(param_1);
  return uVar8;
}

