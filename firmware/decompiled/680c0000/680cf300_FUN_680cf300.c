// FUN_680cf300 @ 0x680cf300 (1130 bytes)

/* WARNING: Removing unreachable block (ram,0x680cf3c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680cf300(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  
  iVar2 = _DAT_82dffcbc;
  iVar3 = param_2;
  if ((_DAT_82dfff68 != 0) && (FUN_6808aa88(0x82dfd314), iVar3 = extraout_r1, iVar2 == 8)) {
    iVar2 = FUN_680d0d48(param_1,param_2);
    _DAT_82dfff68 = 0;
    local_28 = 2;
    local_26 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
    local_24 = 0x89;
    iVar3 = FUN_680a6c30(0x82dffc8c);
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        puVar4 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar5);
        if (puVar4 != (undefined4 *)0x0) {
          (**(code **)*puVar4)(puVar4,&local_28);
        }
        iVar5 = iVar5 + 1;
      } while (iVar3 != iVar5);
    }
    if (iVar2 == -100) {
      return 0;
    }
    if (iVar2 == 0) {
      if (*param_1 == -1) {
        param_1[0x27] = 0;
        return 0;
      }
      if (param_1[2] == -1) {
        iVar2 = 1;
      }
      else if (param_1[4] == -1) {
        iVar2 = 2;
      }
      else if (param_1[6] == -1) {
        iVar2 = 3;
      }
      else if (param_1[8] == -1) {
        iVar2 = 4;
      }
      else if (param_1[10] == -1) {
        iVar2 = 5;
      }
      else if (param_1[0xc] == -1) {
        iVar2 = 6;
      }
      else if (param_1[0xe] == -1) {
        iVar2 = 7;
      }
      else if (param_1[0x10] == -1) {
        iVar2 = 8;
      }
      else if (param_1[0x12] == -1) {
        iVar2 = 9;
      }
      else if (param_1[0x14] == -1) {
        iVar2 = 10;
      }
      else if (param_1[0x16] == -1) {
        iVar2 = 0xb;
      }
      else if (param_1[0x18] == -1) {
        iVar2 = 0xc;
      }
      else if (param_1[0x1a] == -1) {
        iVar2 = 0xd;
      }
      else if (param_1[0x1c] == -1) {
        iVar2 = 0xe;
      }
      else if (param_1[0x1e] == -1) {
        iVar2 = 0xf;
      }
      else {
        iVar2 = 0x10;
      }
      param_1[0x27] = iVar2;
    }
    FUN_680a2b80(0x82e01144,0x28,2,0);
    FUN_680a2b80(0x82e01144,0x29,param_2,0);
    FUN_680a6c90(&DAT_82dffc88,0x79,0,0);
    return 1;
  }
  if (param_1[0x25] == param_2) {
    iVar2 = FUN_680a6c50();
    iVar3 = param_1[0x26];
    if (iVar2 != iVar3 || param_3 != 0) goto LAB_680cf39c;
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    if ((char)param_1[0x20] == '\0') {
      FUN_68096698();
      if ((char)param_1[0x20] != '\x01') {
        *(undefined1 *)(param_1 + 0x20) = 1;
      }
    }
    else {
      *(bool *)((int)param_1 + 0xa5) = _DAT_82dfff48 != 0;
    }
    iVar2 = FUN_680cfe20(param_1);
    if (iVar2 == -100) goto LAB_680cf644;
    if (iVar2 != 0) goto LAB_680cf72c;
    iVar2 = *param_1;
    if (iVar2 != -1) {
      if (param_1[2] == -1) goto LAB_680cf688;
      if (param_1[4] == -1) goto LAB_680cf698;
      if (param_1[6] == -1) goto LAB_680cf6a0;
      if (param_1[8] == -1) goto LAB_680cf6a8;
      if (param_1[10] == -1) goto LAB_680cf6b0;
      if (param_1[0xc] == -1) goto LAB_680cf6b8;
      if (param_1[0xe] == -1) goto LAB_680cf6c0;
      if (param_1[0x10] == -1) goto LAB_680cf6c8;
      if (param_1[0x12] == -1) goto LAB_680cf6d0;
      if (param_1[0x14] == -1) goto LAB_680cf6d8;
      if (param_1[0x16] == -1) goto LAB_680cf6e0;
      if (param_1[0x18] == -1) goto LAB_680cf6e8;
      if (param_1[0x1a] == -1) goto LAB_680cf6f0;
      if (param_1[0x1c] == -1) goto LAB_680cf63e;
LAB_680cf5ae:
      if (param_1[0x1e] == -1) {
        iVar3 = 0xf;
        goto LAB_680cf6fe;
      }
      cVar1 = *(char *)((int)param_1 + 0xa5);
      iVar3 = 0x10;
      goto LAB_680cf702;
    }
LAB_680cf660:
    iVar3 = 0;
    param_1[0x27] = 0;
    if (*(char *)((int)param_1 + 0xa5) == '\0') {
LAB_680cf724:
      FUN_68093148(param_1,iVar3,0);
      goto LAB_680cf72c;
    }
LAB_680cf66e:
    param_1[0x21] = -1;
    param_1[0x22] = -1;
    iVar2 = FUN_68094710(2,0);
  }
  else {
LAB_680cf39c:
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    if ((char)param_1[0x20] == '\0') {
      FUN_68096698();
      cVar1 = (char)param_1[0x20];
      iVar3 = extraout_r1_00;
      if (cVar1 != '\0') goto LAB_680cf462;
    }
    else {
      *(bool *)((int)param_1 + 0xa5) = _DAT_82dfff48 != 0;
      cVar1 = '\x01';
LAB_680cf462:
      if (param_3 == 0) {
        if ((param_1[0x25] < 0) || (chain_file_name(param_1,iVar3,1), (char)param_1[0x20] != '\0'))
        {
          cVar1 = '\0';
          *(undefined1 *)(param_1 + 0x20) = 0;
        }
        else {
          cVar1 = '\0';
        }
      }
    }
    *param_1 = -1;
    param_1[0x1f] = 1;
    param_1[1] = 1;
    param_1[2] = -1;
    param_1[3] = 1;
    param_1[4] = -1;
    param_1[5] = 1;
    param_1[6] = -1;
    param_1[7] = 1;
    param_1[8] = -1;
    param_1[9] = 1;
    param_1[10] = -1;
    param_1[0xb] = 1;
    param_1[0xc] = -1;
    param_1[0xd] = 1;
    param_1[0xe] = -1;
    param_1[0xf] = 1;
    param_1[0x10] = -1;
    param_1[0x11] = 1;
    param_1[0x12] = -1;
    param_1[0x13] = 1;
    param_1[0x14] = -1;
    param_1[0x15] = 1;
    param_1[0x16] = -1;
    param_1[0x17] = 1;
    param_1[0x18] = -1;
    param_1[0x19] = 1;
    param_1[0x1a] = -1;
    param_1[0x1b] = 1;
    param_1[0x1c] = -1;
    param_1[0x1d] = 1;
    param_1[0x1e] = -1;
    param_1[0x21] = -1;
    param_1[0x22] = -1;
    param_1[0x23] = -1;
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x20) = 0;
    }
    param_1[0x28] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = -1;
    param_1[0x26] = -1;
    param_1[0x27] = 0;
    *(undefined1 *)(param_1 + 0x20) = 1;
    iVar2 = FUN_680a6c50();
    param_1[0x25] = param_2;
    param_1[0x26] = iVar2;
    iVar2 = FUN_680cfe20(param_1);
    if (iVar2 == -100) {
LAB_680cf644:
      if (*(char *)((int)param_1 + 0xa5) == '\0') {
        FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
        goto LAB_680cf72c;
      }
      goto LAB_680cf66e;
    }
    if (iVar2 != 0) goto LAB_680cf72c;
    iVar2 = *param_1;
    if (iVar2 == -1) goto LAB_680cf660;
    if (param_1[2] == -1) {
LAB_680cf688:
      iVar3 = 1;
    }
    else if (param_1[4] == -1) {
LAB_680cf698:
      iVar3 = 2;
    }
    else if (param_1[6] == -1) {
LAB_680cf6a0:
      iVar3 = 3;
    }
    else if (param_1[8] == -1) {
LAB_680cf6a8:
      iVar3 = 4;
    }
    else if (param_1[10] == -1) {
LAB_680cf6b0:
      iVar3 = 5;
    }
    else if (param_1[0xc] == -1) {
LAB_680cf6b8:
      iVar3 = 6;
    }
    else if (param_1[0xe] == -1) {
LAB_680cf6c0:
      iVar3 = 7;
    }
    else if (param_1[0x10] == -1) {
LAB_680cf6c8:
      iVar3 = 8;
    }
    else if (param_1[0x12] == -1) {
LAB_680cf6d0:
      iVar3 = 9;
    }
    else if (param_1[0x14] == -1) {
LAB_680cf6d8:
      iVar3 = 10;
    }
    else if (param_1[0x16] == -1) {
LAB_680cf6e0:
      iVar3 = 0xb;
    }
    else if (param_1[0x18] == -1) {
LAB_680cf6e8:
      iVar3 = 0xc;
    }
    else if (param_1[0x1a] == -1) {
LAB_680cf6f0:
      iVar3 = 0xd;
    }
    else {
      if (param_1[0x1c] != -1) goto LAB_680cf5ae;
LAB_680cf63e:
      iVar3 = 0xe;
    }
LAB_680cf6fe:
    cVar1 = *(char *)((int)param_1 + 0xa5);
LAB_680cf702:
    param_1[0x27] = iVar3;
    if (cVar1 == '\0') goto LAB_680cf724;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
  }
  FUN_680a6c90(&DAT_82dffc88,0x31,iVar2,1);
  FUN_680a34b8();
LAB_680cf72c:
  FUN_680a0058(0x14);
  return 1;
}

