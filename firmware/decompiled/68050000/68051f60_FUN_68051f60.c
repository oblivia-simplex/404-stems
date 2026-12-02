// FUN_68051f60 @ 0x68051f60 (710 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68051f60(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int local_e0;
  undefined4 local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int iStack_cc;
  undefined2 local_c8;
  short sStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  undefined1 auStack_c0 [64];
  undefined1 local_80 [64];
  int local_40;
  undefined4 local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  
  FUN_6809e710(&local_30,0,param_2 * 9 + 0x11);
  FUN_6809e730(&local_30,0x79,9);
  if (_DAT_80591bf8 <= param_3) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_30);
    return;
  }
  local_34 = local_24;
  local_3c = local_2c;
  iStack_38 = local_28;
  local_40 = local_30;
  if (param_4 == 0) {
    local_34 = local_24 + -1;
    uVar5 = 0;
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0);
    FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)local_30,(int)(short)local_24,
                 (int)(short)local_28);
  }
  else {
    uVar5 = 0xffffff;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,uVar5);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_40);
  if (param_3 < 0xe) {
    FUN_68093f38(&local_30,0xffffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    local_c8 = (undefined2)*(undefined4 *)(param_3 * 8 + -0x7fd18a50);
    sStack_c6 = 100;
    uStack_c4 = 0xffff;
    iVar2 = FUN_6809f890(0x82e02518,&local_c8);
    if ((0 < param_3) && (iVar2 == 0)) {
      return;
    }
    local_c8 = (undefined2)*(undefined4 *)(param_3 * 8 + -0x7fd18a50);
    sStack_c6 = (short)*(undefined4 *)(param_3 * 8 + -0x7fd18a4c);
    uStack_c4 = 0xffff;
    puVar6 = local_80;
    FUN_68085698(0x82e02518,&local_c8,&iStack_cc,&local_d0);
    local_80[0] = 0x20;
    if (iStack_cc == 0 && local_d0 == 0) {
      local_80[0] = 0x2a;
    }
    FUN_68085298(0x82e02518,local_80 + 1,&local_c8);
    FUN_68088380(puVar6,s_0x_08x_8023d0f2 + 6,0x20);
    uVar5 = 0xffffff;
    if (param_4 != 0) {
      uVar5 = 0;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),uVar5);
    uVar5 = local_2c;
    iVar2 = local_30;
    if (*(int *)(param_1 + 0x1a78) == 2) {
      iVar3 = FUN_680355d8(0x82e02518,&local_c8);
      if (iVar3 < 0) {
        puVar6 = auStack_c0;
                    /* "(-----) %s" */
        thunk_EXT_FUN_0000e680(puVar6,s__________s_68052234,local_80);
      }
      else {
        puVar6 = auStack_c0;
                    /* "(%05ld) %s" */
        thunk_EXT_FUN_0000e680(puVar6,s___05ld___s_68052240,iVar3,local_80);
      }
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)(short)iVar2,(int)(short)((short)uVar5 + 1),
                 puVar6);
    uVar5 = FUN_6809f890(0x82e02518,&local_c8);
    if (*(int *)(param_1 + 0x1a78) == 2) {
      FUN_68085218(0x82e02518,local_80,&local_c8);
    }
    else {
      FUN_68085248(0x82e02518,local_80,&local_c8,uVar5);
      FUN_68088380(local_80,s_0x_08x_8023d0f2 + 6,0x20);
      FUN_67ffcff8(local_80);
    }
    iVar2 = local_28;
    sVar1 = (short)local_2c + 1;
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    if (sStack_c6 == 0x81) {
      iVar3 = FUN_6807ff48(uVar4,local_80);
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      if ((local_28 - local_30) + -0x3c <= iVar3) {
        FUN_6809dba0(uVar4,(int)(short)((short)local_30 + 0x37),(int)sVar1,
                     local_80 + *(int *)(param_1 + 0x1a8c));
        iVar2 = FUN_6807ff48(*(undefined4 *)(param_1 + 0x34),local_80 + *(int *)(param_1 + 0x1a8c));
        if ((local_28 - local_30) + -0x3c < iVar2) {
          iVar2 = *(int *)(param_1 + 0x1a8c) + 1;
        }
        else {
          iVar2 = 0;
        }
        *(int *)(param_1 + 0x1a8c) = iVar2;
        local_d4 = local_24;
        local_dc = local_2c;
        local_e0 = local_28 + 1;
        local_d8 = local_28 + 2;
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
        FUN_68094040(*(undefined4 *)(param_1 + 0x34),&local_e0);
        if (param_4 == 0) {
          return;
        }
        goto LAB_68052212;
      }
    }
    FUN_68094078(uVar4,(int)(short)iVar2,(int)sVar1,local_80);
    if (param_4 != 0) {
LAB_68052212:
      *(undefined4 *)(param_1 + 0x1a7c) = CONCAT22(sStack_c6,local_c8);
      *(uint *)(param_1 + 0x1a80) = CONCAT22(uStack_c2,uStack_c4);
      *(undefined4 *)(param_1 + 0x1a84) = uVar5;
      FUN_68091d38(0x82e4d2b8,(undefined4 *)(param_1 + 0x1a7c));
      return;
    }
  }
  return;
}

