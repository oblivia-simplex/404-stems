// FUN_68113b00 @ 0x68113b00 (634 bytes)

undefined4 FUN_68113b00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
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
  
  iVar2 = FUN_68084a40();
  if (iVar2 == 0) {
    if ((param_2 == 0x24) && (iVar2 = FUN_68011c68(), iVar2 == 0)) {
      if (iRam8300a3dc == 0) {
        iVar2 = FUN_6809e5d4(1);
        iRam80bcd1ec = 0;
        uStack_30 = uRam801aa2dc;
        uStack_2c = uRam801aa2e0;
        uStack_28 = uRam801aa2e4;
        uStack_24 = uRam801aa2e8;
        uStack_20 = uRam801aa2ec;
        uRam80bcd1e4 = thunk_EXT_FUN_00001018(&uStack_30);
        uStack_50 = uRam801aa2f0;
        uStack_48 = uRam801aa2f8;
        uStack_44 = uRam801aa2fc;
        uStack_40 = uRam801aa300;
        uStack_38 = 0x79726f;
        uStack_3c = 0x74636146;
        uStack_4c = 0x1061;
        uStack_34 = 0x80b1226c;
        uRam80bcd1e8 = thunk_EXT_FUN_0000310c(&uStack_50);
        thunk_EXT_FUN_000032b8(uRam80bcd1e8,0);
        iRam8300a3dc = iVar2;
      }
      else {
        if (iRam80bcd1ec == 4) {
          FUN_680d3878();
          iVar2 = FUN_6809e5d4(1);
          iRam80bcd1ec = 0;
          uStack_30 = uRam801aa2dc;
          uStack_2c = uRam801aa2e0;
          uStack_28 = uRam801aa2e4;
          uStack_24 = uRam801aa2e8;
          uStack_20 = uRam801aa2ec;
          uRam80bcd1e4 = thunk_EXT_FUN_00001018(&uStack_30);
          uStack_50 = uRam801aa2f0;
          uStack_48 = uRam801aa2f8;
          uStack_44 = uRam801aa2fc;
          uStack_40 = uRam801aa300;
          uStack_38 = 0x79726f;
          uStack_3c = 0x74636146;
          uStack_4c = 0x1061;
          uStack_34 = 0x80b1226c;
          uRam80bcd1e8 = thunk_EXT_FUN_0000310c(&uStack_50);
          thunk_EXT_FUN_000032b8(uRam80bcd1e8,0);
          iRam8300a3dc = iVar2;
        }
        thunk_EXT_FUN_00001106(uRam80bcd1e4,1);
        puVar8 = *(undefined4 **)(param_1 + 0x2c);
        *(undefined4 *)*puVar8 = 0x1041f004;
        FUN_6809eeb0(*puVar8,4);
        *(undefined4 *)*puVar8 = 4;
        FUN_6809eeb0(*puVar8,4);
        *(undefined4 *)*puVar8 = 0x12080004;
        FUN_6809eeb0(*puVar8,4);
        *(undefined4 *)*puVar8 = 0x1b001004;
        FUN_6809eeb0(*puVar8,4);
        *(undefined4 *)*puVar8 = 4;
        FUN_6809eeb0(*puVar8,4);
        puVar3 = (undefined2 *)puVar8[2];
        *puVar3 = 0x5506;
        *(undefined1 *)(puVar3 + 1) = 0xf7;
        FUN_6809eeb0(puVar8[2],4);
        iVar2 = 0;
        iVar5 = -0x78;
        do {
          iVar1 = iVar2 * 3;
          *(undefined4 *)(iVar2 + -0x7c004c00) = *(undefined4 *)(iVar5 + -0x7fde8770);
          iVar4 = iVar2 + 0x28;
          uVar7 = *(undefined4 *)(iVar5 + -0x7fde8740);
          uVar6 = *(undefined4 *)(iVar5 + -0x7fde8734);
          uVar10 = *(undefined4 *)(iVar5 + -0x7fde8704);
          *(undefined4 *)(&DAT_83ffb404 + iVar2) = *(undefined4 *)(iVar1 + -0x7fde87dc);
          *(undefined4 *)(&DAT_83ffb408 + iVar2) = *(undefined4 *)(iVar1 + -0x7fde87d0);
          *(undefined4 *)(iVar2 + -0x7c004bf4) = *(undefined4 *)(iVar1 + -0x7fde87c4);
          uVar9 = *(undefined4 *)(iVar1 + -0x7fde87a0);
          *(undefined4 *)(iVar2 + -0x7c004bf0) = uVar7;
          uVar7 = *(undefined4 *)(iVar1 + -0x7fde8794);
          *(undefined4 *)(iVar2 + -0x7c004bec) = uVar6;
          *(undefined4 *)(iVar2 + -0x7c004be0) = *(undefined4 *)(iVar1 + -0x7fde8788);
          *(undefined4 *)(iVar2 + -0x7c004be8) = uVar9;
          *(undefined4 *)(iVar2 + -0x7c004be4) = uVar7;
          *(undefined4 *)(iVar2 + -0x7c004bdc) = uVar10;
          iVar2 = iVar4;
          iVar5 = iVar5 + 0x78;
        } while (iVar4 != 0x758);
        DAT_833b8505 = 1;
        FUN_680a29c8();
      }
      FUN_68086860(param_1);
      return 1;
    }
  }
  else {
    if (param_2 == 0x23) {
      FUN_68084a48(param_1);
      return 1;
    }
    if (param_2 == 0x24) {
      FUN_68084ae0(param_1);
    }
  }
  return 1;
}

