// FUN_67fd7988 @ 0x67fd7988 (1256 bytes)

ulonglong FUN_67fd7988(undefined4 *param_1,byte *param_2,ushort *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char cVar7;
  code *pcVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  ushort *local_34;
  ushort *local_30;
  ushort local_2c;
  undefined2 local_2a;
  char local_28;
  
  bVar3 = 3;
  if ((param_1 == (undefined4 *)0x0) || (param_3 == (ushort *)0x0)) goto switchD_67fd7a00_caseD_5;
  switch((uint)param_2 & 0xff) {
  case 1:
    pbVar10 = *(byte **)param_3;
    bVar1 = *pbVar10;
    param_2 = (byte *)(uint)bVar1;
    if ((((uint)param_2 & 0x1f) == 1) &&
       (local_2c = *(ushort *)(pbVar10 + 4), *(char *)((int)param_1 + 0x65) == (char)local_2c)) {
      local_34 = param_3 + 2;
      local_30 = param_3 + 4;
      bVar3 = 5;
      local_2a = *(undefined2 *)(pbVar10 + 2);
      local_28 = (char)param_3[6];
      switch(pbVar10[1]) {
      case 0:
        if (((char)bVar1 < '\0') || (*(short *)(pbVar10 + 6) == 0)) {
LAB_67fd7eac:
          return CONCAT44((int)(char)bVar1,5);
        }
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 4;
        break;
      case 1:
        if (-1 < (char)bVar1) {
          return CONCAT44((int)(char)bVar1,5);
        }
        if (*(short *)(pbVar10 + 6) == 0) goto LAB_67fd7eac;
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 5;
        break;
      case 2:
        if (((char)bVar1 < '\0') || (*(short *)(pbVar10 + 6) == 0)) goto LAB_67fd7eac;
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 6;
        break;
      case 3:
        if (-1 < (char)bVar1) {
          return CONCAT44((int)(char)bVar1,5);
        }
        if (*(short *)(pbVar10 + 6) == 0) goto LAB_67fd7eac;
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 7;
        break;
      case 4:
        if ((char)bVar1 < 0) goto LAB_67fd7eac;
        if (*(short *)(pbVar10 + 6) != 0) {
          return CONCAT44((int)(char)bVar1,5);
        }
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 8;
        break;
      default:
        goto switchD_67fd7a00_caseD_5;
      case 0x20:
        if (((char)bVar1 < '\0') || (*(short *)(pbVar10 + 6) == 0)) goto LAB_67fd7eac;
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 10;
        break;
      case 0x21:
        if (-1 < (char)bVar1) {
          return CONCAT44((int)(char)bVar1,5);
        }
        if (*(short *)(pbVar10 + 6) == 0) goto LAB_67fd7eac;
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 9;
        break;
      case 0x22:
        if ((char)bVar1 < 0) goto LAB_67fd7eac;
        if (*(short *)(pbVar10 + 6) != 0) {
          return CONCAT44((int)(char)bVar1,5);
        }
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 0xb;
        break;
      case 0x23:
        if (((char)bVar1 < '\0') || (*(short *)(pbVar10 + 6) != 0)) goto LAB_67fd7eac;
        puVar5 = (undefined4 *)param_1[1];
        uVar6 = 0xc;
      }
      uVar2 = (*(code *)*puVar5)(param_1,uVar6,&local_34);
      return uVar2 & 0xffffffff000000ff;
    }
    goto LAB_67fd7b4c;
  case 2:
    *(undefined1 *)(param_1 + 0x19) = 0;
    return 0x67fd79b800000000;
  case 3:
    param_2 = &switchD_67fd79b4::switchdataD_67fd79b8;
    if (param_1[1] != 0) {
      cVar7 = (char)*param_3;
      if (cVar7 == *(char *)(param_1 + 0x19)) {
        return 0x67fd79b800000000;
      }
      iVar4 = param_1[2];
      if ((iVar4 != 0) && (iVar12 = param_1[3], iVar12 != 0)) {
        if (*(char *)(iVar4 + 4) != '\0') {
          uVar9 = 0;
          iVar12 = -6;
          do {
            FUN_67fd8370(*param_1,*(undefined1 *)(*(int *)(iVar4 + 8) + iVar12 + 6));
            iVar4 = param_1[2];
            uVar9 = uVar9 + 1;
            iVar12 = iVar12 + 6;
          } while (uVar9 < *(byte *)(iVar4 + 4));
          iVar12 = param_1[3];
        }
        if (*(char *)(iVar12 + 4) != '\0') {
          uVar9 = 0;
          iVar4 = -6;
          do {
            FUN_67fd8370(*param_1,*(undefined1 *)(*(int *)(iVar12 + 8) + iVar4 + 6));
            iVar12 = param_1[3];
            uVar9 = uVar9 + 1;
            iVar4 = iVar4 + 6;
          } while (uVar9 < *(byte *)(iVar12 + 4));
        }
        param_1[2] = 0;
        param_1[3] = 0;
        cVar7 = (char)*param_3;
      }
      *(undefined1 *)((int)param_1 + 0x66) = 0;
      *(char *)(param_1 + 0x19) = cVar7;
LAB_67fd7c92:
      uVar2 = FUN_67fd9fe0(param_1);
      return uVar2 & 0xffffffff000000ff;
    }
    goto LAB_67fd7b4c;
  case 4:
    param_2 = &switchD_67fd79b4::switchdataD_67fd79b8;
    if ((param_1[1] != 0) && ((ushort)*(byte *)((int)param_1 + 0x65) == *param_3 >> 8)) {
      bVar3 = (byte)*param_3;
      if (*(byte *)((int)param_1 + 0x66) == bVar3) {
        return (ulonglong)bVar3 << 0x20;
      }
      iVar4 = param_1[2];
      if ((iVar4 != 0) && (iVar12 = param_1[3], iVar12 != 0)) {
        if (*(char *)(iVar4 + 4) != '\0') {
          uVar9 = 0;
          iVar12 = -6;
          do {
            FUN_67fd8370(*param_1,*(undefined1 *)(*(int *)(iVar4 + 8) + iVar12 + 6));
            iVar4 = param_1[2];
            uVar9 = uVar9 + 1;
            iVar12 = iVar12 + 6;
          } while (uVar9 < *(byte *)(iVar4 + 4));
          iVar12 = param_1[3];
        }
        if (*(char *)(iVar12 + 4) != '\0') {
          uVar9 = 0;
          iVar4 = -6;
          do {
            FUN_67fd8370(*param_1,*(undefined1 *)(*(int *)(iVar12 + 8) + iVar4 + 6));
            iVar12 = param_1[3];
            uVar9 = uVar9 + 1;
            iVar4 = iVar4 + 6;
          } while (uVar9 < *(byte *)(iVar12 + 4));
        }
        param_1[2] = 0;
        param_1[3] = 0;
      }
      *(byte *)((int)param_1 + 0x66) = bVar3;
      goto LAB_67fd7c92;
    }
LAB_67fd7b4c:
    return CONCAT44(param_2,1);
  case 5:
    param_2 = &switchD_67fd79b4::switchdataD_67fd79b8;
    if (((param_1[1] == 0) || (param_2 = (byte *)param_1[2], param_2 == (byte *)0x0)) ||
       (iVar4 = param_1[3], iVar4 == 0)) goto LAB_67fd7b4c;
    if (param_2[4] == 0) {
      bVar3 = 1;
    }
    else {
      iVar4 = 0;
      bVar3 = 1;
      uVar9 = 0;
      do {
        if ((char)*param_3 == *(char *)(*(int *)(param_2 + 8) + iVar4)) {
          *(undefined1 *)(param_1 + 0x18) = 1;
          bVar3 = FUN_67fda438(*param_1,(char)*param_3);
          param_2 = (byte *)param_1[2];
        }
        uVar9 = uVar9 + 1;
        iVar4 = iVar4 + 6;
      } while (uVar9 < param_2[4]);
      iVar4 = param_1[3];
    }
    param_2 = (byte *)0x0;
    if (*(char *)(iVar4 + 4) != '\0') {
      iVar12 = 0;
      pbVar10 = (byte *)0x0;
      do {
        if ((char)*param_3 == *(char *)(*(int *)(iVar4 + 8) + iVar12)) {
          iVar4 = 0x44;
          if ((char)*param_3 < '\0') {
            iVar4 = 0x28;
          }
          *(undefined1 *)((int)param_1 + iVar4) = 1;
          bVar3 = FUN_67fda438(*param_1,(char)*param_3);
          iVar4 = param_1[3];
        }
        param_2 = (byte *)(uint)*(byte *)(iVar4 + 4);
        pbVar10 = pbVar10 + 1;
        iVar12 = iVar12 + 6;
      } while (pbVar10 < param_2);
    }
    break;
  case 6:
    param_2 = &switchD_67fd79b4::switchdataD_67fd79b8;
    if (((param_1[1] == 0) || (param_2 = (byte *)param_1[2], param_2 == (byte *)0x0)) ||
       (iVar4 = param_1[3], iVar4 == 0)) goto LAB_67fd7b4c;
    iVar12 = 1;
    if (param_2[4] != 0) {
      iVar4 = 0;
      uVar9 = 0;
      do {
        if ((((char)*param_3 == *(char *)(*(int *)(param_2 + 8) + iVar4)) &&
            (iVar12 = FUN_67fda538(*param_1), 0x7fffffff < (uint)(int)(char)*param_3)) &&
           (*(char *)(param_1 + 0x18) != '\0')) {
          *(undefined1 *)(param_1 + 0x18) = 0;
          if (param_1[0x16] != -2) {
            iVar12 = FUN_67fd83d0(*param_1,*(undefined1 *)((int)param_1 + 0x61),param_1[0x16],
                                  param_1[0x17]);
            if (iVar12 != 0) {
              local_34 = (ushort *)param_1[0x16];
              local_30 = (ushort *)param_1[0x17];
              local_2c = local_2c & 0xff00;
              *(undefined1 *)((int)param_1 + 0x2a) = 0;
              if (((undefined4 *)param_1[1] != (undefined4 *)0x0) &&
                 (pcVar8 = *(code **)param_1[1], pcVar8 != (code *)0x0)) {
                (*pcVar8)(param_1,1,&local_34);
              }
            }
            param_1[0x16] = 0xfffffffe;
            param_1[0x17] = 0;
          }
        }
        param_2 = (byte *)param_1[2];
        uVar9 = uVar9 + 1;
        iVar4 = iVar4 + 6;
      } while (uVar9 < param_2[4]);
      iVar4 = param_1[3];
    }
    bVar3 = (byte)iVar12;
    param_2 = (byte *)0x0;
    if (*(char *)(iVar4 + 4) != '\0') {
      iVar11 = 0;
      pbVar10 = (byte *)0x0;
      do {
        if ((char)*param_3 == *(char *)(*(int *)(iVar4 + 8) + iVar11)) {
          iVar12 = FUN_67fda538(*param_1);
          if ((char)*param_3 < '\0') {
            if (*(char *)(param_1 + 10) != '\0') {
              *(undefined1 *)(param_1 + 10) = 0;
              if (param_1[8] != -2) {
                iVar12 = FUN_67fd83d0(*param_1,*(undefined1 *)((int)param_1 + 0x29),param_1[8],
                                      param_1[9]);
                if (iVar12 != 0) {
                  local_34 = (ushort *)param_1[8];
                  local_30 = (ushort *)param_1[9];
                  local_2c = local_2c & 0xff00;
                  *(undefined1 *)((int)param_1 + 0x2a) = 0;
                  if (((undefined4 *)param_1[1] != (undefined4 *)0x0) &&
                     (pcVar8 = *(code **)param_1[1], pcVar8 != (code *)0x0)) {
                    (*pcVar8)(param_1,1,&local_34);
                  }
                }
                param_1[8] = 0xfffffffe;
                param_1[9] = 0;
              }
            }
          }
          else if (*(char *)(param_1 + 0x11) != '\0') {
            *(undefined1 *)(param_1 + 0x11) = 0;
            if (param_1[0xf] != -2) {
              iVar12 = FUN_67fd83c8(*param_1,*(undefined1 *)((int)param_1 + 0x45),param_1[0xf],
                                    param_1[0x10]);
              if (iVar12 != 0) {
                local_2c = local_2c & 0xff00;
                local_34 = (ushort *)param_1[0xf];
                local_30 = (ushort *)param_1[0x10];
                *(undefined1 *)((int)param_1 + 0x46) = 0;
                if (((undefined4 *)param_1[1] != (undefined4 *)0x0) &&
                   (pcVar8 = *(code **)param_1[1], pcVar8 != (code *)0x0)) {
                  (*pcVar8)(param_1,2,&local_34);
                }
              }
              param_1[0xf] = 0xfffffffe;
              param_1[0x10] = 0;
            }
          }
        }
        bVar3 = (byte)iVar12;
        iVar4 = param_1[3];
        pbVar10 = pbVar10 + 1;
        iVar11 = iVar11 + 6;
        param_2 = (byte *)(uint)*(byte *)(iVar4 + 4);
      } while (pbVar10 < param_2);
    }
    break;
  default:
    bVar3 = 1;
  }
switchD_67fd7a00_caseD_5:
  return CONCAT44(param_2,(uint)bVar3);
}

