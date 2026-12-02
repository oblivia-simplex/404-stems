// FUN_68060bd0 @ 0x68060bd0 (170 bytes)

undefined4 FUN_68060bd0(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_80 [8];
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined4 local_74;
  undefined2 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined1 local_3e;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  uVar2 = 0;
  iVar1 = FUN_6805f74e(param_3,auStack_80);
  if (iVar1 == 0) {
    *param_2 = local_32;
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 2) = local_74;
    *(undefined4 *)(param_2 + 6) = local_30;
    *(undefined1 *)(param_2 + 8) = local_76;
    *(undefined4 *)(param_2 + 10) = local_50;
    *(undefined4 *)(param_2 + 0xc) = local_68;
    *(undefined4 *)(param_2 + 0xe) = local_60;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x12) = local_38;
    *(undefined1 *)(param_2 + 0x16) = 0xf8;
    param_2[0x14] = local_70;
    param_2[0x2e] = local_40;
    *(undefined1 *)(param_2 + 0x2f) = local_3e;
    *(undefined1 *)((int)param_2 + 0x2d) = local_33;
    *(undefined1 *)(param_2 + 0x17) = local_78;
    *(undefined1 *)((int)param_2 + 0x2f) = local_77;
    *(undefined4 *)(param_2 + 0x1a) = 0;
    *(undefined1 *)(param_2 + 0x18) = local_34;
    *(undefined4 *)(param_2 + 0x1c) = local_2c;
    *(undefined4 *)(param_2 + 0x20) = local_28;
    *(undefined4 *)(param_2 + 0x22) = local_48;
    *(undefined4 *)(param_2 + 0x24) = local_44;
    *(undefined4 *)(param_2 + 0x28) = local_20;
    *(undefined4 *)(param_2 + 0x2a) = uStack_1c;
    *(undefined4 *)(param_2 + 0x2c) = local_18;
  }
  else {
    uVar2 = FUN_67ff8144(param_1);
  }
  return uVar2;
}

