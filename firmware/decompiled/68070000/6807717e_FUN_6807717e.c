// FUN_6807717e @ 0x6807717e (344 bytes)

int FUN_6807717e(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_60;
  undefined1 local_58 [36];
  int local_34;
  int local_30;
  
  iVar7 = 0;
  local_34 = 0;
  thunk_EXT_FUN_0000f89e(local_58,0x20);
  if ((param_1 == 0) || (local_30 = *(int *)(param_1 + 0x22c), local_30 == 0)) {
    iVar2 = 10;
  }
  else {
    iVar2 = FUN_68076faa(param_1,param_2);
    if (iVar2 == 0) {
      local_60 = *(undefined4 *)(param_1 + 0x23c);
      iVar5 = 1;
      uVar6 = (uint)*(ushort *)(param_1 + 0x240);
      for (uVar4 = 1; (int)uVar4 <= (int)(uint)*(byte *)(param_1 + 0x259); uVar4 = uVar4 + 1) {
        iVar5 = iVar5 + 1;
        if (uVar6 + 0x20 < (uint)**(ushort **)(param_1 + 0x22c)) {
          uVar6 = uVar6 + 0x20 & 0xffff;
        }
        else {
          iVar8 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          local_60 = *(undefined4 *)(param_1 + iVar8 + 0x268);
          uVar6 = 0;
        }
        if (iVar2 == 0) {
          if (uVar4 == 1) {
            FUN_680764f4(local_58,param_1);
          }
          else {
            FUN_68077414(local_58,param_1,uVar4 - 2);
          }
          iVar2 = FUN_6807ece0(local_30,local_58,local_60,uVar6,0x20,&local_34,0,0);
          if ((iVar2 != 0) || (iVar2 = 0, local_34 != 0x20)) {
            uVar4 = (uint)*(byte *)(param_1 + 0x259);
            iVar2 = 0x11;
          }
        }
      }
      if (iVar2 != 0) {
        local_60 = *(undefined4 *)(param_1 + 0x23c);
        iVar8 = 0;
        uVar6 = (uint)*(ushort *)(param_1 + 0x240);
        for (iVar7 = 0; iVar7 < iVar5; iVar7 = iVar7 + 1) {
          if (iVar7 == 0) {
            local_58[0] = 5;
          }
          else if (iVar7 == 1) {
            local_58[0] = 0x40;
          }
          else {
            local_58[0] = 0x41;
          }
          iVar3 = FUN_6807ece0(local_30,local_58,local_60,uVar6,1,&local_34,0,0);
          if ((iVar3 != 0) || (iVar3 = 0, local_34 != 1)) {
            iVar3 = 0x11;
          }
          if (iVar7 < (int)(uint)*(byte *)(param_1 + 0x259)) {
            if (uVar6 + 0x20 < (uint)**(ushort **)(param_1 + 0x22c)) {
              uVar6 = uVar6 + 0x20 & 0xffff;
            }
            else {
              iVar1 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              local_60 = *(undefined4 *)(param_1 + iVar1 + 0x268);
              uVar6 = 0;
            }
          }
          if (iVar3 != 0) {
            iVar7 = iVar5;
          }
        }
        if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x1b) < 0) {
          FUN_68079ac2(local_30,param_1);
        }
      }
    }
  }
  return iVar2;
}

