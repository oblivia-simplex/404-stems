// FUN_680eaf08 @ 0x680eaf08 (248 bytes)

int FUN_680eaf08(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  char local_29;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  char local_1f;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  
  iVar2 = FUN_68152b98(*(undefined4 *)(param_1 + 0x54),param_1 + 0x962,0x8023c5ce);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x44);
    local_1c = 0x46464952;
    iVar4 = iVar3 + 0x24;
    local_14 = 0x45564157;
    local_18 = (undefined1)((uint)iVar4 >> 0x18);
    local_16 = (undefined1)((uint)iVar4 >> 8);
    local_34 = 0x20746d66;
    local_30 = 0x10000000;
    local_2c = 0x100;
    uVar1 = *(ushort *)(param_1 + 0x48);
    local_15 = (undefined1)iVar4;
    local_17 = (undefined1)((uint)iVar4 >> 0x10);
    local_28 = 0x80bb0000;
    iVar4 = (uint)uVar1 * 96000;
    local_1e = 0x1000;
    local_24 = (undefined1)((uint)iVar4 >> 0x18);
    local_21 = 0;
    local_29 = (char)uVar1;
    local_22 = (undefined1)((uint)iVar4 >> 8);
    local_2a = (undefined1)(uVar1 >> 8);
    local_1f = local_29 << 1;
    local_20 = (undefined1)(uVar1 >> 7);
    local_35 = (undefined1)iVar3;
    local_3c = 0x61746164;
    local_38 = (undefined1)((uint)iVar3 >> 0x18);
    local_36 = (undefined1)((uint)iVar3 >> 8);
    local_37 = (undefined1)((uint)iVar3 >> 0x10);
    local_23 = (undefined1)((uint)iVar4 >> 0x10);
    FUN_68056300(*(undefined4 *)(param_1 + 0x54),&local_1c,0xc);
    FUN_68056300(*(undefined4 *)(param_1 + 0x54),&local_34,0x18);
    FUN_68056300(*(undefined4 *)(param_1 + 0x54),&local_3c,8);
  }
  return iVar2;
}

