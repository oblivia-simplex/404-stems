// FUN_6805a9ee @ 0x6805a9ee (258 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6805a9ee(byte *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  uint auStack_34 [4];
  
  iVar8 = 0;
  auStack_34[0] = 0;
  auStack_34[1] = 0xffffffff;
  if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
      ((*param_1 & 1) == 0)) ||
     ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) == 0 || (-1 < (int)(uVar3 << 0x1e))))) {
    iVar8 = 0x26;
  }
  else {
    iVar4 = FUN_6806330e(param_1);
    if ((iVar4 == 0) || (param_2 == (longlong *)0x0)) {
      iVar8 = 10;
    }
    else {
      iVar4 = FUN_68060c84(param_1);
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
      auStack_34[2] = *(uint *)(param_1 + 8);
      bVar1 = *(byte *)(iVar4 + 0x2e);
      bVar2 = *(byte *)(iVar4 + 0x2f);
      uVar3 = *(uint *)(auStack_34[2] + 0x268);
      uVar6 = *(uint *)(auStack_34[2] + 0x26c);
      iVar5 = thunk_EXT_FUN_0000e57e();
      lVar9 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar1 + (uint)bVar2);
      uVar3 = iVar5 + (uint)(((uint)(lVar9 + -1) & uVar3) != 0 ||
                            ((uint)((ulonglong)(lVar9 + -1) >> 0x20) & uVar6) != 0);
      if (((uVar3 < *(uint *)(iVar4 + 0x58)) &&
          (iVar8 = FUN_6807d08c(auStack_34[2] + 8,auStack_34 + 1,*(undefined4 *)(iVar4 + 0x50),
                                *(undefined4 *)(iVar4 + 0x54),auStack_34,auStack_34 + 1,0),
          uVar6 = auStack_34[0], iVar8 == 0)) && (uVar3 < auStack_34[0])) {
        if (auStack_34[0] - uVar3 < *(uint *)(iVar4 + 0x58)) {
          lVar9 = thunk_EXT_FUN_0000e558
                            (auStack_34[0] - uVar3,0,
                             (uint)*(byte *)(iVar4 + 0x2e) + (uint)*(byte *)(iVar4 + 0x2f));
          *param_2 = lVar9;
          if (*(uint *)(iVar4 + 0x58) == uVar6) {
            *param_2 = lVar9 + -1;
          }
        }
        else {
          uVar7 = *(undefined4 *)(iVar4 + 0x54);
          *(undefined4 *)param_2 = *(undefined4 *)(iVar4 + 0x50);
          *(undefined4 *)((int)param_2 + 4) = uVar7;
        }
      }
    }
  }
  return iVar8;
}

