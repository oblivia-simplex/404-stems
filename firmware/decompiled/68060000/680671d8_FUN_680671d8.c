// FUN_680671d8 @ 0x680671d8 (142 bytes)

int FUN_680671d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_24;
  
  iVar4 = 0;
  uVar3 = 0;
  local_24 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_6805859c(param_1);
    if (iVar2 == 0) {
      do {
        cVar1 = *(char *)(param_2 + uVar3 * 0x14 + 9);
        if ((cVar1 == '\x05') || (cVar1 == '\x0f')) {
          iVar4 = *(int *)(param_2 + uVar3 * 0x14 + 0x14) + *(int *)(param_2 + 4);
          break;
        }
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 < 4);
      if (uVar3 == 4) {
        iVar2 = 7;
      }
      else {
        iVar2 = FUN_6805dea0(param_1,param_3,param_4,iVar4,1);
        if (iVar2 == 0) {
          FUN_68067104(param_1,param_3,&local_24);
          if (local_24 == 1) {
            iVar2 = FUN_68066f22(param_3,iVar4,param_2);
          }
          else {
            iVar2 = 6;
          }
        }
      }
    }
  }
  return iVar2;
}

