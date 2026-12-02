// FUN_68152c28 @ 0x68152c28 (118 bytes)

void FUN_68152c28(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [3];
  char cStack_21;
  
  FUN_6809da90(auStack_30);
  while ((*(short *)(param_1 + 0x2024) != 0 || (*(short *)(param_1 + 0x203c) != 0))) {
    thunk_EXT_FUN_0001cd04(param_1 + 0x2010,auStack_30);
    FUN_680a01c8(auStack_24);
    func_0x6815c838(auStack_30,auStack_24);
    if (cStack_21 == '\x06') {
      FUN_68010b20(0,auStack_30);
    }
    else if (cStack_21 == '\x05') {
      func_0x680f6640(0x80249734,auStack_24);
    }
    FUN_680a86f0(auStack_24);
  }
  FUN_680a86f0(auStack_30);
  return;
}

