// FUN_680bf580 @ 0x680bf580 (274 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bf580(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  undefined1 auStack_44 [32];
  
  uVar7 = 0;
  uVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
  uVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
  iVar4 = prm_get(&DAT_82e009d0,0x68,0xffffffff);
  iVar5 = prm_get(&DAT_82e009d0,0x67,0xffffffff);
  uVar6 = prm_get(&DAT_82e009d0,0x6f,0xffffffff);
  uVar6 = FUN_68023260(iVar4 - iVar5,uVar6);
  sVar1 = FUN_6809be80(uVar2,uVar3);
  prm_set(&DAT_82e009d0,0x6f,uVar6,(int)sVar1);
  FUN_6808a910(param_1 + 0x38,3,1);
  *(undefined4 *)(param_1 + 0x1a88) = 0;
  uRam80591b5d = 0;
  _DAT_802496f0 = 0xffff;
  FUN_680a34b8();
  iVar4 = FUN_6809f9e0(0x2a);
  if (iVar4 == 0) {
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
}

