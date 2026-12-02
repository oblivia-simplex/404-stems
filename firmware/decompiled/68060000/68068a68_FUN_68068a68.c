// FUN_68068a68 @ 0x68068a68 (528 bytes)

undefined4 FUN_68068a68(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar4 = 1;
  }
  else {
    FUN_68068a2c(param_1,3,param_2 + 0x4c);
    FUN_68068a2c(param_1 + 3,8,param_2);
    *(undefined2 *)(param_2 + 8) = *(undefined2 *)(param_1 + 0xb);
    *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 0xd);
    *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 0xe);
    *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(param_1 + 0x10);
    *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(param_1 + 0x11);
    uVar2 = *(ushort *)(param_1 + 0x13);
    *(ushort *)(param_2 + 0x10) = uVar2;
    *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)(param_1 + 0x15);
    uVar1 = *(ushort *)(param_1 + 0x16);
    *(ushort *)(param_2 + 0x12) = uVar1;
    *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(param_1 + 0x1a);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
    uVar5 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_2 + 0x1c) = uVar5;
    if (uVar2 != 0) {
      uVar5 = (uint)uVar2;
    }
    *(uint *)(param_2 + 0x68) = uVar5;
    if (uVar1 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_2 + 0x3c) = uVar4;
      *(undefined4 *)(param_2 + 0x6c) = uVar4;
    }
    else {
      *(undefined4 *)(param_2 + 0x3c) = 0;
      *(uint *)(param_2 + 0x6c) = (uint)uVar1;
    }
    FUN_68068944(param_2);
    cVar3 = *(char *)(param_2 + 0x50);
    if ((cVar3 == '\0') || (cVar3 == '\x01')) {
      if (*(short *)(param_2 + 0x12) != 0) {
        *(undefined2 *)(param_2 + 0x40) = 0;
        *(undefined2 *)(param_2 + 0x42) = 0;
        *(undefined4 *)(param_2 + 0x44) = 0;
        *(undefined2 *)(param_2 + 0x48) = 0;
        *(undefined2 *)(param_2 + 0x4a) = 0;
        *(undefined1 *)(param_2 + 0x23) = *(undefined1 *)(param_1 + 0x24);
        *(undefined1 *)(param_2 + 0x28) = *(undefined1 *)(param_1 + 0x26);
        *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x27);
        FUN_68068a2c(param_1 + 0x2b,0xb,param_2 + 0x29);
        FUN_68068a2c(param_1 + 0x36,8,param_2 + 0x34);
LAB_6806923e:
        cVar3 = *(char *)(param_2 + 0x50);
        uVar4 = 0;
        if ((cVar3 == '\0') || (cVar3 == '\x01')) {
          *(byte *)(param_2 + 0x4f) = *(byte *)(param_2 + 0xb);
          *(uint *)(param_2 + 0x58) = (uint)*(ushort *)(param_2 + 0xc);
          *(uint *)(param_2 + 0x5c) =
               (uint)*(byte *)(param_2 + 0xb) * *(int *)(param_2 + 0x6c) +
               (uint)*(ushort *)(param_2 + 0xc);
        }
        else if (cVar3 == '\x02') {
          *(int *)(param_2 + 0x5c) =
               (*(int *)(param_2 + 0x44) + -2 << *(sbyte *)(param_2 + 0x52)) +
               *(int *)(param_2 + 0x60);
          if ((int)((uint)*(ushort *)(param_2 + 0x40) << 0x18) < 0) {
            uVar5 = *(ushort *)(param_2 + 0x40) & 7;
            *(undefined1 *)(param_2 + 0x4f) = 1;
            if (uVar5 < *(byte *)(param_2 + 0xb)) {
              *(uint *)(param_2 + 0x58) =
                   uVar5 * *(int *)(param_2 + 0x6c) + (uint)*(ushort *)(param_2 + 0xc);
            }
            else {
              uVar4 = 4;
            }
          }
          else {
            *(undefined1 *)(param_2 + 0x4f) = *(undefined1 *)(param_2 + 0xb);
            *(uint *)(param_2 + 0x58) = (uint)*(ushort *)(param_2 + 0xc);
          }
        }
        return uVar4;
      }
    }
    else if (((cVar3 == '\x02') && (*(short *)(param_2 + 0x10) == 0)) &&
            (*(short *)(param_2 + 0x12) == 0)) {
      *(undefined2 *)(param_2 + 0x40) = *(undefined2 *)(param_1 + 0x28);
      *(undefined2 *)(param_2 + 0x42) = *(undefined2 *)(param_1 + 0x2a);
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined2 *)(param_2 + 0x48) = *(undefined2 *)(param_1 + 0x30);
      *(undefined2 *)(param_2 + 0x4a) = *(undefined2 *)(param_1 + 0x32);
      *(undefined1 *)(param_2 + 0x23) = *(undefined1 *)(param_1 + 0x40);
      *(undefined1 *)(param_2 + 0x28) = *(undefined1 *)(param_1 + 0x42);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x43);
      FUN_68068a2c(param_1 + 0x47,0xb,param_2 + 0x29);
      FUN_68068a2c(param_1 + 0x52,8,param_2 + 0x34);
      if (*(short *)(param_2 + 0x42) == 0) goto LAB_6806923e;
    }
    uVar4 = 4;
  }
  return uVar4;
}

