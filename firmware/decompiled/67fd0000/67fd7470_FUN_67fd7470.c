// FUN_67fd7470 @ 0x67fd7470 (150 bytes)

undefined4 FUN_67fd7470(int param_1,uint *param_2)

{
  byte *pbVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  sVar2 = *(short *)(param_1 + 10);
  *(ushort *)(param_1 + 10) = (ushort)(byte)*param_2 + sVar2;
  if ((-1 < (char)*(byte *)((int)param_2 + 1)) &&
     (piVar8 = *(int **)(param_1 + 4), piVar8 != (int *)0x0)) {
    uVar3 = *param_2;
    uVar5 = (uVar3 & 0xffffff) >> 0x10;
    piVar4 = piVar8;
    do {
      if ((((*(char *)((int)piVar4 + 0x1a) == '\0') &&
           (uVar5 = uVar5 & 0x3f, (short)piVar4[6] == sVar2)) &&
          ((uint)*(byte *)((int)piVar4 + 0x11) == (uVar3 >> 8 & 0xff))) &&
         ((uVar5 == *(byte *)((int)piVar4 + 0x12) &&
          ((uint)*(byte *)((int)piVar4 + 0x13) == uVar3 >> 0x18)))) {
        iVar7 = *piVar4;
        piVar6 = (int *)piVar4[1];
        if (iVar7 != 0) {
          *(int **)(iVar7 + 4) = piVar6;
        }
        if (piVar6 != (int *)0x0) {
          *piVar6 = iVar7;
        }
        if (piVar8 == piVar4) {
          *(int **)(param_1 + 4) = piVar6;
        }
        thunk_FUN_680a8768(piVar4);
        pbVar1 = (byte *)((int)param_2 + 1);
        pbVar1[0] = 0x80;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        ((byte *)((int)param_2 + 5))[0] = 0;
        ((byte *)((int)param_2 + 5))[1] = 0;
        *(byte *)((int)param_2 + 7) = 0;
        return 1;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}

