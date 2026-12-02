// FUN_680c44f0 @ 0x680c44f0 (332 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c44f0(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  uVar6 = _DAT_80249724;
  if (param_1[param_1[0x4b] + 10] != 0) {
    uVar2 = (**(code **)(*param_1 + 200))(param_1);
                    /* "%-12s%2d/%2d" */
    FUN_680885c8(uVar6,2,1,s___12s_2d__2d_680c4640,uVar2,param_1[0x4b] + 1,param_1[0x4a]);
    iVar3 = (**(code **)(*param_1 + 0xbc))(param_1);
    iVar4 = param_1[0x4b];
    if (0 < iVar3) {
      iVar10 = 0;
      iVar9 = iVar3 * (iVar4 / iVar3);
      do {
        iVar11 = iVar9 + iVar10;
        if (param_1[0x4a] <= iVar11) break;
        iVar8 = param_1[0x4b];
        iVar7 = param_1[iVar9 + iVar10 + 10];
        if (*(char *)(iVar7 + 0x19) == '\0') {
          if (-1 < *(short *)(iVar7 + 6)) {
                    /* " %4d" */
            pcVar5 = s__4d_80244ca1;
            goto LAB_680c4572;
          }
          uStack_28 = 0x2d;
          uStack_2c = 0x2d2d2d20;
        }
        else {
                    /* "*%4d" */
          pcVar5 = s___4d_80244ca6;
LAB_680c4572:
          thunk_EXT_FUN_0000e680(&uStack_2c,pcVar5);
        }
        uVar6 = 0x20;
        if (iVar11 == iVar8) {
          uVar6 = 0x3e;
        }
                    /* "%c%-12s:%s" */
        FUN_680885c8(_DAT_80249724,1,(int)(short)((short)iVar10 + 3),s__c__12s__s_80244cab,uVar6,
                     *(undefined4 *)(iVar7 + 0x14),&uStack_2c);
        iVar10 = iVar10 + 1;
      } while (iVar3 != iVar10);
    }
    if (iVar3 < param_1[0x4a]) {
      FUN_680e6bb0(param_1,1,0x13,3,0x24,iVar4 / iVar3,(param_1[0x4a] + iVar3 + -1) / iVar3);
    }
    sVar1 = *(short *)(param_1[param_1[0x4b] + 10] + 0x12);
    if (0 < sVar1) {
      func_0x68142cd0((char)sVar1,*(byte *)(param_1[param_1[0x4b] + 10] + 0x19) ^ 1,0);
    }
  }
  return;
}

