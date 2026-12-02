// FUN_6807a732 @ 0x6807a732 (486 bytes)

int FUN_6807a732(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_28;
  
  uVar8 = 0;
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  iVar4 = DAT_6807a838;
  iVar2 = 10;
  iVar3 = iVar2;
  if (param_1 != (int *)0x0) {
    iVar7 = (int)(char)param_1[2];
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 0;
    iVar3 = 4;
    if ((((((*(uint *)(iVar4 + 4) < 4) && (iVar3 = iVar2, *param_1 != 0)) &&
          (puVar5 = (uint *)param_1[1], puVar5 != (uint *)0x0)) &&
         ((puVar5[3] < 0x10000 && (puVar5[4] < 0x8000)))) &&
        (((short)puVar5[2] != 0 && ((3 < *(ushort *)((int)puVar5 + 10) && (*puVar5 != 0)))))) &&
       ((puVar5[1] != 0 && (((*puVar5 & 3) == 0 && ((puVar5[1] & 3) == 0)))))) {
      if (puVar5[3] == 0) {
        puVar5[3] = 1;
      }
      if (*(int *)(param_1[1] + 0x10) == 0) {
        *(undefined4 *)(param_1[1] + 0x10) = 1;
      }
      iVar6 = param_1[1];
      if (((uint)*(ushort *)(iVar6 + 8) / *(uint *)(iVar6 + 0xc) != 0) &&
         (3 < (uint)*(ushort *)(iVar6 + 10) / *(uint *)(iVar6 + 0x10))) {
        if (iVar7 != 0) {
          if ((0x19 < iVar7 - 0x61U) && (0x19 < iVar7 - 0x41U)) goto LAB_6807a844;
          iVar3 = FUN_6807f36c(iVar7);
          uVar8 = iVar3 - 0x41;
        }
        iVar2 = DAT_6807a838 + 0x30;
        FUN_680786c8();
        if (iVar7 == 0) {
          uVar8 = 0;
          do {
            iVar7 = iVar4 + uVar8 * DAT_6807ac4c * 8 + 0x1268;
            if ((*(byte *)(DAT_6807ac50 + iVar7) & 1) == 0) break;
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < 4);
          iVar3 = 4;
          if (uVar8 < 4) goto LAB_6807a86e;
        }
        else {
          iVar3 = 0x12;
          if ((uVar8 < 4) &&
             (iVar7 = iVar4 + uVar8 * DAT_6807a83c * 8 + 0x1268,
             (*(byte *)(DAT_6807a840 + iVar7) & 1) == 0)) {
LAB_6807a86e:
            iVar3 = FUN_6807b6ce(iVar7,param_1,(int)(short)uVar8);
            if (iVar3 != 0) {
              FUN_68078700(iVar2);
              *(int *)(iVar1 + 0x11e8) = iVar3;
              return iVar3;
            }
            *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 1;
            *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar7 + 0xaa08c);
            if (*(int *)(iVar4 + 4) == 0) {
              iVar3 = FUN_6807f36c((int)*(char *)(iVar7 + 0xaa08c));
              *(int *)(iVar4 + 0x44) = iVar3 + -0x41;
            }
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            FUN_68078700(iVar2);
            FUN_680786c8();
            *(int *)(iVar7 + 0xaa06c) = iVar1;
            *(undefined4 *)(iVar7 + 0xaa070) = local_28;
            FUN_68078744(iVar7);
            iVar4 = FUN_6807936a(iVar7);
            if (iVar4 == 0) {
              iVar4 = FUN_67ff86da(iVar7);
              if (iVar4 != 0) {
                *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 4;
                iVar4 = FUN_68078cc8(iVar7,0x1b,0);
                if (iVar4 == 0) {
                  *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 2;
                }
                else {
                  *(int *)(iVar1 + 0x11e8) = iVar4;
                }
              }
            }
            else {
              iVar3 = FUN_67ff86da(iVar7);
              if (iVar3 != 0) {
                *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 4;
              }
              *(int *)(iVar1 + 0x11e8) = iVar4;
            }
            *(undefined4 *)(iVar7 + 0xaa070) = 0;
            FUN_68078700(iVar7 + 0xaa090);
            return 0;
          }
        }
        FUN_68078700(iVar2);
      }
    }
  }
LAB_6807a844:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}

