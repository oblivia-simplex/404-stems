// FUN_68124f68 @ 0x68124f68 (236 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68124f68(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_64;
  undefined1 uStack_44;
  undefined2 uStack_43;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  uint uStack_3c;
  
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  *(undefined4 *)(param_1 + 0x1b08) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  *(undefined4 *)(param_1 + 0x1b0c) = uVar2;
  uVar2 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  *(undefined4 *)(param_1 + 0x1b10) = uVar2;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0x2c,0,0x80,8);
  uStack_44 = 0;
  uStack_64 = (ushort)uStack_64._1_1_ << 8;
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x31,0);
  cVar1 = DAT_80591a37;
  if (5 < uRam80591bd4) goto LAB_68125310;
  iVar3 = (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1c)) >> 4;
  switch(uRam80591bd4) {
  case 0:
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if (iVar5 == 9) {
      uStack_3c = CONCAT22(uStack_3c._2_2_,0x4b);
      uStack_40 = 0x20;
      uStack_3f = 0x4142;
      uStack_3d = 0x4e;
    }
    else {
      iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (iVar5 != 8) {
        iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
        if (iVar5 == 10) {
          uStack_3c = uStack_3c & 0xffffff00;
          uStack_40 = 0x41;
          uStack_3f = 0x474e;
          uStack_3d = 0x45;
          uVar2 = 0x48435845;
        }
        else {
          iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar5 == 7) {
            uStack_3c = 0x4b4e41;
            uStack_3f = 0x2045;
            uStack_3d = 0x42;
          }
          else {
            iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            cVar1 = DAT_80591a37;
            if (iVar5 != 6) {
              if (*(int *)(param_1 + 0x1b10) != -1) {
                uVar2 = FUN_6809eaa8(iVar3);
                if (cVar1 == '\0') {
                  pcVar8 = s_STOP_PTN__s_d_68125414;
                }
                else {
                  pcVar8 = s_PAUSE_PTN__s_d_8024086e;
                }
                goto LAB_6812506e;
              }
              uStack_40 = 0x43;
              uStack_3f = 0x54;
              uStack_44 = 0x53;
              uStack_43 = 0x4c45;
              uStack_41 = 0x45;
              iVar3 = func_0x680834f0();
              goto joined_r0x6812507a;
            }
            if (*(int *)(param_1 + 0x1b10) != -1) {
              uStack_3c = 0x4e5245;
              uStack_40 = 0x50;
              uStack_3f = 0x5441;
              uStack_3d = 0x54;
              uVar2 = 0x204c4544;
              break;
            }
            uStack_3f = 0x45;
          }
          uStack_40 = 0x54;
          uVar2 = 0x454c4544;
        }
        break;
      }
      uStack_40 = 0;
    }
    uVar2 = 0x59504f43;
    break;
  case 1:
    uVar2 = FUN_6809eaa8(iVar3);
    pcVar8 = s_PAUSE_PTN__s_d_8024086e;
    if (cVar1 == '\0') {
      pcVar8 = s_PLAY_PTN__s_d_68125404;
    }
LAB_6812506e:
    thunk_EXT_FUN_0000e680(&uStack_44,pcVar8,uVar2,iVar4 % 0x10 + 1);
    iVar3 = func_0x680834f0();
joined_r0x6812507a:
    if (iVar3 == 3) {
      uStack_64 = 0x4d;
    }
    goto LAB_68125310;
  case 2:
    if (*(int *)(param_1 + 0x1b10) != -1) {
      iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
      iVar7 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
      if (((iVar5 == 4) || (iVar5 == 3)) || (iVar7 == 3 && (iVar5 == 2 && uVar6 < 0x80000000))) {
        uVar2 = FUN_6809eaa8(iVar3);
        pcVar8 = s_WAIT_NOTE____PTN__s_d_681253ec;
      }
      else {
        uVar2 = FUN_6809eaa8(iVar3);
        pcVar8 = s_STAND_BY_PTN__s_d_681253d8;
      }
      goto code_r0x6812515a;
    }
    uStack_3c = (uint)uStack_3c._1_3_ << 8;
    uStack_40 = 0x44;
    uStack_3f = 0x4220;
    uStack_3d = 0x59;
    uVar2 = 0x4e415453;
    break;
  case 3:
    uStack_3c = (uint)uStack_3c._1_3_ << 8;
    uStack_40 = 0x54;
    uStack_3f = 0x4920;
    uStack_3d = 0x4e;
    uVar2 = 0x4e554f43;
    break;
  case 4:
    uVar2 = FUN_680a8190(&DAT_82dffc88,0x3f,0);
    FUN_6808c770(&DAT_82dffc88,auStack_a8,0x3f,uVar2,0);
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x39,0);
    if (iVar3 == 1) {
      uVar2 = FUN_680a8190(&DAT_82dffc88,0x3b,0);
      FUN_6808c770(&DAT_82dffc88,auStack_c8,0x3b,uVar2,0);
      pcVar8 = s_GRID_681253b4;
    }
    else {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x39,0);
      if (iVar3 != 2) {
        uStack_84 = 0x46464f;
        uStack_88 = 0x205a5451;
        goto code_r0x68125270;
      }
      uVar2 = FUN_680a8190(&DAT_82dffc88,0x3d,0);
      FUN_6808c770(&DAT_82dffc88,auStack_c8,0x3d,uVar2,0);
      pcVar8 = s_SHFL_681253ac;
    }
    thunk_EXT_FUN_0000e680(&uStack_88,s__s__s_80240400,pcVar8,auStack_c8);
code_r0x68125270:
    thunk_EXT_FUN_0000e680(&uStack_44,s__s__s_80240400,s_METRO_681253bc,auStack_a8);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x41,2,&uStack_44);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x56,2,&uStack_88);
    uRam80249ae4 = 1;
    return;
  case 5:
    uVar2 = FUN_6809eaa8(iVar3);
    pcVar8 = s_REC_ERASE_PTN__s_d_681253c4;
code_r0x6812515a:
    thunk_EXT_FUN_0000e680(&uStack_44,pcVar8,uVar2,iVar4 % 0x10 + 1);
    goto LAB_68125310;
  }
  uStack_44 = (undefined1)uVar2;
  uStack_43 = (undefined2)((uint)uVar2 >> 8);
  uStack_41 = (undefined1)((uint)uVar2 >> 0x18);
LAB_68125310:
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x57,2,&uStack_44);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x7a,2,&uStack_64);
  uRam80249ae4 = 1;
  return;
}

