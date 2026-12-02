// FUN_67fd2d28 @ 0x67fd2d28 (270 bytes)

int FUN_67fd2d28(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort uStack_1c;
  undefined4 uStack_1a;
  
  iVar2 = FUN_67fd44c8(0xa0);
  if (iVar2 < 0x33) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_68086438(0xa0);
    *(short *)(param_1 + 8) = (short)iVar2;
    if (iVar2 < 1) {
      iVar2 = -1;
    }
    else {
      FUN_67fd45a8();
      iVar2 = FUN_67fd5e70(0,0x8020a208);
      if (iVar2 == 1) {
        iVar3 = param_2 + 0x4c;
        iVar2 = func_0x67fd51d0(iVar3);
        if (iVar2 == 0) {
          iVar2 = -1;
        }
        else {
          while (iVar2 = FUN_67fd5340(param_1,*(undefined4 *)(param_2 + 100),param_3), iVar2 == 1) {
            iVar2 = func_0x67fd51d0(iVar3);
            if (iVar2 == 0) {
              FUN_680860b8(*(undefined4 *)(param_2 + 0xb8),&uStack_1c);
              if (((short)uStack_1a != 1) || (uStack_1a._2_2_ != 0)) {
                uStack_1a = 1;
                uStack_1c = uStack_1c + 1;
              }
              if (1 < (short)uStack_1c) {
                sVar1 = func_0x67fd5138(uStack_1c - 1);
                uStack_1c = sVar1 + 1;
              }
              iVar2 = FUN_6806b8d0(&uStack_1c);
              iVar2 = FUN_67fd5e70(iVar2 + -1,0x8020a210);
              if (iVar2 == 1) {
                iVar3 = FUN_68085038((int)*(short *)(param_1 + 8),0x802091c0,7);
                iVar2 = 1;
                if (iVar3 < 0) {
                  iVar2 = -1;
                }
              }
              else {
                iVar2 = -1;
              }
              break;
            }
            iVar2 = FUN_67fd4cb0(iVar3);
            if (iVar2 != 1) break;
          }
        }
      }
      else {
        iVar2 = -1;
      }
    }
  }
  *(ushort *)(param_1 + 0x18) = uStack_1c - 1;
  *(char *)(param_1 + 0x1e) = (char)(uStack_1c - 1);
  return iVar2;
}

