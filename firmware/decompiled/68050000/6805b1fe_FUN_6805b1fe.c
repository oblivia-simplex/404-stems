// FUN_6805b1fe @ 0x6805b1fe (696 bytes)

int FUN_6805b1fe(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uVar18;
  
  uStack_38 = 0xffffffff;
  uStack_3c = 0xffffffff;
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  uStack_28 = 0;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) ||
     ((param_5 == (int *)0x0 || (iVar9 = *(int *)(param_2 + 0x22c), iVar9 == 0)))) {
    iVar5 = 10;
  }
  else {
    if (param_3 < *(uint *)(iVar9 + 0x58)) {
      lVar15 = thunk_EXT_FUN_0000e558
                         (param_3,0,(uint)*(byte *)(iVar9 + 0x2e) + (uint)*(byte *)(iVar9 + 0x2f));
    }
    else {
      lVar15 = *(longlong *)(iVar9 + 0x50);
    }
    iVar10 = (int)((ulonglong)lVar15 >> 0x20);
    uVar6 = (uint)lVar15;
    iVar5 = FUN_6807d08c(param_1,&uStack_38,uVar6,iVar10,&uStack_28,&uStack_38,&uStack_30);
    if (iVar5 == 0) {
      uStack_34 = uStack_28;
      if (param_3 == 0) {
        uStack_30 = *(undefined4 *)(param_2 + 0x234);
        uStack_34 = 0;
      }
      if (param_3 + param_4 < *(uint *)(iVar9 + 0x58)) {
        lVar16 = thunk_EXT_FUN_0000e558
                           (param_3 + param_4,0,
                            (uint)*(byte *)(iVar9 + 0x2e) + (uint)*(byte *)(iVar9 + 0x2f));
      }
      else {
        lVar16 = *(longlong *)(iVar9 + 0x50);
      }
      FUN_6807d08c(param_1,&uStack_2c,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20),&uStack_28,
                   &uStack_2c,&uStack_3c);
      uVar3 = lVar16 - lVar15;
      uVar11 = (uint)(uVar3 >> 0x20);
      uVar7 = *(uint *)(param_2 + 0x210) - uVar6;
      uVar6 = (*(int *)(param_2 + 0x214) - iVar10) - (uint)(*(uint *)(param_2 + 0x210) < uVar6);
      bVar14 = (uint)uVar3 <= uVar7;
      if (uVar6 <= uVar11 && (uint)bVar14 <= uVar6 - uVar11) {
        uVar3 = CONCAT44(uVar6,uVar7);
      }
      iVar10 = (int)(uVar3 >> 0x20);
      uVar12 = (uint)uVar3;
      if (param_3 == 0) {
        uVar6 = func_0x6807e2b8(iVar9,uVar7,(uVar6 - uVar11) - (uint)!bVar14);
        if (uVar6 <= uStack_3c) {
          uStack_3c = 0;
        }
        *(uint *)(param_2 + 0x234) = uStack_3c;
      }
      iVar8 = *(uint *)(param_2 + 0x210) - uVar12;
      iVar5 = (*(int *)(param_2 + 0x214) - iVar10) - (uint)(*(uint *)(param_2 + 0x210) < uVar12);
      *(int *)(param_2 + 0x210) = iVar8;
      *(int *)(param_2 + 0x214) = iVar5;
      if (*(char *)(iVar9 + 0x2d) == '\x03') {
        *(int *)(param_2 + 0x260) = iVar8;
        *(int *)(param_2 + 0x264) = iVar5;
        uVar4 = FUN_68075d1e(param_2 + 0x228,param_2 + 0x226,param_2 + 0x22a);
        *(undefined1 *)(param_2 + 0x225) = uVar4;
        *(undefined2 *)(param_2 + 0x222) = *(undefined2 *)(param_2 + 0x228);
        *(undefined2 *)(param_2 + 0x220) = *(undefined2 *)(param_2 + 0x226);
        *(undefined1 *)(param_2 + 0x224) = *(undefined1 *)(param_2 + 0x22a);
        if ((((~**(byte **)(param_1 + 0x3c) & 3) == 0) &&
            (uVar6 = func_0x6807e2b8(iVar9), uStack_3c < uVar6)) && (param_3 != 0)) {
          *(undefined1 *)(param_2 + 0x242) = 1;
        }
        iVar5 = FUN_6807717e(param_2,1);
      }
      else {
        FUN_68075d1e(param_2 + 0x228,param_2 + 0x226,0);
        *(undefined2 *)(param_2 + 0x222) = *(undefined2 *)(param_2 + 0x228);
        iVar5 = FUN_68075936(param_2,1);
      }
      bVar14 = iVar5 == 0;
LAB_6805b33c:
      if (bVar14) {
        if (((int)((uint)*(byte *)(DAT_6805b448 + -0x24 + iVar9) << 0x1d) < 0) ||
           (*(char *)(iVar9 + 0x2d) == '\x03')) {
          iVar5 = FUN_6807849c(iVar9,0);
          bVar13 = iVar5 == 0;
          goto LAB_6805b3b4;
        }
        do {
          uVar17 = uVar3;
          iVar5 = FUN_6807d01c(param_1,uStack_30,uStack_34);
          uVar18 = (undefined4)(uVar17 >> 0x20);
          bVar14 = iVar5 == 0;
          if (!bVar14) break;
          if ((param_3 == 0) ||
             ((*(char *)(*(int *)(param_2 + 0x22c) + 0x2d) == '\x03' &&
              ((~*(byte *)(param_2 + 0x242) & 3) == 0)))) goto LAB_6805b478;
          if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
            iVar5 = FUN_6805bd1a(iVar9,**(undefined4 **)(param_1 + 4),uStack_38,0,uVar17);
            bVar14 = iVar5 == 0;
            if (!bVar14) break;
            iVar5 = (uint)*(byte *)(iVar9 + 0x2e) + (uint)*(byte *)(iVar9 + 0x2f);
            uVar17 = uVar3 + **(longlong **)(param_1 + 0x48);
            param_3 = (uint)(uVar17 >> 0x20);
            param_2 = thunk_EXT_FUN_0000e57e();
            lVar15 = thunk_EXT_FUN_0000e558(1,0,iVar5);
            iVar5 = FUN_6805bd1a(iVar9,uStack_3c,
                                 param_2 + (uint)((lVar15 - 1U & uVar17) != 0) +
                                 **(int **)(param_1 + 4),1,iVar5,uVar18);
            bVar13 = false;
            if (iVar5 == 0) goto LAB_6805b46a;
          }
          else {
LAB_6805b46a:
            iVar5 = FUN_6807c380(iVar9,uStack_38,uStack_3c);
            bVar13 = false;
            if (iVar5 == 0) {
LAB_6805b478:
              bVar1 = *(byte *)(iVar9 + 0x2e);
              bVar2 = *(byte *)(iVar9 + 0x2f);
              iVar9 = thunk_EXT_FUN_0000e57e(uVar12,iVar10);
              lVar15 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar2 + (uint)bVar1);
              *param_5 = iVar9 + (uint)((lVar15 - 1U & uVar3) != 0);
              return 0;
            }
          }
LAB_6805b3b4:
          bVar14 = false;
        } while (bVar13);
        goto LAB_6805b33c;
      }
    }
  }
  return iVar5;
}

