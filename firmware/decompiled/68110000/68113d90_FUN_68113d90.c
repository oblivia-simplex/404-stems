// FUN_68113d90 @ 0x68113d90 (258 bytes)

void FUN_68113d90(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_68086940();
  FUN_68085628(param_1,300);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  uRam80b0e44c = 0;
  puVar1 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar2 = FUN_680a88b8(4);
  *puVar1 = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[1] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[2] = uVar2;
  uVar2 = FUN_680a88b8(4);
  puVar1[3] = uVar2;
  *(undefined4 **)(param_1 + 0x2c) = puVar1;
  FUN_68085618(0x80062531);
  if (iRam8300a3dc != 0) {
    return;
  }
  uVar2 = FUN_6809e5d4(1);
  uRam80bcd1ec = 0;
  uStack_24 = uRam801aa2dc;
  uStack_20 = uRam801aa2e0;
  uStack_1c = uRam801aa2e4;
  uStack_18 = uRam801aa2e8;
  uStack_14 = uRam801aa2ec;
  uRam80bcd1e4 = thunk_EXT_FUN_00001018(&uStack_24);
  uStack_44 = uRam801aa2f0;
  uStack_3c = uRam801aa2f8;
  uStack_38 = uRam801aa2fc;
  uStack_34 = uRam801aa300;
  uStack_2c = 0x79726f;
  uStack_30 = 0x74636146;
  uStack_40 = 0x1061;
  uStack_28 = 0x80b1226c;
  uRam80bcd1e8 = thunk_EXT_FUN_0000310c(&uStack_44);
  thunk_EXT_FUN_000032b8(uRam80bcd1e8,0);
  iRam8300a3dc = uVar2;
  return;
}

