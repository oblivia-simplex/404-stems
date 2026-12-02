// FUN_6813cb80 @ 0x6813cb80 (146 bytes)

void FUN_6813cb80(int param_1)

{
  int iVar1;
  
  if ((0 < *(int *)(param_1 + 0xb0)) && (*(int *)(param_1 + 0x120) == 0)) {
    iVar1 = *(int *)(param_1 + 0x11c);
    if ((0 < iVar1) && (*(int *)(param_1 + 0x11c) = iVar1 + -1, iVar1 != 1)) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0xac);
    *(int *)(param_1 + 0xac) = iVar1 + 1;
    if (*(int *)(param_1 + 0xb0) <= iVar1) {
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 5;
    }
    FUN_68095ad8(param_1);
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x72,(int)*(short *)(param_1 + 0x128));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x128) == 1) {
      thunk_EXT_FUN_0000e668(s_SeratoTrackNameModified_trk1_6813cc14);
    }
    FUN_6813c9f0(param_1);
    FUN_680a2b80(0x82e01144,0x72,0,(int)*(short *)(param_1 + 0x128));
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}

