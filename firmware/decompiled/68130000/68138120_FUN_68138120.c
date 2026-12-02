// FUN_68138120 @ 0x68138120 (186 bytes)

void FUN_68138120(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  if (DAT_805921c4 == '\x01') {
    thunk_EXT_FUN_0000f8ec(param_1 + 0x30,0x805921c6,0xd);
    DAT_805921c4 = '\0';
  }
  if (DAT_805921c5 == '\x01') {
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar2 = 0x1041f004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 4;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 0x12080004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 0x1a001004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 0x104;
    FUN_6809eeb0(*puVar2,4);
    puVar1 = (undefined2 *)puVar2[2];
    *puVar1 = 0x5506;
    *(undefined1 *)(puVar1 + 1) = 0xf7;
    FUN_6809eeb0(puVar2[2],4);
    DAT_805921c5 = 0;
    FUN_68086860(param_1);
    return;
  }
  FUN_68086860(param_1);
  return;
}

