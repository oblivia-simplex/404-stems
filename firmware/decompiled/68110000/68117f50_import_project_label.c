// import_project_label @ 0x68117f50 (234 bytes)
// "Import PROJ:%02d"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* "Import PROJ:%02d" */

void import_project_label(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [32];
  
  piVar2 = (int *)(param_1 + 0x1a74);
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (iVar1 == 0) {
    if (DAT_80591b64 != '\0') {
      _DAT_802496f0 = 0xffff;
    }
  }
  else if (*(int *)(param_1 + 0x1a90) == 1) {
                    /* "Import PROJ:%02d" */
    thunk_EXT_FUN_0000e680(auStack_38,s_Import_PROJ__02d_68118040,*(int *)(param_1 + 0x1a8c) + 1);
    FUN_68099ab0(auStack_38,100);
  }
  DAT_80591b64 = (char)iVar1;
  if (((int *)*piVar2 == (int *)0x0) ||
     (iVar1 = (**(code **)(*(int *)*piVar2 + 0x100))(), iVar1 == 0)) {
    prm_set(&DAT_82e009d0,0x85,0xffffffff,0xffffffff);
    prm_set(&DAT_82e009d0,0x86,0xffffffff,0xffffffff);
    piVar2 = (int *)*piVar2;
  }
  else {
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 == (int *)0x0) {
    if (_DAT_80591b68 != 0) {
      _DAT_802496f0 = 0xffff;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x100))();
    if (iVar1 != _DAT_80591b68) {
      _DAT_802496f0 = 0xffff;
    }
  }
  _DAT_80591b68 = iVar1;
                    /* "A:/" */
  iVar1 = FUN_68094b50(s_A___8023c3db);
  if (iVar1 < 0) {
    FUN_68096e48();
    return;
  }
  return;
}

