// FUN_68076b86 @ 0x68076b86 (280 bytes)

int FUN_68076b86(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_40 [4];
  int local_3c [2];
  int local_34;
  
  uVar3 = 0;
  local_3c[0] = 0;
  if ((param_1 == 0) || (local_34 = *(int *)(param_1 + 0x22c), local_34 == 0)) {
    iVar1 = 10;
  }
  else {
    local_40[0] = 5;
    iVar1 = FUN_6807ece0(local_34,local_40,*(undefined4 *)(param_1 + 0x23c),
                         *(undefined2 *)(param_1 + 0x240),1,local_3c,0,0);
    if (iVar1 == 0) {
      if (local_3c[0] == 1) {
        if (*(char *)(param_1 + 0x259) == '\0') {
          return 0;
        }
        local_40[0] = 0x40;
        uVar2 = *(ushort *)(param_1 + 0x240) + 0x20;
        if (uVar2 < **(ushort **)(param_1 + 0x22c)) {
          uVar5 = *(undefined4 *)(param_1 + 0x23c);
          uVar3 = uVar2 & 0xffff;
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0x268);
        }
        uVar2 = (uint)(**(ushort **)(param_1 + 0x22c) <= uVar2);
        iVar1 = FUN_6807ece0(local_34,local_40,uVar5,uVar3,1,local_3c,0,0);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (local_3c[0] == 1) {
          local_40[0] = 0x41;
          uVar4 = 1;
          while( true ) {
            if (*(byte *)(param_1 + 0x259) <= uVar4) {
              if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
                FUN_68079ac2(local_34,param_1);
              }
              iVar1 = FUN_6807849c(local_34,0);
              return iVar1;
            }
            if (uVar3 + 0x20 < (uint)**(ushort **)(param_1 + 0x22c)) {
              uVar3 = uVar3 + 0x20 & 0xffff;
            }
            else {
              iVar1 = uVar2 * 4;
              uVar3 = 0;
              uVar2 = uVar2 + 1;
              uVar5 = *(undefined4 *)(param_1 + iVar1 + 0x268);
            }
            iVar1 = FUN_6807ece0(local_34,local_40,uVar5,uVar3,1,local_3c,0,0);
            if ((iVar1 == 0) && (local_3c[0] != 1)) break;
            uVar4 = uVar4 + 1;
            if (iVar1 != 0) {
              return iVar1;
            }
          }
        }
      }
      iVar1 = 0x11;
    }
  }
  return iVar1;
}

