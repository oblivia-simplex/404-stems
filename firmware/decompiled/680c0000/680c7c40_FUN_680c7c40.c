// FUN_680c7c40 @ 0x680c7c40 (808 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c7c40(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  bool bVar13;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 0:
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1000000,0x100000f);
    sVar2 = 0x10;
    uVar11 = 0;
    break;
  case 1:
    FUN_680c73e8(param_1);
    return;
  case 2:
    local_18 = _DAT_8022dafc;
    local_1c = _DAT_8022daf8;
    local_24 = _DAT_8022daf0;
    uStack_20 = _DAT_8022daf4;
    FUN_680c6d68(*(undefined4 *)(param_1 + 0x34),&local_24,0x80);
    return;
  case 3:
    iVar12 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x34);
      if (*(short *)(iVar8 + 0xa6) < 3) {
        iVar6 = FUN_680854f8(4);
        iVar6 = iVar6 + 0x100000f;
      }
      else {
        uVar9 = FUN_680854f8(0x100);
        uVar10 = FUN_680854f8(0x100);
        bVar1 = FUN_680854f8(0x100);
        iVar8 = *(int *)(param_1 + 0x34);
        iVar6 = ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1;
      }
      FUN_68094240(iVar8,iVar6);
      FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),0,(int)(short)iVar12,0x7f);
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x40);
    return;
  case 4:
    iVar12 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x34);
      if (*(short *)(iVar8 + 0xa6) < 3) {
        iVar6 = FUN_680854f8(4);
        iVar6 = iVar6 + 0x100000f;
      }
      else {
        uVar9 = FUN_680854f8(0x100);
        uVar10 = FUN_680854f8(0x100);
        bVar1 = FUN_680854f8(0x100);
        iVar8 = *(int *)(param_1 + 0x34);
        iVar6 = ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1;
      }
      FUN_68094240(iVar8,iVar6);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x34),(int)(short)iVar12,0,0x3f);
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x80);
    return;
  case 5:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x80);
    sVar5 = FUN_680854f8(0x40);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = (int)sVar5;
    FUN_68087a80(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 6:
    iVar12 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x34);
      if (*(short *)(iVar8 + 0xa6) < 3) {
        iVar6 = FUN_680854f8(4);
        iVar6 = iVar6 + 0x100000f;
      }
      else {
        uVar9 = FUN_680854f8(0x100);
        uVar10 = FUN_680854f8(0x100);
        bVar1 = FUN_680854f8(0x100);
        iVar8 = *(int *)(param_1 + 0x34);
        iVar6 = ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1;
      }
      FUN_68094240(iVar8,iVar6);
      uStack_20 = 1;
      FUN_68083be8(*(undefined4 *)(param_1 + 0x34),0,(int)(short)iVar12,0x7f);
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0x40);
    return;
  case 7:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x80);
    sVar5 = FUN_680854f8(0x40);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = (int)sVar5;
    local_24 = 1;
    FUN_68148b30(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 8:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x80);
    sVar5 = FUN_680854f8(0x40);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = (int)sVar5;
    FUN_68087fe8(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 9:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x80);
    sVar5 = FUN_680854f8(0x40);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = (int)sVar5;
    FUN_6809a810(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 10:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x80);
    sVar5 = FUN_680854f8(0x40);
    local_28 = (int)sVar5;
    FUN_68148b00(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 0xb:
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = FUN_680854f8(0x80);
    local_24 = FUN_680854f8(0x40);
    uStack_20 = FUN_680854f8(0x80);
    local_1c = FUN_680854f8(0x40);
    local_18 = FUN_680854f8(0x80);
    FUN_680854f8(0x40);
    FUN_68148ce8(*(undefined4 *)(param_1 + 0x34),&local_28);
    return;
  case 0xc:
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = FUN_680854f8(0x80);
    local_24 = FUN_680854f8(0x40);
    uStack_20 = FUN_680854f8(0x80);
    local_1c = FUN_680854f8(0x40);
    local_18 = FUN_680854f8(0x80);
    FUN_680854f8(0x40);
    FUN_68084918(*(undefined4 *)(param_1 + 0x34),&local_28);
    return;
  case 0xd:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x40);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    puVar7 = *(undefined4 **)(param_1 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x68148be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*puVar7 + 0xd0))
              ((int *)*puVar7,(int)(short)(sVar2 + *(short *)(puVar7 + 5)),
               (int)(short)(sVar3 + *(short *)(puVar7 + 6)),(int)sVar4);
    return;
  case 0xe:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x40);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    FUN_68080038(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 0xf:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x40);
    sVar5 = FUN_680854f8(0x20);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = (int)sVar5;
    FUN_68148c28(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  case 0x10:
    sVar2 = FUN_680854f8(0x80);
    sVar3 = FUN_680854f8(0x40);
    sVar4 = FUN_680854f8(0x40);
    sVar5 = FUN_680854f8(0x20);
    iVar12 = *(int *)(param_1 + 0x34);
    if (*(short *)(iVar12 + 0xa6) < 3) {
      iVar8 = FUN_680854f8(4);
      FUN_68094240(iVar12,iVar8 + 0x100000f);
    }
    else {
      uVar9 = FUN_680854f8(0x100);
      uVar10 = FUN_680854f8(0x100);
      bVar1 = FUN_680854f8(0x100);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),
                   ((uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 8) + (uint)bVar1);
    }
    local_28 = (int)sVar5;
    FUN_68148cb8(*(undefined4 *)(param_1 + 0x34),(int)sVar2,(int)sVar3,(int)sVar4);
    return;
  default:
    return;
  }
  do {
    if (uVar11 != 9) {
      FUN_6809db98(*(undefined4 *)(param_1 + 0x34),(int)(short)uVar11);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,(int)sVar2,
                   *(undefined4 *)(_DAT_82e486fc * 4 + -0x7fd19ff4));
      FUN_68148dc0(*(undefined4 *)(param_1 + 0x34));
      iVar12 = FUN_68096380();
      sVar2 = *(char *)(iVar12 + 0xd) + sVar2 + 1;
      if (0x2b < sVar2) {
        return;
      }
    }
    bVar13 = uVar11 < 0x1d;
    uVar11 = uVar11 + 1;
  } while (bVar13);
  return;
}

