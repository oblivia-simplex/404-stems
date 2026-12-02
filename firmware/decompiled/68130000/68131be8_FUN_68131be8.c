// FUN_68131be8 @ 0x68131be8 (810 bytes)

void FUN_68131be8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 auStack_7e [30];
  undefined1 auStack_60 [9];
  undefined1 uStack_57;
  undefined1 auStack_40 [32];
  
  if (param_2 == 1) {
    uVar6 = 0x20;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    uVar6 = 0x60;
  }
  puVar1 = (undefined4 *)(param_1 + 0x84);
  FUN_6809dad8(*puVar1,0xffffff,0);
  iVar2 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (iVar2 == param_2) {
    iVar2 = uVar6 - 0x1c;
    uVar5 = uVar6 | 0x1c;
    FUN_6809a810(*puVar1,iVar2,0x11,uVar5,0x33);
    FUN_68082e58(*puVar1);
    FUN_6809daa8(*puVar1,iVar2,0x11,uVar6 - 0x1b);
    FUN_68087a58(*puVar1,iVar2,0x11,0x12);
    FUN_6809daa8(*puVar1,uVar5,0x11,uVar5 - 1);
    FUN_68087a58(*puVar1,uVar5,0x11,0x12);
    FUN_6809daa8(*puVar1,iVar2,0x33,uVar6 - 0x1b);
    FUN_68087a58(*puVar1,iVar2,0x33,0x32);
    FUN_6809daa8(*puVar1,uVar5,0x33,uVar5 - 1);
    FUN_68087a58(*puVar1,uVar5,0x33,0x32);
  }
  FUN_6809db98(*puVar1,2);
                    /* "BUS %d" */
  thunk_EXT_FUN_0000e680(auStack_40,s_BUS__d_68131f18,param_2);
  FUN_6809aa60(*puVar1,uVar6,0x18,auStack_40);
  iVar4 = (int)(short)param_2;
  uVar3 = FUN_6809fad0(0x82dfeed0,0x27c,iVar4);
  iVar2 = FUN_6809fad0(0x82dfeed0,0x276,iVar4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  FUN_6809b400(0x82dfeed0,auStack_60,0x27c,uVar3,iVar4);
  FUN_6809db98(*puVar1,0x1e);
  uVar5 = thunk_EXT_FUN_0000f562(auStack_60);
  if (10 < uVar5) {
    uStack_57 = 0;
  }
  thunk_EXT_FUN_0000f4a8(&uStack_80,auStack_60);
  iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
  if (0x40 < iVar2) {
    auStack_7e[7] = 0;
    iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
    if (0x40 < iVar2) {
      auStack_7e[6] = 0;
      iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
      if (0x40 < iVar2) {
        auStack_7e[5] = 0;
        iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
        if (0x40 < iVar2) {
          auStack_7e[4] = 0;
          iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
          if (0x40 < iVar2) {
            auStack_7e[3] = 0;
            iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
            if (0x40 < iVar2) {
              auStack_7e[2] = 0;
              iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
              if (0x40 < iVar2) {
                auStack_7e[1] = 0;
                iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
                if (0x40 < iVar2) {
                  auStack_7e[0] = 0;
                  iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
                  if (0x40 < iVar2) {
                    uStack_80._1_1_ = 0;
                    iVar2 = FUN_6809a4b0(*puVar1,&uStack_80);
                    if (0x40 < iVar2) {
                      uStack_80._0_1_ = 0;
                      FUN_6809a4b0(*puVar1,&uStack_80);
                      FUN_6809aa60(*puVar1,uVar6,0x24,auStack_60);
                      return;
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
  if (10 < uVar5) {
    iVar2 = thunk_EXT_FUN_0000f562(&uStack_80);
    *(undefined2 *)((int)&uStack_80 + iVar2) = 0x2e2e;
    auStack_7e[iVar2] = 0;
  }
  FUN_6809aa60(*puVar1,uVar6,0x29,&uStack_80);
  uStack_84 = uRam8022db5c;
  iStack_88 = iRam8022db58;
  iStack_90 = iRam8022db50;
  uStack_8c = uRam8022db54;
  FUN_6809dad8(*puVar1,0xffffff,0);
  iVar2 = FUN_6809ef98(0x82e01144,0x5b,0);
  if (iVar2 == 0) {
    FUN_68093fd0(*puVar1,&iStack_90);
    FUN_68082e58(*puVar1);
    FUN_6809aa60(*puVar1,(int)(short)((short)iStack_90 +
                                     (short)((uint)((iStack_88 - iStack_90) -
                                                   (iStack_88 - iStack_90 >> 0x1f)) >> 1)),
                 (int)(short)((short)uStack_8c + 2),0x68131f24);
  }
  else {
    FUN_68094008();
                    /* "OFF" */
    FUN_6809aa60(*puVar1,(int)(short)((short)iStack_90 +
                                     (short)((uint)((iStack_88 - iStack_90) -
                                                   (iStack_88 - iStack_90 >> 0x1f)) >> 1)),
                 (int)(short)((short)uStack_8c + 2),s_OFF_68131f20);
    FUN_68082e58(*puVar1);
  }
  FUN_6809daa8(*puVar1,(int)(short)iStack_90,(int)(short)uStack_8c,(int)(short)iStack_90);
  FUN_6809daa8(*puVar1,(int)(short)iStack_90,(int)(short)uStack_84,(int)(short)iStack_90);
  FUN_6809daa8(*puVar1,(int)(short)iStack_88,(int)(short)uStack_8c,(int)(short)iStack_88);
  FUN_6809daa8(*puVar1,(int)(short)iStack_88,(int)(short)uStack_84,(int)(short)iStack_88);
  FUN_6809dad8(*puVar1,0xffffff,0);
                    /* "BUS 3-4" */
  FUN_68094078(*puVar1,(int)(short)((short)iStack_90 + -5),(int)(short)((short)uStack_8c + 2),
               s_BUS_3_4_68131f28);
  return;
}

