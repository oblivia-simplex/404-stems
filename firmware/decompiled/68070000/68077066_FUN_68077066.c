// FUN_68077066 @ 0x68077066 (280 bytes)

int FUN_68077066(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  int local_28;
  
  thunk_EXT_FUN_0000f89e(auStack_68,0x40);
  if ((param_1 == 0) || (puVar2 = *(ushort **)(param_1 + 0x22c), puVar2 == (ushort *)0x0)) {
    iVar1 = 10;
  }
  else if (*(uint *)(param_1 + 0x23c) < *(uint *)(puVar2 + 0x22)) {
    iVar1 = 0x1c;
  }
  else if (*(uint *)(param_1 + 0x23c) < *(uint *)(puVar2 + 10)) {
    if ((*(int *)(param_1 + 0x234) == 1) ||
       (((*(char *)((int)puVar2 + 0x2d) == '\x02' || (*(char *)((int)puVar2 + 0x2d) == '\x03')) &&
        (*(int *)(param_1 + 0x234) == *(int *)(puVar2 + 0xe))))) {
      iVar1 = 0xe;
    }
    else {
      if (param_2 == 1) {
        *(uint *)(param_1 + 0x208) = *(uint *)(param_1 + 0x208) | 0x20;
      }
      iVar1 = FUN_6807656a(param_1,param_1 + 0x25a);
      if (iVar1 == 0) {
        uVar4 = (uint)*(ushort *)(param_1 + 0x240);
        uVar5 = *(undefined4 *)(param_1 + 0x23c);
        FUN_6807648c(auStack_68,param_1);
        FUN_680764f4(auStack_48,param_1);
        if (uVar4 + 0x20 < (uint)*puVar2) {
          iVar1 = FUN_6807ece0(puVar2,auStack_68,uVar5,uVar4,0x40,&local_28,0,0);
          if (iVar1 == 0) {
            if (local_28 == 0x40) {
LAB_68077166:
              if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
                FUN_68079aa6(puVar2,param_1);
              }
            }
            else {
              iVar1 = 0x11;
            }
          }
        }
        else {
          uVar3 = 0;
          do {
            iVar1 = FUN_6807ece0(puVar2,auStack_68 + uVar3 * 0x20,uVar5,uVar4,0x20,&local_28,0,0);
            uVar5 = *(undefined4 *)(param_1 + 0x268);
            uVar4 = 0;
            if ((iVar1 == 0) && (local_28 != 0x20)) {
              iVar1 = 0x11;
            }
            uVar3 = uVar3 + 1;
            if (1 < uVar3) {
              if (iVar1 != 0) {
                return iVar1;
              }
              goto LAB_68077166;
            }
          } while (iVar1 == 0);
        }
      }
    }
  }
  else {
    iVar1 = 0x10;
  }
  return iVar1;
}

