// FUN_68057fb0 @ 0x68057fb0 (120 bytes)

int FUN_68057fb0(undefined4 param_1,int param_2,short *param_3,undefined4 param_4,undefined4 param_5
                )

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int local_78 [3];
  char local_6b;
  int local_60 [17];
  
  *param_3 = -1;
  iVar1 = FUN_6805c39a(param_1,local_78,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = 0;
    do {
      if (local_60[uVar2 * 5] == param_2) {
        *param_3 = (short)uVar2;
        break;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 4);
    if (*param_3 == -1) {
      sVar3 = 3;
      do {
        iVar1 = FUN_6805c3d4(param_1,local_78,param_4,param_5);
        if (iVar1 != 0) {
          return iVar1;
        }
      } while ((local_6b == '\x05') || (sVar3 = sVar3 + 1, local_60[0] + local_78[0] != param_2));
      *param_3 = sVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}

