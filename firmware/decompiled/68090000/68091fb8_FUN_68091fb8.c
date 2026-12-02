// FUN_68091fb8 @ 0x68091fb8 (474 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68091fb8(undefined4 *param_1,uint param_2,byte *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  
  iVar2 = param_2 + (param_2 >> 8) + 0x10;
  bVar5 = (byte)iVar2;
  if (param_4 != 0) {
    uVar7 = param_4 & 3;
    uVar8 = param_4;
    pbVar9 = param_3;
    if (uVar7 != 0) {
      pbVar9 = param_3 + 1;
      iVar2 = iVar2 + (uint)*param_3;
      bVar5 = (byte)iVar2;
      uVar8 = param_4 - 1;
      if (uVar7 != 1) {
        iVar2 = iVar2 + (uint)param_3[1];
        bVar5 = (byte)iVar2;
        if (uVar7 == 2) {
          uVar8 = param_4 - 2;
          pbVar9 = param_3 + 2;
        }
        else {
          uVar8 = param_4 - 3;
          pbVar9 = param_3 + 3;
          iVar2 = iVar2 + (uint)param_3[2];
          bVar5 = (byte)iVar2;
        }
      }
    }
    if (2 < param_4 - 1) {
      pbVar9 = pbVar9 + -4;
      do {
        uVar8 = uVar8 - 4;
        iVar2 = iVar2 + (uint)pbVar9[4] + (uint)pbVar9[5] + (uint)pbVar9[6] + (uint)pbVar9[7];
        bVar5 = (byte)iVar2;
        pbVar9 = pbVar9 + 4;
      } while (uVar8 != 0);
    }
  }
  *(undefined4 *)*param_1 = 0x1041f004;
  cVar1 = -0x80 - (bVar5 & 0x7f);
  FUN_6809eeb0(*param_1,4);
  *(undefined4 *)*param_1 = 4;
  FUN_6809eeb0(*param_1,4);
  *(undefined4 *)*param_1 = 0x12080004;
  FUN_6809eeb0(*param_1,4);
  puVar3 = (undefined2 *)*param_1;
  *puVar3 = 0x1004;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(char *)((int)puVar3 + 3) = (char)(param_2 >> 8);
  FUN_6809eeb0(*param_1,4);
  puVar4 = (undefined1 *)*param_1;
  uVar6 = *(undefined2 *)param_3;
  *puVar4 = 4;
  puVar4[1] = (char)param_2;
  *(undefined2 *)(puVar4 + 2) = uVar6;
  FUN_6809eeb0(*param_1,4);
  iVar2 = (int)(param_4 - 2) / 3;
  iVar11 = (int)(param_4 - 2) % 3;
  if (param_4 < 5) {
    if (iVar11 == 0) {
LAB_6809213c:
      puVar4 = (undefined1 *)param_1[2];
      *puVar4 = 6;
      puVar4[1] = cVar1;
      puVar4[2] = 0xf7;
      pbVar9 = (byte *)param_1[2];
      goto code_r0x6809eeb0;
    }
    if (iVar11 == 2) {
      uVar6 = *(undefined2 *)(param_3 + 2);
      puVar4 = (undefined1 *)*param_1;
LAB_6809216e:
      *puVar4 = 4;
      *(undefined2 *)(puVar4 + 1) = uVar6;
      puVar4[3] = cVar1;
      FUN_6809eeb0(*param_1,4);
      *(undefined2 *)param_1[1] = 0xf705;
      pbVar9 = (byte *)param_1[1];
      goto code_r0x6809eeb0;
    }
    if (iVar11 != 1) {
      return;
    }
    bVar5 = param_3[2];
    puVar4 = (undefined1 *)param_1[3];
  }
  else {
    pbVar9 = param_3 + -3;
    do {
      pbVar10 = pbVar9;
      puVar4 = (undefined1 *)*param_1;
      uVar6 = *(undefined2 *)(pbVar10 + 5);
      bVar5 = pbVar10[7];
      iVar2 = iVar2 + -1;
      *puVar4 = 4;
      *(undefined2 *)(puVar4 + 1) = uVar6;
      puVar4[3] = bVar5;
      FUN_6809eeb0(*param_1,4);
      pbVar9 = pbVar10 + 3;
    } while (iVar2 != 0);
    if (iVar11 == 0) goto LAB_6809213c;
    if (iVar11 == 2) {
      uVar6 = *(undefined2 *)(pbVar10 + 8);
      puVar4 = (undefined1 *)*param_1;
      goto LAB_6809216e;
    }
    if (iVar11 != 1) {
      return;
    }
    bVar5 = pbVar10[8];
    puVar4 = (undefined1 *)param_1[3];
  }
  *puVar4 = 7;
  puVar4[1] = bVar5;
  puVar4[2] = cVar1;
  puVar4[3] = 0xf7;
  pbVar9 = (byte *)param_1[3];
code_r0x6809eeb0:
  iVar2 = 4;
  thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
  do {
    do {
      iVar11 = FUN_6809f9d0(0x4018c000);
    } while (-1 < iVar11 << 8);
    iVar2 = iVar2 + -1;
    _DAT_4018c01c = (uint)*pbVar9;
    pbVar9 = pbVar9 + 1;
  } while (iVar2 != 0);
  thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
  return;
}

