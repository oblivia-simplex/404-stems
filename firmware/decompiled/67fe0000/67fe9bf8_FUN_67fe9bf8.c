// FUN_67fe9bf8 @ 0x67fe9bf8 (144 bytes)

void FUN_67fe9bf8(int param_1)

{
  FUN_680a47c8();
  *(undefined4 *)(param_1 + 0x143ac) = 0;
  *(undefined4 *)(param_1 + 0x143b0) = 0;
  *(undefined1 *)(param_1 + 0x14260) = 0xff;
  if (*(int *)(param_1 + 0x14268) != 0) {
    *(undefined4 *)(param_1 + 0x14268) = 0;
  }
  FUN_680a47b8();
  *(undefined4 *)(param_1 + 0x143e0) = 0;
  *(undefined4 *)(param_1 + 0x287fc) = 0;
  if (-1 < *(int *)(param_1 + 0x2880c)) {
    FUN_67fe4bb8(*(undefined4 *)(&DAT_802e5ffc + *(int *)(param_1 + 0x2880c) * 4));
    *(undefined4 *)(&DAT_802e5ffc + *(int *)(param_1 + 0x2880c) * 4) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2880c) = 0xffffffff;
  FUN_6809ee60();
  if (0 < *(int *)(param_1 + 0x14270)) {
    if (-1 < *(int *)(param_1 + 0x14274)) {
      FUN_6809b378(0x82e111c8);
    }
    *(undefined4 *)(param_1 + 0x14270) = 0;
  }
  *(undefined1 *)(param_1 + 0x14261) = 0xff;
  return;
}

