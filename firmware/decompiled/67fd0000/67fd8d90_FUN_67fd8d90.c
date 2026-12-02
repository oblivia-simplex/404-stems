// FUN_67fd8d90 @ 0x67fd8d90 (312 bytes)

int FUN_67fd8d90(short param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short *psVar9;
  int local_24;
  
  psVar3 = (short *)FUN_68074578();
  if (psVar3 == (short *)0x0) {
    return -0x6a;
  }
  sVar8 = -0x6b;
  iVar5 = *psVar3 * 0x10;
  psVar9 = (short *)(&DAT_83539498 + iVar5);
  if ((*(short *)(iVar5 + -0x7cac6b66) == 0) || (*(short *)(iVar5 + -0x7cac6b66) == param_1)) {
    if ((int)((uint)*(byte *)(iVar5 + -0x7cac6b5c) << 0x1e) < 0) {
      if (*(int *)(&DAT_8353949c + iVar5) == 0) {
        return -1;
      }
      bVar2 = *param_3;
      iVar7 = *param_2;
      local_24 = iVar7;
      iVar4 = FUN_67fdb100(psVar9,psVar3,&local_24,1);
      if (iVar4 == 1) {
        iVar4 = FUN_680743c0(*(undefined4 *)(psVar3 + 2));
        bVar1 = *(byte *)(iVar4 + (int)*psVar9 * (int)psVar3[1]);
        *(char *)(iVar4 + (int)*psVar9 * (int)psVar3[1]) = (char)(iVar7 - local_24);
        sVar6 = (short)(iVar7 - local_24);
        sVar8 = *psVar9;
        *(ushort *)(*(int *)(psVar3 + 2) + 10) =
             *(short *)(*(int *)(psVar3 + 2) + 10) + (sVar6 - (ushort)bVar1);
        FUN_67fe4360(psVar9,psVar3,(int)(short)(0x200 / (int)sVar8));
        iVar4 = FUN_67fe43b8(psVar9,psVar3,param_3);
        if (iVar4 == 1) {
          iVar7 = FUN_680743c0(*(undefined4 *)(psVar3 + 2));
          sVar6 = (ushort)bVar1 - sVar6;
          *(char *)(iVar7 + (int)*psVar9 * (int)psVar3[1]) = (char)sVar6;
          *(ushort *)(*(int *)(psVar3 + 2) + 10) =
               *(short *)(*(int *)(psVar3 + 2) + 10) + (sVar6 - (ushort)bVar2);
        }
        *(undefined1 *)(iVar5 + -0x7cac6b5b) = 2;
        return (int)(short)iVar4;
      }
      sVar8 = (short)iVar4;
      if (local_24 == iVar7) {
        iVar5 = FUN_67fe43b8(psVar9,psVar3,param_3);
        sVar8 = (short)iVar5;
        if (iVar5 == 1) {
          sVar8 = psVar3[1];
          sVar6 = *psVar9;
          iVar5 = FUN_680743c0(*(undefined4 *)(psVar3 + 2));
          *(ushort *)(*(int *)(psVar3 + 2) + 10) =
               *(short *)(*(int *)(psVar3 + 2) + 10) -
               (ushort)*(byte *)(iVar5 + (int)sVar6 * (int)sVar8);
          *(undefined1 *)(iVar5 + (int)sVar6 * (int)sVar8) = 0;
          return 1;
        }
      }
    }
  }
  else {
    sVar8 = -0x68;
  }
  return (int)sVar8;
}

