// FUN_6810d4e0 @ 0x6810d4e0 (378 bytes)

void FUN_6810d4e0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  
  bVar1 = *(byte *)(param_1 + 0x1b34);
  uVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (*(int *)(param_1 + 0x1b18) == 0) {
    if (param_2 - 1U < 3) {
      iVar7 = (int)(short)uVar2;
      iVar9 = (param_2 - 1U) + ((uint)bVar1 * 3 & 0xff);
      iVar8 = iVar9 + 0x27f;
      iVar10 = (int)(short)iVar8;
      iVar3 = FUN_6809fad0(0x82dfeed0,iVar10,iVar7);
      iVar6 = FUN_68096c48(0x82dfeed0,iVar8,param_3,uVar2);
      FUN_68098d20(0x82dfeed0,iVar10,auStack_28,auStack_2c,iVar7);
      if (*(char *)(param_1 + iVar9 + 0x1b41) == '\0') {
        iVar4 = FUN_68096c48(0x82dfeed0,iVar8,*(undefined4 *)(&DAT_8059233c + iVar9 * 4),uVar2);
        bVar11 = SBORROW4(iVar3,iVar6);
        iVar8 = iVar3 - iVar6;
        iVar5 = iVar6;
        if (iVar3 <= iVar6) {
          bVar11 = SBORROW4(iVar4,iVar3);
          iVar8 = iVar4 - iVar3;
          iVar5 = iVar4;
        }
        if (iVar3 != iVar5 && iVar8 < 0 == bVar11) {
          bVar11 = SBORROW4(iVar3,iVar6);
          iVar8 = iVar3 - iVar6;
          if (iVar6 <= iVar3) {
            bVar11 = SBORROW4(iVar4,iVar3);
            iVar8 = iVar4 - iVar3;
          }
          if (iVar8 < 0 != bVar11) {
            iVar3 = FUN_6800d860();
            if (iVar3 == 0) goto LAB_6810d578;
            goto LAB_6810d62c;
          }
        }
        *(undefined1 *)(param_1 + iVar9 + 0x1b41) = 1;
      }
LAB_6810d62c:
      FUN_680a3d30(0x82dfeed0,iVar10,param_3,iVar7);
      FUN_68069970(0x82dfeed0,iVar10,param_3,iVar7);
      *(undefined1 *)(param_1 + 0x1b16) = 1;
      return;
    }
  }
  else if (param_2 == 3) {
    iVar6 = (int)(short)uVar2;
    iVar3 = (int)((longlong)(param_3 * 0x29) * -0x7efdfbf7 +
                  ((ulonglong)(uint)(param_3 * 0x29) << 0x20) >> 0x20);
    iVar3 = (iVar3 >> 6) - (iVar3 >> 0x1f);
                    /* "o4)" */
    uVar2 = *(undefined4 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + iVar3 * 4);
    *(undefined4 *)(param_1 + 0x1b20) = uVar2;
    FUN_680a3d30(0x82dfeed0,0x27b,uVar2,iVar6);
    FUN_68069970(0x82dfeed0,0x276,6,iVar6);
    FUN_68069970(0x82dfeed0,0x27c,iVar3 + 6,iVar6);
    *(undefined1 *)(param_1 + 0x1b3c) = 1;
  }
LAB_6810d578:
  *(undefined1 *)(param_1 + 0x1b16) = 1;
  return;
}

