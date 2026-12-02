// FUN_67ff89aa @ 0x67ff89aa (208 bytes)

undefined4 FUN_67ff89aa(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [8];
  undefined2 local_88;
  byte local_86;
  undefined1 local_85;
  ushort local_84;
  undefined2 local_82;
  undefined1 local_6e;
  undefined2 local_50;
  undefined4 local_4c;
  ushort local_48;
  ushort local_46;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  ushort local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  uVar2 = 0;
  iVar1 = FUN_68068a68(param_3,auStack_90);
  if (iVar1 == 0) {
    if ((local_34 == -1) || (local_28 == -1)) {
      uVar2 = 7;
    }
    else {
      *param_2 = local_88;
      *(uint *)(param_2 + 2) = (uint)local_84;
      param_2[4] = local_82;
      *(uint *)(param_2 + 6) = (uint)local_86;
      *(undefined1 *)(param_2 + 8) = local_85;
      *(int *)(param_2 + 10) = local_28;
      *(undefined4 *)(param_2 + 0xc) = local_24;
      *(undefined4 *)(param_2 + 0xe) = local_4c;
      *(uint *)(param_2 + 0x10) = (uint)local_48;
      *(uint *)(param_2 + 0x12) = (uint)local_46;
      param_2[0x14] = local_50;
      param_2[0x15] = local_50;
      *(undefined1 *)(param_2 + 0x16) = local_6e;
      *(undefined1 *)((int)param_2 + 0x2d) = local_40;
      *(undefined1 *)(param_2 + 0x17) = local_3f;
      *(undefined1 *)((int)param_2 + 0x2f) = local_3e;
      *(undefined1 *)(param_2 + 0x18) = local_41;
      *(undefined1 *)((int)param_2 + 0x31) = local_41;
      *(uint *)(param_2 + 0x1a) = (uint)local_3c;
      *(undefined4 *)(param_2 + 0x1c) = local_38;
      *(undefined4 *)(param_2 + 0x1e) = local_38;
      *(int *)(param_2 + 0x20) = local_34;
      *(undefined4 *)(param_2 + 0x22) = local_30;
      *(undefined4 *)(param_2 + 0x24) = local_2c;
      *(undefined4 *)(param_2 + 0x28) = local_20;
      *(undefined4 *)(param_2 + 0x2a) = uStack_1c;
      *(undefined4 *)(param_2 + 0x2c) = local_18;
    }
  }
  else {
    uVar2 = FUN_67ff8144(param_1);
  }
  return uVar2;
}

