// FUN_68102c68 @ 0x68102c68 (240 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68102c68(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [32];
  
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x1a7c) == '\0') {
      if ((*(char *)(param_1 + 0x1a7d) != '\0') && (0x7fffffff < _DAT_82dfd318)) {
        FUN_68096e48();
      }
    }
    else {
      if (*(int *)(param_1 + 0x1a70) != 0) {
        FUN_6808a910(param_1 + 0x38,1,1);
        *(int *)(param_1 + 0x1a70) = 0;
      }
      if ((*(int *)(param_1 + 0x1a94) == 0) && (0x7fffffff < _DAT_82dfd318)) {
        iVar1 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
                    /* "Load Project %02d" */
        thunk_EXT_FUN_0000e680(auStack_30,s_Load_Project__02d_68102d5c,iVar1 + 1);
        FUN_6809e748(0x82dfd314,0xd,auStack_30);
        _DAT_802496f0 = 0xffff;
        *(undefined2 *)(param_1 + 0x1a7c) = 0x100;
        return 0x100;
      }
    }
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x84,0);
                    /* "A:/" */
  if (((iVar1 != 0) || (iVar2 = FUN_6809ef98(0x82e01144,0x85,0), iVar1 = 0, iVar2 != 0)) &&
     (iVar1 = FUN_68094b50(s_A___8023c3db), iVar1 < 0)) {
    _DAT_8024587c = 0xfffe;
    _DAT_80592438 = CONCAT11(DAT_80592439,1);
    if (DAT_80592439 == '\0') {
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = 0x100;
      DAT_8059243a = 0;
    }
    FUN_6809a420(0x80591b24);
    return 1;
  }
  return iVar1;
}

