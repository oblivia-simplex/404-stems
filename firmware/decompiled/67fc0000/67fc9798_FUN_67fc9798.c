// FUN_67fc9798 @ 0x67fc9798 (4472 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc9798(int param_1)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  int iVar8;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    iVar4 = FUN_67fcbd20(*(undefined2 *)(param_1 + 2));
    if (iVar4 == 0) {
      local_20 = 0xa4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    else {
      local_20 = 0xa4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    break;
  case 1:
    uVar1 = *(ushort *)(param_1 + 4);
    puVar5 = &local_20;
    uVar7 = 0;
    cVar2 = (char)*(short *)(param_1 + 6);
    bVar3 = (byte)uVar1;
    switch(*(undefined1 *)(param_1 + 2)) {
    case 1:
      uVar7 = 1;
    case 0:
      local_20 = CONCAT13(uVar7,CONCAT21(0x19d0,(undefined1)local_20));
      FUN_680878d8(&stack0xffffffe8);
      break;
    case 2:
    case 3:
      puVar5 = (undefined4 *)&stack0xffffffe8;
      break;
    case 4:
    case 5:
      if (*(short *)(param_1 + 6) != 0x10) {
        iVar4 = (int)(char)bVar3;
        goto LAB_67fcbcc6;
      }
      puVar5 = (undefined4 *)&stack0xffffffe8;
      break;
    case 6:
    case 7:
      cVar2 = bVar3 - (bVar3 & 0xf0);
      iVar4 = (int)((uint)uVar1 << 0x14) >> 0x18;
LAB_67fcbcc6:
      puVar5 = (undefined4 *)&stack0xffffffe8;
      FUN_67fcdc28(iVar4,(int)cVar2,&stack0xffffffec,&stack0xffffffed);
      break;
    case 8:
    case 9:
      puVar5 = (undefined4 *)&stack0xffffffe8;
      FUN_67fcdc28((int)((uint)uVar1 << 0x14) >> 0x18,(int)(char)(bVar3 - (bVar3 & 0xf0)),
                   &stack0xffffffec,&stack0xffffffed);
      break;
    default:
      goto switchD_67fcbc0e_default;
    }
    FUN_680878d8(puVar5);
switchD_67fcbc0e_default:
    return;
  case 2:
    FUN_67fcbcf0(*(undefined2 *)(param_1 + 2));
    return;
  case 3:
    iVar4 = FUN_67fcc468();
    if (iVar4 == 0) {
      local_20 = 0x300a4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    else {
      local_20 = 0x300a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    break;
  case 4:
    iVar4 = FUN_68059f58(*(undefined2 *)(param_1 + 2));
    if (iVar4 != 0) {
LAB_67fca140:
      FUN_6809f990(0x72);
      return;
    }
    FUN_6805ce18(*(undefined2 *)(param_1 + 2));
    if ((*(ushort *)(param_1 + 4) & 0xf) == 1) {
      FUN_68066b50();
    }
    FUN_6805ce30(*(undefined2 *)(param_1 + 2));
    if (*(ushort *)(param_1 + 4) < 0xf) goto LAB_67fca34e;
    break;
  case 5:
    iVar4 = FUN_68059f58((uint)*(ushort *)(param_1 + 2) << 4);
    if (iVar4 != 0) goto LAB_67fca140;
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) << 4);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) << 4);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 1);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 1);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 2);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 2);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 3);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 3);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 4);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 4);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 5);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 5);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 6);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 6);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 7);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 7);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 8);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 8);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 9);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 9);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 10);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 10);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xb);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xb);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xc);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xc);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xd);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xd);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xe);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xe);
    FUN_6805ce18((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xf);
    FUN_6805ce30((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xf);
    if (*(short *)(param_1 + 4) == 1) {
      FUN_68066b50();
    }
    goto LAB_67fca34e;
  case 6:
    iVar4 = 0;
    do {
      iVar8 = FUN_68059f58(iVar4);
      if ((iVar8 == 0) && (iVar8 = FUN_67fcc638(iVar4), iVar8 != 0)) {
        FUN_6805ce18(iVar4);
        FUN_6805ce30(iVar4);
        FUN_67fcc680(iVar4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xa0);
    if (*(short *)(param_1 + 2) == 1) {
      FUN_68066b50();
    }
    goto LAB_67fca34e;
  case 7:
    FUN_680a01c8(auStack_30);
    local_2d = 5;
    local_24 = 0;
    puVar6 = (undefined1 *)thunk_FUN_6809e5d4(2);
    *puVar6 = 0x12;
    puVar6[1] = 0;
    FUN_680a0140(auStack_30,puVar6,2,0);
    thunk_FUN_680a8768(puVar6);
    FUN_680a00e8(&local_20,auStack_30);
    local_20._0_2_ = CONCAT11(0xe0,(undefined1)local_20);
    FUN_680a0100(0x80d4c5b0,&local_20);
    FUN_680a86f0(&local_20);
    FUN_680a86f0(auStack_30);
    return;
  case 8:
    iVar4 = FUN_68059f58(*(undefined2 *)(param_1 + 2));
    if ((iVar4 != 0) || (iVar4 = FUN_68059f58(*(undefined2 *)(param_1 + 4)), iVar4 != 0))
    goto LAB_67fca140;
    iVar4 = FUN_67fcbac0(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    if (iVar4 == 0) {
      local_20 = 0x800a4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    else {
      local_20 = 0x800a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    goto LAB_67fca7f4;
  case 9:
    FUN_68059f58(*(undefined2 *)(param_1 + 2));
    iVar4 = FUN_68059f58(*(undefined2 *)(param_1 + 4));
    if (iVar4 != 0) goto LAB_67fca140;
    iVar4 = FUN_68055638(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    if (iVar4 == 0) {
      local_20 = 0x900a4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      goto LAB_67fca6e4;
    }
    local_20 = 0x900a4;
    local_1c = 1;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    goto LAB_67fca7f4;
  case 10:
    iVar4 = FUN_68059f58((uint)*(ushort *)(param_1 + 4) << 4);
    if (iVar4 != 0) goto LAB_67fca140;
    uVar1 = *(ushort *)(param_1 + 2);
    iVar8 = (uint)*(ushort *)(param_1 + 4) << 4;
    FUN_6805ce18(iVar8);
    iVar4 = FUN_68055638((uint)uVar1 << 4,iVar8);
    if (iVar4 != 0) {
      FUN_6805ce30(iVar8);
      uVar1 = *(ushort *)(param_1 + 2);
      iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 1;
      FUN_6805ce18(iVar8);
      iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 1,iVar8);
      if (iVar4 != 0) {
        FUN_6805ce30(iVar8);
        uVar1 = *(ushort *)(param_1 + 2);
        iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 2;
        FUN_6805ce18(iVar8);
        iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 2,iVar8);
        if (iVar4 != 0) {
          FUN_6805ce30(iVar8);
          uVar1 = *(ushort *)(param_1 + 2);
          iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 3;
          FUN_6805ce18(iVar8);
          iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 3,iVar8);
          if (iVar4 != 0) {
            FUN_6805ce30(iVar8);
            uVar1 = *(ushort *)(param_1 + 2);
            iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 4;
            FUN_6805ce18(iVar8);
            iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 4,iVar8);
            if (iVar4 != 0) {
              FUN_6805ce30(iVar8);
              uVar1 = *(ushort *)(param_1 + 2);
              iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 5;
              FUN_6805ce18(iVar8);
              iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 5,iVar8);
              if (iVar4 != 0) {
                FUN_6805ce30(iVar8);
                uVar1 = *(ushort *)(param_1 + 2);
                iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 6;
                FUN_6805ce18(iVar8);
                iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 6,iVar8);
                if (iVar4 != 0) {
                  FUN_6805ce30(iVar8);
                  uVar1 = *(ushort *)(param_1 + 2);
                  iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 7;
                  FUN_6805ce18(iVar8);
                  iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 7,iVar8);
                  if (iVar4 != 0) {
                    FUN_6805ce30(iVar8);
                    uVar1 = *(ushort *)(param_1 + 2);
                    iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 8;
                    FUN_6805ce18(iVar8);
                    iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 8,iVar8);
                    if (iVar4 != 0) {
                      FUN_6805ce30(iVar8);
                      uVar1 = *(ushort *)(param_1 + 2);
                      iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 9;
                      FUN_6805ce18(iVar8);
                      iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 9,iVar8);
                      if (iVar4 != 0) {
                        FUN_6805ce30(iVar8);
                        uVar1 = *(ushort *)(param_1 + 2);
                        iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 10;
                        FUN_6805ce18(iVar8);
                        iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 10,iVar8);
                        if (iVar4 != 0) {
                          FUN_6805ce30(iVar8);
                          uVar1 = *(ushort *)(param_1 + 2);
                          iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xb;
                          FUN_6805ce18(iVar8);
                          iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 0xb,iVar8);
                          if (iVar4 != 0) {
                            FUN_6805ce30(iVar8);
                            uVar1 = *(ushort *)(param_1 + 2);
                            iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xc;
                            FUN_6805ce18(iVar8);
                            iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 0xc,iVar8);
                            if (iVar4 != 0) {
                              FUN_6805ce30(iVar8);
                              uVar1 = *(ushort *)(param_1 + 2);
                              iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xd;
                              FUN_6805ce18(iVar8);
                              iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 0xd,iVar8);
                              if (iVar4 != 0) {
                                FUN_6805ce30(iVar8);
                                uVar1 = *(ushort *)(param_1 + 2);
                                iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xe;
                                FUN_6805ce18(iVar8);
                                iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 0xe,iVar8);
                                if (iVar4 != 0) {
                                  FUN_6805ce30(iVar8);
                                  uVar1 = *(ushort *)(param_1 + 2);
                                  iVar8 = (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xf;
                                  FUN_6805ce18(iVar8);
                                  iVar4 = FUN_68055638((uint)uVar1 * 0x10 + 0xf,iVar8);
                                  if (iVar4 != 0) {
                                    FUN_6805ce30(iVar8);
                                    local_20 = 0xa00a4;
                                    local_1c = 1;
                                    iVar4 = FUN_680a6c30(0x805919f8);
                                    if (0 < iVar4) {
                                      iVar8 = 0;
                                      do {
                                        puVar5 = (undefined4 *)
                                                 FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
                                        if (puVar5 != (undefined4 *)0x0) {
                                          (**(code **)*puVar5)(puVar5,&local_20);
                                        }
                                        iVar8 = iVar8 + 1;
                                      } while (iVar4 != iVar8);
                                    }
                                    goto LAB_67fca7f4;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_20 = 0xa00a4;
    local_1c = 0;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
LAB_67fca6e4:
    FUN_68066b50();
    FUN_68066b60(8);
    return;
  case 0xb:
    iVar4 = FUN_68053e38(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
                         *(undefined2 *)(param_1 + 6));
    goto joined_r0x67fc9f98;
  case 0xc:
    iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) << 4,(uint)*(ushort *)(param_1 + 4) << 4,
                         *(undefined2 *)(param_1 + 6));
    if ((((((iVar4 == 0) ||
           (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 1,
                                 (uint)*(ushort *)(param_1 + 4) * 0x10 + 1,
                                 *(undefined2 *)(param_1 + 6)), iVar4 == 0)) ||
          (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 2,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 2,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0)) ||
         ((iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 3,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 3,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0 ||
          (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 4,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 4,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0)))) ||
        (((iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 5,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 5,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0 ||
          ((iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 6,
                                 (uint)*(ushort *)(param_1 + 4) * 0x10 + 6,
                                 *(undefined2 *)(param_1 + 6)), iVar4 == 0 ||
           (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 7,
                                 (uint)*(ushort *)(param_1 + 4) * 0x10 + 7,
                                 *(undefined2 *)(param_1 + 6)), iVar4 == 0)))) ||
         (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 8,
                               (uint)*(ushort *)(param_1 + 4) * 0x10 + 8,
                               *(undefined2 *)(param_1 + 6)), iVar4 == 0)))) ||
       ((((iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 9,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 9,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0 ||
          (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 10,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 10,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0)) ||
         (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xb,
                               (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xb,
                               *(undefined2 *)(param_1 + 6)), iVar4 == 0)) ||
        (((iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xc,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xc,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0 ||
          (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xd,
                                (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xd,
                                *(undefined2 *)(param_1 + 6)), iVar4 == 0)) ||
         (iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xe,
                               (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xe,
                               *(undefined2 *)(param_1 + 6)), iVar4 == 0)))))) goto LAB_67fc9f9c;
    iVar4 = FUN_68053e38((uint)*(ushort *)(param_1 + 2) * 0x10 + 0xf,
                         (uint)*(ushort *)(param_1 + 4) * 0x10 + 0xf,*(undefined2 *)(param_1 + 6));
joined_r0x67fc9f98:
    if (iVar4 == 0) {
LAB_67fc9f9c:
      FUN_68066b60(8);
      return;
    }
LAB_67fca34e:
    FUN_680569b8();
    return;
  case 0xd:
    iVar4 = FUN_67fcba20(*(undefined2 *)(param_1 + 2));
    if (iVar4 == 0) {
      local_20 = 0xd00a4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      goto LAB_67fca630;
    }
    local_20 = 0xd00a4;
    local_1c = 1;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    FUN_6805ce30(*(undefined2 *)(param_1 + 2));
    FUN_67fd8f88(5,1);
    goto LAB_67fca7f8;
  case 0xe:
    if (*(short *)(param_1 + 2) == 2) {
      FUN_68074688(0x14);
      return;
    }
    if (*(short *)(param_1 + 2) == 1) {
      FUN_68074688(0x13);
      return;
    }
    FUN_68074688(0x11);
    return;
  case 0xf:
    FUN_68074688(0x12);
    return;
  case 0x10:
    FUN_68056288();
    FUN_68087ae8(1);
    return;
  case 0x11:
    if (*_DAT_80591f60 == 0) {
      FUN_68087ae8(0);
    }
    FUN_680878d8(0x8023c320);
    return;
  case 0x12:
    FUN_680878d8(0x80233494);
    return;
  case 0x13:
    FUN_68084218(0x800092e9);
    return;
  case 0x14:
    FUN_68084218(0x800092f9);
    return;
  case 0x17:
    iVar4 = FUN_67fcbaa0(*(undefined2 *)(param_1 + 2));
    if (iVar4 != 0) {
      local_20 = 0x1700a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      FUN_680569b8();
      FUN_6805ce30(*(undefined2 *)(param_1 + 2));
      FUN_67fd8f88(5,1);
      return;
    }
    local_20 = 0x1700a4;
    local_1c = 0;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    goto LAB_67fca630;
  case 0x18:
    iVar4 = FUN_67fcbae8(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    if (iVar4 == 0) {
      local_20 = 0x1800a4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      goto LAB_67fca630;
    }
    local_20 = 0x1800a4;
    local_1c = 1;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    FUN_680569b8();
    FUN_6805ce30(*(undefined2 *)(param_1 + 2));
    FUN_68056288();
    FUN_68087ae8(1);
    FUN_68056288();
    break;
  case 0x19:
    iVar4 = FUN_68059f58(*(undefined2 *)(param_1 + 2));
    if ((iVar4 != 0) || (iVar4 = FUN_68059f58(*(undefined2 *)(param_1 + 4)), iVar4 != 0))
    goto LAB_67fca140;
    iVar4 = FUN_67fcbb70(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    if (iVar4 == 0) {
      local_20 = 0x1900a4;
      local_1c = 0;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
    else {
      local_20 = 0x1900a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
    }
LAB_67fca7f4:
    FUN_68066b50();
LAB_67fca7f8:
    FUN_680569b8();
    return;
  case 0x1a:
    FUN_68056288();
    FUN_68087ae8(0);
    return;
  case 0x1b:
    FUN_67fcbcd8();
    return;
  case 0x1c:
    iVar4 = FUN_67fcba80(*(undefined2 *)(param_1 + 2));
    if (iVar4 != 0) {
      local_20 = 0x1c00a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
LAB_67fca324:
      FUN_680569b8();
      FUN_6805ce30(*(undefined2 *)(param_1 + 2));
      FUN_68056288();
      FUN_68087ae8(1);
      FUN_68056288();
      return;
    }
    local_20 = 0x1c00a4;
    local_1c = 0;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    goto LAB_67fca630;
  case 0x1d:
    FUN_6809d518(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    return;
  case 0x1e:
    iVar4 = FUN_67fcba40(*(undefined2 *)(param_1 + 2));
    if (iVar4 != 0) {
      local_20 = 0x1c00a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      goto LAB_67fca324;
    }
    local_20 = 0x1c00a4;
    local_1c = 0;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    goto LAB_67fca630;
  case 0x1f:
    iVar4 = FUN_67fcba60(*(undefined2 *)(param_1 + 2));
    if (iVar4 != 0) {
      local_20 = 0x1c00a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      goto LAB_67fca324;
    }
    local_20 = 0x1c00a4;
    local_1c = 0;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
    goto LAB_67fca630;
  case 0x20:
    FUN_680878d8(0x8024572c);
    return;
  case 0x21:
    FUN_680878d8(0x80245724);
    return;
  case 0x22:
    FUN_680878d8(0x8023349c);
    return;
  case 0x23:
    FUN_680878d8(&stack0xfffffff0);
    return;
  case 0x24:
    FUN_680878d8(&stack0xfffffff0);
    return;
  case 0x25:
    iVar4 = FUN_67fcbb98(*(undefined2 *)(param_1 + 2));
    if (iVar4 != 0) {
      local_20 = 0x2500a4;
      local_1c = 1;
      iVar4 = FUN_680a6c30(0x805919f8);
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)(puVar5,&local_20);
          }
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
      }
      goto LAB_67fca324;
    }
    local_20 = 0x2500a4;
    local_1c = 0;
    iVar4 = FUN_680a6c30(0x805919f8);
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        puVar5 = (undefined4 *)FUN_680a6bf8(0x805919f8,(int)(short)iVar8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(puVar5,&local_20);
        }
        iVar8 = iVar8 + 1;
      } while (iVar4 != iVar8);
    }
LAB_67fca630:
    FUN_67fcc6f8();
    return;
  }
  return;
}

