// FUN_680da468 @ 0x680da468 (484 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680da468(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [64];
  undefined1 uStack_80;
  undefined1 auStack_7f [63];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  FUN_6809e710(&uStack_30,0,param_2 * 9 + 0x11);
  FUN_6809e730(&uStack_30,0x79,9);
  if (param_3 < _DAT_80591ca4) {
    iStack_34 = iStack_24;
    uStack_3c = uStack_2c;
    uStack_38 = uStack_28;
    uStack_40 = uStack_30;
    if (param_4 == 0) {
      iStack_34 = iStack_24 + -1;
      uVar3 = 0;
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),0);
      FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)uStack_30,(int)(short)iStack_24,
                   (int)(short)uStack_28);
      uVar5 = 0xffffff;
    }
    else {
      uVar5 = 0;
      uVar3 = 0xffffff;
    }
    puVar4 = &uStack_80;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,uVar3);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_40);
    FUN_68093f38(&uStack_30,0xffffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
    uStack_c8 = CONCAT22((short)param_3,(short)_DAT_80591ca0);
    uStack_c4 = CONCAT22(uStack_c4._2_2_,0xffff);
    FUN_68085698(0x82e02518,&uStack_c8,&iStack_cc,&iStack_d0);
    uStack_80 = 0x20;
    if (iStack_cc == 0 && iStack_d0 == 0) {
      uStack_80 = 0x2a;
    }
    FUN_68085298(0x82e02518,auStack_7f,&uStack_c8);
    FUN_68088380(puVar4,s_0x_08x_8023d0f2 + 6,0x20);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),uVar5);
    sVar1 = (short)uStack_2c;
    if (*(int *)(param_1 + 0x44) == 2) {
      iVar2 = FUN_680355d8(0x82e02518,&uStack_c8);
      if (iVar2 < 0) {
        puVar4 = auStack_c0;
                    /* "(-----) %s" */
        thunk_EXT_FUN_0000e680(puVar4,s__________s_680da654,&uStack_80);
      }
      else {
        puVar4 = auStack_c0;
                    /* "(%05ld) %s" */
        thunk_EXT_FUN_0000e680(puVar4,s___05ld___s_680da660,iVar2,&uStack_80);
      }
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)(short)uStack_30,(int)(short)(sVar1 + 1),
                 puVar4);
    uVar3 = FUN_6809f890(0x82e02518,&uStack_c8);
    if (*(int *)(param_1 + 0x44) == 2) {
      FUN_68085218(0x82e02518,&uStack_80,&uStack_c8);
    }
    else {
      FUN_68085248(0x82e02518,&uStack_80,&uStack_c8,uVar3);
      FUN_68088380(&uStack_80,s_0x_08x_8023d0f2 + 6,0x20);
    }
    FUN_68094078(*(undefined4 *)(param_1 + 0x34),(int)(short)uStack_28,
                 (int)(short)((short)uStack_2c + 1),&uStack_80);
    if (param_4 != 0) {
      *(undefined4 *)(param_1 + 0x48) = uStack_c8;
      *(undefined4 *)(param_1 + 0x4c) = uStack_c4;
      *(undefined4 *)(param_1 + 0x50) = uVar3;
      FUN_68091d38(0x82e4d2b8,(undefined4 *)(param_1 + 0x48));
    }
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_30);
  return;
}

