// FUN_68103930 @ 0x68103930 (122 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68103930(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_24 [16];
  undefined1 auStack_14 [4];
  
  uVar1 = thunk_FUN_6809fab0(0);
  if (uVar1 < 0x80) {
    func_0x68096e90(auStack_14);
  }
  _DAT_802496f0 = 0xffff;
  uVar2 = sys_get(&DAT_80591adc,0x24,0);
  FUN_68033728(&DAT_80591adc,auStack_24,0x24,uVar2,0);
  FUN_6809ee20();
  FUN_68085638();
  puVar3 = *(undefined4 **)(param_1 + 0x1a78);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_680a88f8(*puVar3);
    FUN_680a88f8(puVar3[1]);
    FUN_680a88f8(puVar3[2]);
    FUN_680a88f8(puVar3[3]);
    thunk_FUN_680a8768(puVar3);
  }
  return;
}

