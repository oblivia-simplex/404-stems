// FUN_68117098 @ 0x68117098 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68117098(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  if (param_2 != 0) {
    return;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0xd,0);
  *(int *)(param_1 + 0x1a88) = iVar2;
  if (-1 < iVar2) {
                    /* "MULTIPAD" */
    FUN_6809e748(0x82dfd314,0xd,s_MULTIPAD_68117128);
    func_0x680ebd40(0x82e024f4,*(undefined4 *)(param_1 + 0x1a88));
    (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0xd,&iStack_24,&iStack_28,0);
    iRam82e01328 = -1;
    if (iStack_28 < -1) {
      iRam82e01328 = iStack_28;
    }
    if (iRam82e01328 < iStack_24) {
      iRam82e01328 = iStack_24;
    }
    uStack_20 = 2;
    uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
    uStack_1c = 0xd;
    iVar2 = FUN_680a6c30(0x82e01148);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        puVar1 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,&uStack_20);
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x1a84) = 0;
  uVar3 = FUN_68087d80(param_1,0);
  thunk_EXT_FUN_0000f4a8
            (s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84,s_Select_a_PATTERN_68117114);
  _DAT_802458a4 = uVar3;
                    /* "Select a PATTERN" */
  if (DAT_8024589c == '\0') {
    return;
  }
  _DAT_802458a0 = 3;
  DAT_805922ac = 1;
  return;
}

