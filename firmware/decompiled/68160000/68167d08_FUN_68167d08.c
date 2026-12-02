// FUN_68167d08 @ 0x68167d08 (104 bytes)

void FUN_68167d08(int param_1,char *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  
  uVar1 = 2;
  if (param_2[1] == '\0') {
    uVar1 = 1;
  }
  if (*param_2 == '\x01') {
    iVar3 = 0xc;
  }
  else if (*param_2 == '\x03') {
    iVar3 = 0x12;
    if (-1 < (int)((uint)(byte)param_2[0x19] << 0x1b)) {
      iVar3 = 0x24;
    }
  }
  else {
    iVar3 = 0x24;
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  *(uint *)(param_1 + 0x1004) = uVar2;
  *(undefined2 *)(param_1 + 0x1008) = uVar1;
  *(short *)(param_1 + 0x100a) = (short)(iVar3 << 5);
  if ((int)((uint)(byte)param_2[0x28] << 0x1e) < 0) {
    pcVar4 = (code *)0x801a3321;
    *(uint *)(param_1 + 0x1004) = uVar2 >> 1;
    *(short *)(param_1 + 0x100a) = (short)(iVar3 << 4);
  }
  else {
    pcVar4 = (code *)0x801a2f29;
  }
  (*pcVar4)();
  *(uint *)(param_1 + 0x1000) = *(uint *)(param_1 + 0x1000) + iVar3 & 0xf;
  return;
}

