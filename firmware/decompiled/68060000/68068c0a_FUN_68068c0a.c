// FUN_68068c0a @ 0x68068c0a (536 bytes)

undefined4 FUN_68068c0a(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    FUN_68068a4a(param_1 + 0x4c,3,param_2);
    FUN_68068a4a(param_1,8,param_2 + 3);
    *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(param_1 + 8);
    *(char *)(param_2 + 0xc) = (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
    *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(param_1 + 10);
    *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0xc);
    *(char *)(param_2 + 0xf) = (char)((ushort)*(undefined2 *)(param_1 + 0xc) >> 8);
    *(undefined1 *)(param_2 + 0x10) = *(undefined1 *)(param_1 + 0xb);
    *(undefined1 *)(param_2 + 0x11) = *(undefined1 *)(param_1 + 0xe);
    *(char *)(param_2 + 0x12) = (char)((ushort)*(undefined2 *)(param_1 + 0xe) >> 8);
    *(undefined1 *)(param_2 + 0x13) = *(undefined1 *)(param_1 + 0x10);
    *(char *)(param_2 + 0x14) = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
    *(undefined1 *)(param_2 + 0x15) = *(undefined1 *)(param_1 + 0x22);
    *(undefined1 *)(param_2 + 0x16) = *(undefined1 *)(param_1 + 0x12);
    *(char *)(param_2 + 0x17) = (char)((ushort)*(undefined2 *)(param_1 + 0x12) >> 8);
    *(undefined1 *)(param_2 + 0x18) = *(undefined1 *)(param_1 + 0x14);
    *(char *)(param_2 + 0x19) = (char)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8);
    *(undefined1 *)(param_2 + 0x1a) = *(undefined1 *)(param_1 + 0x20);
    *(char *)(param_2 + 0x1b) = (char)((ushort)*(undefined2 *)(param_1 + 0x20) >> 8);
    *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_1 + 0x18);
    *(char *)(param_2 + 0x1d) = (char)((ushort)*(undefined2 *)(param_1 + 0x18) >> 8);
    *(char *)(param_2 + 0x1e) = (char)((uint)*(undefined4 *)(param_1 + 0x18) >> 0x10);
    *(char *)(param_2 + 0x1f) = (char)((uint)*(undefined4 *)(param_1 + 0x18) >> 0x18);
    *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(param_1 + 0x1c);
    *(char *)(param_2 + 0x21) = (char)((ushort)*(undefined2 *)(param_1 + 0x1c) >> 8);
    *(char *)(param_2 + 0x22) = (char)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x10);
    *(char *)(param_2 + 0x23) = (char)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x18);
    *(undefined1 *)(param_2 + 0x1fe) = 0x55;
    *(undefined1 *)(param_2 + 0x1ff) = 0xaa;
    FUN_68068944(param_1);
    cVar2 = *(char *)(param_1 + 0x50);
    if ((cVar2 == '\0') || (cVar2 == '\x01')) {
      *(undefined1 *)(param_2 + 0x24) = *(undefined1 *)(param_1 + 0x23);
      *(undefined1 *)(param_2 + 0x25) = 0;
      *(undefined1 *)(param_2 + 0x26) = *(undefined1 *)(param_1 + 0x28);
      *(undefined1 *)(param_2 + 0x27) = *(undefined1 *)(param_1 + 0x24);
      *(char *)(param_2 + 0x28) = (char)((ushort)*(undefined2 *)(param_1 + 0x24) >> 8);
      *(char *)(param_2 + 0x29) = (char)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x10);
      *(char *)(param_2 + 0x2a) = (char)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x18);
      FUN_68068a4a(param_1 + 0x29,0xb,param_2 + 0x2b);
      iVar1 = 0x36;
    }
    else {
      if (cVar2 != '\x02') {
        return 4;
      }
      *(undefined1 *)(param_2 + 0x24) = *(undefined1 *)(param_1 + 0x3c);
      *(char *)(param_2 + 0x25) = (char)((ushort)*(undefined2 *)(param_1 + 0x3c) >> 8);
      *(char *)(param_2 + 0x26) = (char)((uint)*(undefined4 *)(param_1 + 0x3c) >> 0x10);
      *(char *)(param_2 + 0x27) = (char)((uint)*(undefined4 *)(param_1 + 0x3c) >> 0x18);
      *(undefined1 *)(param_2 + 0x28) = *(undefined1 *)(param_1 + 0x40);
      *(char *)(param_2 + 0x29) = (char)((ushort)*(undefined2 *)(param_1 + 0x40) >> 8);
      *(undefined1 *)(param_2 + 0x2a) = *(undefined1 *)(param_1 + 0x42);
      *(char *)(param_2 + 0x2b) = (char)((ushort)*(undefined2 *)(param_1 + 0x42) >> 8);
      *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(param_1 + 0x44);
      *(char *)(param_2 + 0x2d) = (char)((ushort)*(undefined2 *)(param_1 + 0x44) >> 8);
      *(char *)(param_2 + 0x2e) = (char)((uint)*(undefined4 *)(param_1 + 0x44) >> 0x10);
      *(char *)(param_2 + 0x2f) = (char)((uint)*(undefined4 *)(param_1 + 0x44) >> 0x18);
      *(undefined1 *)(param_2 + 0x30) = *(undefined1 *)(param_1 + 0x48);
      *(char *)(param_2 + 0x31) = (char)((ushort)*(undefined2 *)(param_1 + 0x48) >> 8);
      *(undefined1 *)(param_2 + 0x32) = *(undefined1 *)(param_1 + 0x4a);
      *(char *)(param_2 + 0x33) = (char)((ushort)*(undefined2 *)(param_1 + 0x4a) >> 8);
      FUN_6807f3a2(param_2 + 0x34,0,0xc);
      *(undefined1 *)(param_2 + 0x40) = *(undefined1 *)(param_1 + 0x23);
      *(undefined1 *)(param_2 + 0x41) = 0;
      *(undefined1 *)(param_2 + 0x42) = *(undefined1 *)(param_1 + 0x28);
      *(undefined1 *)(param_2 + 0x43) = *(undefined1 *)(param_1 + 0x24);
      *(char *)(param_2 + 0x44) = (char)((ushort)*(undefined2 *)(param_1 + 0x24) >> 8);
      *(char *)(param_2 + 0x45) = (char)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x10);
      *(char *)(param_2 + 0x46) = (char)((uint)*(undefined4 *)(param_1 + 0x24) >> 0x18);
      FUN_68068a4a(param_1 + 0x29,0xb,param_2 + 0x47);
      iVar1 = 0x52;
    }
    FUN_68068a4a(param_1 + 0x34,8,param_2 + iVar1);
  }
  return uVar3;
}

