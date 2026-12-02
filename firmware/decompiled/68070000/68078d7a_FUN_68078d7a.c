// FUN_68078d7a @ 0x68078d7a (344 bytes)

int FUN_68078d7a(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  bVar2 = false;
  uVar5 = 0;
  uVar4 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (param_1 == 0) {
    iVar3 = 10;
  }
  else if ((int)((uint)*(ushort *)(param_1 + 0xaa088) << 0x17) < 0) {
    iVar3 = 0xb;
  }
  else {
    iVar3 = FUN_67ff88a8(param_1);
    if (iVar3 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) {
        uVar4 = *(undefined2 *)(param_1 + 0xaa0a0);
        bVar2 = true;
        uVar5 = *(undefined4 *)(param_1 + 0xaa048);
        FUN_680784d4(param_1);
        iVar3 = FUN_68078d06(param_1,0x12,0);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar3 = FUN_68078cc8(param_1,0x12,1);
      if (iVar3 == 0) {
        if (bVar2) {
          *(undefined4 *)(param_1 + 0xaa048) = uVar5;
          *(undefined2 *)(param_1 + 0xaa0a0) = uVar4;
        }
        if ((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1a) < 0) {
          if ((*(char *)(param_1 + 0x2d) == '\x02') &&
             ((int)((uint)*(ushort *)(param_1 + 0xaa0a0) << 0x1e) < 0)) {
            *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) | 4;
            FUN_6807cbd2(param_1);
          }
          else {
            uVar1 = *(ushort *)(param_1 + 0xaa0a0);
            *(ushort *)(param_1 + 0xaa0a0) = uVar1 & 0xfffb;
            if (*(char *)(param_1 + 0x2d) != '\x02') {
              *(ushort *)(param_1 + 0xaa0a0) = uVar1 & 0xfff8;
            }
            iVar3 = FUN_6807dd48(param_1,&uStack_20,&uStack_1c);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          iVar3 = 0;
        }
        else {
          if (*(char *)(param_1 + 0x2d) == '\x03') {
            *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & 0xfffe;
            iVar3 = FUN_68060ade(param_1,1);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          iVar3 = FUN_6807df88(param_1);
          if ((iVar3 == 0) &&
             (((*(char *)(param_1 + 0x2d) != '\x03' || (iVar3 = FUN_6806ba12(param_1), iVar3 == 0))
              && (iVar3 = FUN_68075666(param_1), iVar3 == 0)))) {
            if (*(char *)(param_1 + 0x2d) == '\x02') {
              if ((int)((uint)*(byte *)(param_1 + 0xaa0a0) << 0x1e) < 0) {
                iVar3 = FUN_6807cbd2(param_1);
              }
            }
            else {
              *(ushort *)(param_1 + 0xaa0a0) = *(ushort *)(param_1 + 0xaa0a0) & 0xfffc;
              if ((*(char *)(param_1 + 0x2d) == '\x03') &&
                 (iVar3 = FUN_68060ade(param_1,0,1), iVar3 == 0)) {
                FUN_6806b9e6(param_1);
                *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & 0xfffd;
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}

