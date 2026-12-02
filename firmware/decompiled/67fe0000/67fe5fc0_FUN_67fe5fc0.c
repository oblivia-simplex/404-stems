// FUN_67fe5fc0 @ 0x67fe5fc0 (270 bytes)

undefined4 FUN_67fe5fc0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  (**(code **)(*param_1 + 8))(param_1,0x9c4);
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  if (iVar2 == 0) {
    bVar5 = false;
    do {
      iVar2 = param_1[1] - param_1[2];
      if (iVar2 < 0) {
        iVar2 = iVar2 + 9;
      }
      while (iVar2 != 0) {
        thunk_EXT_FUN_000047f0();
        iVar2 = param_1[1];
        thunk_EXT_FUN_00004814();
        iVar3 = param_1[2];
        if (iVar2 == iVar3) {
          pcVar4 = (char *)0x0;
          cVar1 = MasterStackPointer;
        }
        else {
          iVar2 = iVar3 + 1;
          pcVar4 = (char *)(iVar3 * 0x5800 + -0x7f430d54);
          if (7 < iVar3) {
            iVar2 = 0;
          }
          param_1[2] = iVar2;
          cVar1 = *pcVar4;
        }
        if ((cVar1 == -0x10) && (pcVar4[1] == 'A')) {
          if ((pcVar4[2] == 'z') && (pcVar4[3] == 'z')) {
            param_1[3] = (uint)(byte)pcVar4[5] << 0x15 | (uint)(byte)pcVar4[4] << 0x1c |
                         (uint)(byte)pcVar4[6] << 0xe | (uint)(byte)pcVar4[7] << 7 |
                         (uint)(byte)pcVar4[8];
            param_1[4] = (uint)(byte)pcVar4[10] << 0x15 | (uint)(byte)pcVar4[9] << 0x1c |
                         (uint)(byte)pcVar4[0xb] << 0xe | (uint)(byte)pcVar4[0xc] << 7 |
                         (uint)(byte)pcVar4[0xd];
            return 1;
          }
          if ((pcVar4[2] == 'z') && (pcVar4[3] == '|' && !bVar5)) {
            (**(code **)(*param_1 + 8))(param_1,10000);
            iVar2 = param_1[2];
            bVar5 = true;
          }
        }
        iVar2 = param_1[1] - iVar2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 9;
        }
      }
      iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
    } while (iVar2 == 0);
  }
  param_1[3] = -1;
  param_1[4] = -7;
  return 0;
}

