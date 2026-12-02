// FUN_680bea70 @ 0x680bea70 (60 bytes)

/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a80b6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bea70(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  undefined1 auStack_44 [44];
  
  prj_get_param(0x82e2cd08,0,0);
  prj_get_param(0x82e2cd08,1,0);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1a88) + 0x8c))();
  if (iVar2 - 1U < 6) {
    switch(iVar2) {
    case 1:
      uVar7 = 0;
      uVar3 = prm_get(&DAT_82e009d0,0,0xffffffff);
      uVar4 = prm_get(&DAT_82e009d0,1,0xffffffff);
      iVar2 = prm_get(&DAT_82e009d0,0x68,0xffffffff);
      iVar5 = prm_get(&DAT_82e009d0,0x67,0xffffffff);
      uVar6 = prm_get(&DAT_82e009d0,0x6f,0xffffffff);
      uVar6 = FUN_68023260(iVar2 - iVar5,uVar6);
      sVar1 = FUN_6809be80(uVar3,uVar4);
      prm_set(&DAT_82e009d0,0x6f,uVar6,(int)sVar1);
      FUN_6808a910(param_1 + 0x38,3,1);
      *(undefined4 *)(param_1 + 0x1a88) = 0;
      uRam80591b5d = 0;
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x1a88) == 0) {
          uVar7 = 0;
          if ((*(int *)(param_1 + 0x1a84) != 0) &&
             (*(int *)(*(int *)(param_1 + 0x1a84) + 0x17c) - 1U < 4)) {
            uVar7 = 1;
          }
        }
        else {
          uVar7 = 0;
        }
      }
      FUN_680a2b80(0x82e01144,0x34,uVar7,0);
      fVar8 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      thunk_EXT_FUN_0000e680
                (auStack_44,(char *)((int)(BADSPACEBASE *)0x0 + 0x680bf697) + 1,
                 SUB84((double)(fVar8 / fRam680bf694),0),
                 (int)((ulonglong)(double)(fVar8 / fRam680bf694) >> 0x20));
      FUN_68099ab0(auStack_44,2000);
      return;
    case 2:
      FUN_68099628(&DAT_80591adc,0x1b,0,0);
      iVar2 = FUN_68087cd0(param_1);
      break;
    case 3:
      FUN_68099628(&DAT_80591adc,0x1b,1,0);
      iVar2 = FUN_68087cd0(param_1);
      break;
    case 4:
      FUN_68099628(&DAT_80591adc,0x1b,2,0);
      iVar2 = FUN_68087cd0(param_1);
      if (iVar2 != 0) {
        return;
      }
      goto SUB_6801fc00;
    case 5:
      FUN_68099628(&DAT_80591adc,0x1b,3,0);
      iVar2 = FUN_68087cd0(param_1);
      break;
    case 6:
      FUN_6808a910(param_1 + 0x38,3,1);
      *(undefined4 *)(param_1 + 0x1a88) = 0;
      uRam80591b5d = 0;
      _DAT_802496f0 = 0xffff;
      _DAT_80592438 = CONCAT11(DAT_80592439,1);
      if (DAT_80592439 == '\0') {
        _DAT_8059245c = _DAT_8059245c | 0x8000;
        _DAT_80592438 = 0x100;
        DAT_8059243a = 0;
        return;
      }
      return;
    }
    if (iVar2 == 0) {
SUB_6801fc00:
      FUN_6808a910(param_1 + 0x38,3,1);
      *(undefined4 *)(param_1 + 0x1a88) = 0;
      uRam80591b5d = 0;
      _DAT_802496f0 = 0xffff;
      FUN_680a34b8();
      uVar3 = FUN_68087d80(param_1,0);
      FUN_68099ab0(s_Start_BPM_detection__8024049a,uVar3);
      prj_get_param(0x82e2cd08,0,0);
      prj_get_param(0x82e2cd08,1,0);
      FUN_6809ffe8(&stack0xffffffe8);
      return;
    }
  }
  return;
}

