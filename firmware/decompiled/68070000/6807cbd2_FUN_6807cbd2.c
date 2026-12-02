// FUN_6807cbd2 @ 0x6807cbd2 (172 bytes)

int FUN_6807cbd2(int param_1)

{
  int iVar1;
  int local_1c;
  int local_18;
  int iStack_14;
  
  if (*(char *)(param_1 + 0x2d) != '\x02') {
    return 0xc;
  }
  iStack_14 = (uint)*(ushort *)(DAT_6807cfdc + param_1) << 0x1e;
  if (-1 < iStack_14) {
    return 0x24;
  }
  if (-1 < (int)((uint)*(ushort *)(DAT_6807cfdc + param_1) << 0x1d)) {
    return 0;
  }
  local_18 = 0;
  local_1c = 0;
  iVar1 = FUN_680781a8(param_1,0xffffffff,&local_18,iStack_14,param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_67ff8420(param_1,*(undefined4 *)(local_18 + 8),*(undefined4 *)(param_1 + 0x20),1,
                       &local_1c);
  if ((iVar1 == 0) && (local_1c == 1)) {
    *(undefined1 *)(*(int *)(local_18 + 8) + 0x1e8) = *(undefined1 *)(param_1 + 0x60);
    *(char *)(*(int *)(local_18 + 8) + 0x1e9) = (char)((ushort)*(undefined2 *)(param_1 + 0x60) >> 8)
    ;
    *(char *)(*(int *)(local_18 + 8) + 0x1ea) =
         (char)((uint)*(undefined4 *)(param_1 + 0x60) >> 0x10);
    *(char *)(*(int *)(local_18 + 8) + 0x1eb) =
         (char)((uint)*(undefined4 *)(param_1 + 0x60) >> 0x18);
    iVar1 = FUN_67ff83ca(param_1,*(undefined4 *)(local_18 + 8),*(undefined4 *)(param_1 + 0x20),1,
                         &local_1c);
    if ((iVar1 == 0) && (iVar1 = 0, local_1c == 1)) goto LAB_67ff86be;
  }
  iVar1 = 0x11;
LAB_67ff86be:
  FUN_680781e0(param_1,local_18);
  return iVar1;
}

