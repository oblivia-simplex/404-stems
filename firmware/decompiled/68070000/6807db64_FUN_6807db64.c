// FUN_6807db64 @ 0x6807db64 (304 bytes)

/* WARNING: Removing unreachable block (ram,0x6807dc76) */

int FUN_6807db64(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 local_34;
  uint local_30 [2];
  int local_28;
  
  local_34 = 0;
  local_30[0] = 0xffffffff;
  uVar5 = 0;
  if ((((param_3 != (uint *)0x0) && (param_1 != 0)) && (*(int *)(param_1 + 0x30) != 0)) &&
     ((iVar1 = *(int *)(param_1 + 0x34), iVar1 != 0 && (*(int *)(param_1 + 4) != 0)))) {
    if (0x19 < (int)*(char *)(DAT_6807df80 + iVar1) - 0x41U) {
      return 0x23;
    }
    if ((1 < param_2) && (param_2 < *(int *)(iVar1 + 0x48) + 2U)) {
      *param_3 = 0xffffffff;
      uVar4 = **(uint **)(param_1 + 4);
      if (uVar4 != 1) {
        if (param_2 == uVar4) {
          *param_3 = 0;
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x34);
        if ((*(char *)(iVar2 + 0x2d) == '\x03') && ((~**(byte **)(param_1 + 0x3c) & 3) == 0)) {
          uVar5 = **(uint **)(param_1 + 0x48);
          uVar3 = (*(uint **)(param_1 + 0x48))[1];
          local_28 = (uint)*(byte *)(iVar2 + 0x2e) + (uint)*(byte *)(iVar2 + 0x2f);
          iVar1 = thunk_EXT_FUN_0000e57e();
          lVar6 = thunk_EXT_FUN_0000e558(1,0,local_28);
          if (param_2 - uVar4 <
              iVar1 + (uint)(((uint)(lVar6 + -1) & uVar5) != 0 ||
                            ((uint)((ulonglong)(lVar6 + -1) >> 0x20) & uVar3) != 0)) {
            *param_3 = param_2 - uVar4;
            return 0;
          }
        }
        else {
          iVar2 = FUN_6807bfc2(iVar1,&local_34,uVar4);
          if (iVar2 != 0) {
            return iVar2;
          }
          while( true ) {
            iVar2 = FUN_6807c2fc(param_1,uVar4,uVar5,local_30,&local_34);
            if (iVar2 != 0) {
              return iVar2;
            }
            if ((local_30[0] < 2) || (*(int *)(iVar1 + 0x48) + 2U <= local_30[0])) break;
            uVar5 = uVar5 + 1;
            uVar4 = local_30[0];
            if (local_30[0] == param_2) {
              *param_3 = uVar5;
              return 0;
            }
          }
          uVar5 = FUN_6807e72a(iVar1);
          if (local_30[0] < uVar5) {
            return 0xd;
          }
        }
        return 0x1b;
      }
    }
  }
  return 10;
}

