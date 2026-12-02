// FUN_67fd76b8 @ 0x67fd76b8 (150 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd76b8(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (_DAT_82e10368 != (int *)0x0) {
    piVar3 = _DAT_82e10368;
    do {
      if ((((*(char *)((int)piVar3 + 0x1a) == '\0') &&
           (thunk_EXT_FUN_0000e668(s_FilterByUndo_cpt__d_67fdaf9c,param_2),
           (uint)*(ushort *)(piVar3 + 6) == (param_2 & 0xffff))) &&
          (*(char *)(param_1 + 1) == *(char *)((int)piVar3 + 0x11))) &&
         ((*(char *)(param_1 + 2) == *(char *)((int)piVar3 + 0x12) &&
          (*(char *)(param_1 + 3) == *(char *)((int)piVar3 + 0x13))))) {
        thunk_EXT_FUN_0000e668(s________________UNDO_CutElement_c_67fdafb4,param_2);
        iVar2 = *piVar3;
        piVar1 = (int *)piVar3[1];
        if (iVar2 != 0) {
          *(int **)(iVar2 + 4) = piVar1;
        }
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar2;
        }
        if (_DAT_82e10368 == piVar3) {
          _DAT_82e10368 = piVar1;
        }
        thunk_FUN_680a8768(piVar3);
        return 1;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}

