// FUN_6809a588 @ 0x6809a588 (634 bytes)

int FUN_6809a588(int *param_1,uint *param_2,uint param_3,int param_4,int param_5,uint param_6)

{
  undefined4 uVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  
  iVar6 = 0;
  if (DAT_805924f0 != 0) {
    iVar6 = 0x32;
  }
  if (param_4 == 0) {
    if (DAT_805924f0 == 0) {
      param_4 = FUN_680a8728();
      bVar3 = 0;
    }
    else {
      param_4 = FUN_680a8728(iVar6 * param_5);
      bVar3 = 1;
    }
  }
  else {
    iVar9 = param_3 + 1;
    if ((DAT_805924f0 & 0x51eb850 < (iVar9 * -0x3d70a3d7 + 0x51eb850U >> 1 | iVar9 * -0x80000000))
        == 0) {
      param_4 = FUN_6809ad60(param_4,param_5 * (iVar6 + iVar9));
      bVar3 = DAT_805924f0;
    }
    else {
      bVar3 = 1;
    }
  }
  iVar12 = *param_1;
  iVar9 = *(int *)(iVar12 + 0x2c);
  uVar8 = *(int *)(iVar12 + 4) + *(int *)(iVar12 + 8) + *(int *)(iVar12 + 0xc);
  iVar6 = uVar8 + 1;
  if (bVar3 == 0) {
    if (iVar9 == 0) {
      uVar1 = 4;
      goto LAB_6809a66a;
    }
    iVar12 = 0;
  }
  else {
    if (iVar9 == 0) {
      uVar1 = 600;
LAB_6809a66a:
      iVar9 = FUN_680a8728(uVar1);
      goto LAB_6809a670;
    }
    if ((bVar3 & 0x1b4e81a < (iVar6 * -0x69d0369d + 0x1b4e81aU >> 1 | iVar6 * -0x80000000)) != 0)
    goto LAB_6809a670;
    iVar12 = 0x96;
  }
  iVar9 = FUN_6809ad60(iVar9,(iVar6 + iVar12) * 4);
  iVar12 = *param_1;
LAB_6809a670:
  uVar11 = *param_2;
  *(int *)(iVar12 + 0x2c) = iVar9;
  if ((-1 < (int)uVar11) && ((int)uVar11 < (int)uVar8)) {
    puVar10 = (undefined4 *)(iVar9 + uVar11 * 4);
    thunk_EXT_FUN_0000f7c0(puVar10 + 1,puVar10,(uVar8 - uVar11) * 4);
    puVar2 = puVar10 + 3;
    do {
      uVar4 = uVar11;
      if ((puVar2[-3] & 3) == param_6) {
LAB_6809a6f6:
        if (uVar4 != uVar8) {
          *puVar10 = *(undefined4 *)(iVar9 + uVar4 * 4);
          if ((int)uVar8 <= (int)uVar4) goto LAB_6809a778;
          uVar5 = uVar8 - uVar4 & 3;
          uVar11 = uVar4;
          if (uVar5 != 0) {
            uVar11 = uVar4 + 1;
            uVar7 = *(uint *)(iVar9 + uVar11 * 4);
            if ((uVar7 & 3) == param_6) {
              *(uint *)(iVar9 + uVar11 * 4) = uVar7 + 4;
            }
            if (uVar5 != 1) {
              uVar11 = uVar4 + 2;
              uVar7 = *(uint *)(iVar9 + uVar11 * 4);
              if ((uVar7 & 3) == param_6) {
                *(uint *)(iVar9 + uVar11 * 4) = uVar7 + 4;
              }
              if (uVar5 != 2) {
                uVar11 = uVar4 + 3;
                uVar5 = *(uint *)(iVar9 + uVar11 * 4);
                if ((uVar5 & 3) == param_6) {
                  *(uint *)(iVar9 + uVar11 * 4) = uVar5 + 4;
                }
              }
            }
          }
          if (~uVar4 + uVar8 < 3) goto LAB_6809a778;
          goto LAB_6809a7ae;
        }
        break;
      }
      uVar4 = uVar11 + 1;
      if ((int)uVar8 <= (int)uVar4) break;
      iVar6 = iVar9 + uVar11 * 4;
      if ((*(uint *)(iVar6 + 4) & 3) == param_6) goto LAB_6809a6f6;
      uVar4 = uVar11 + 2;
      if ((int)uVar8 <= (int)uVar4) break;
      if ((*(uint *)(iVar6 + 8) & 3) == param_6) goto LAB_6809a6f6;
      uVar4 = uVar11 + 3;
      if ((int)uVar8 <= (int)uVar4) break;
      if ((*puVar2 & 3) == param_6) goto LAB_6809a6f6;
      uVar11 = uVar11 + 4;
      puVar2 = puVar2 + 4;
    } while ((int)uVar11 < (int)uVar8);
  }
  *param_2 = param_3;
  *(uint *)(iVar9 + uVar8 * 4) = param_6 + param_3 * 4;
  return param_4;
LAB_6809a7ae:
  iVar6 = iVar9 + uVar11 * 4;
  if ((*(uint *)(iVar6 + 4) & 3) == param_6) {
    *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) + 4;
    uVar5 = *(uint *)(iVar6 + 8);
    if ((uVar5 & 3) != param_6) goto LAB_6809a7ca;
LAB_6809a7ee:
    *(uint *)(iVar6 + 8) = uVar5 + 4;
    uVar5 = *(uint *)(iVar6 + 0xc);
    if ((uVar5 & 3) != param_6) goto LAB_6809a7fc;
LAB_6809a7d4:
    *(uint *)(iVar6 + 0xc) = uVar5 + 4;
    uVar5 = *(uint *)(iVar6 + 0x10);
  }
  else {
    uVar5 = *(uint *)(iVar6 + 8);
    if ((uVar5 & 3) == param_6) goto LAB_6809a7ee;
LAB_6809a7ca:
    uVar5 = *(uint *)(iVar6 + 0xc);
    if ((uVar5 & 3) == param_6) goto LAB_6809a7d4;
LAB_6809a7fc:
    uVar5 = *(uint *)(iVar6 + 0x10);
  }
  if ((uVar5 & 3) == param_6) {
    *(uint *)(iVar6 + 0x10) = uVar5 + 4;
  }
  uVar11 = uVar11 + 4;
  if ((int)uVar8 <= (int)uVar11) {
LAB_6809a778:
    uVar8 = *(int *)(iVar9 + uVar4 * 4) >> 2;
    *param_2 = uVar8;
    thunk_EXT_FUN_0000f6d8
              ((uVar8 + 1) * param_5 + param_4,uVar8 * param_5 + param_4,(param_3 - uVar8) * param_5
              );
    return param_4;
  }
  goto LAB_6809a7ae;
}

