// FUN_68076668 @ 0x68076668 (344 bytes)

int FUN_68076668(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 local_64;
  undefined1 local_63;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  int local_44;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  
  bVar1 = *(byte *)(param_1 + 0x2e);
  uVar3 = (*(int *)(param_1 + 0x48) - 1U >> 3) + 1;
  uVar8 = *(uint *)(param_1 + 0x1c);
  bVar2 = *(byte *)(param_1 + 0x2f);
  local_44 = (uVar8 - 2 << (uint)bVar2) + *(int *)(param_1 + 0x44);
  local_38 = param_3 & 0xffff0000 | 0x20;
  local_30 = param_4 & 0xffffff00;
  iVar4 = thunk_EXT_FUN_0000e57e();
  iVar5 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar1 + (uint)bVar2);
  iVar4 = iVar4 + (uint)((iVar5 - 1U & uVar3) != 0);
  uVar9 = iVar4 + 1;
  for (uVar6 = 2; uVar6 < uVar9; uVar6 = uVar6 + 1) {
    if (uVar8 == uVar6) {
      return 0xf;
    }
  }
  local_3c = 0;
  thunk_EXT_FUN_0000f89e(&local_64,0x20);
  local_34 = param_1;
  FUN_6807f3a2(&local_64,0,0x20);
  local_64 = 0x81;
  local_50 = 2;
  local_48 = 0;
  local_63 = (undefined1)local_30;
  uStack_4c = uVar3;
  iVar5 = FUN_6807ece0(local_34,&local_64,local_44,local_38 & 0xffff,0x20,&local_3c,0,0);
  if (iVar5 == 0) {
    if (local_3c == 0x20) {
      uVar3 = 2;
      do {
        if (uVar9 <= uVar3) {
          uVar7 = thunk_FUN_6807e76c(param_1);
          iVar5 = FUN_6807c380(param_1,uVar3,uVar7);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_6807848e(param_1);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_68073b24(param_1,2,uVar9,1);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FUN_68073b24(param_1,*(undefined4 *)(param_1 + 0x1c),
                               *(undefined4 *)(param_1 + 0x1c),1);
          if (iVar5 != 0) {
            return iVar5;
          }
          if (*(int *)(param_1 + 0x60) != -1) {
            *(int *)(param_1 + 0x60) = (*(int *)(param_1 + 0x60) - (iVar4 + -1)) + -2;
          }
          iVar4 = FUN_68078496(param_1);
          return iVar4;
        }
        iVar5 = FUN_6807c380(param_1,uVar3,uVar3 + 1);
        uVar3 = uVar3 + 1;
      } while (iVar5 == 0);
    }
    else {
      iVar5 = 0x11;
    }
  }
  return iVar5;
}

