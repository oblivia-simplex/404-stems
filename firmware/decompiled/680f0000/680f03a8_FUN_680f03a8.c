// FUN_680f03a8 @ 0x680f03a8 (526 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f03a8(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [64];
  char acStack_68 [3];
  undefined1 uStack_65;
  char cStack_64;
  undefined1 uStack_63;
  char cStack_62;
  undefined1 uStack_61;
  short asStack_28 [2];
  short sStack_24;
  
  FUN_6809e710(asStack_28,0,param_2 * 9 + 0x11);
  FUN_6809e730(asStack_28,0x79,9);
  if (param_3 < _DAT_80591cbc) {
    FUN_68093f38(asStack_28,0xffffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),7);
    puVar1 = (undefined2 *)(param_1 + 0x58);
    *puVar1 = (short)_DAT_80591cb8;
    *(short *)(param_1 + 0x5a) = (short)param_3;
    *(undefined2 *)(param_1 + 0x5c) = 0xffff;
    FUN_68085698(0x82e02518,puVar1,&iStack_ac,&iStack_b0);
    acStack_68[0] = ' ';
    if (iStack_ac == 0 && iStack_b0 == 0) {
      acStack_68[0] = '*';
    }
    FUN_68035330(0x82e02518,acStack_68 + 1,puVar1);
    FUN_68088380(acStack_68,s_0x_08x_8023d0f2 + 6,0x20);
    uVar4 = 0xffffff;
    if (param_4 != 0) {
      uVar4 = 0;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),uVar4);
    if (*(int *)(param_1 + 0x44) == 2) {
      iVar3 = FUN_680355d8(0x82e02518,puVar1);
      *(int *)(param_1 + 0x6c) = iVar3;
      if (iVar3 < 0) {
                    /* "(-----) %s" */
        thunk_EXT_FUN_0000e680(auStack_a8,s__________s_680f05b8,acStack_68);
      }
      else {
                    /* "(%05ld) %s" */
        thunk_EXT_FUN_0000e680(auStack_a8,s___05ld___s_680f05c4,iVar3,acStack_68);
      }
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)asStack_28[0],(int)(short)(sStack_24 + 1),
                   auStack_a8);
    }
    uVar4 = FUN_6809f890(0x82e02518,puVar1);
    *(undefined4 *)(param_1 + 0x68) = uVar4;
    if (*(int *)(param_1 + 0x44) == 2) {
      FUN_68085218(0x82e02518,acStack_68,puVar1);
    }
    else {
      FUN_68085248(0x82e02518,acStack_68,puVar1,uVar4);
      FUN_68088380(acStack_68,s_0x_08x_8023d0f2 + 6,0x20);
    }
    iVar3 = *(int *)(param_1 + 0x68);
    acStack_68[2] = (char)(iVar3 / 100);
    acStack_68[0] =
         ((char)(uint)((ulonglong)((longlong)iVar3 * 0x10624dd3) >> 0x26) -
         (char)((longlong)iVar3 * 0x10624dd3 >> 0x3f)) + '0';
    lVar2 = (longlong)(int)(char)((char)iVar3 + acStack_68[2] * -100) * 0x66666667;
    acStack_68[2] = acStack_68[2] + '0';
    acStack_68[1] = 0x2e;
    cStack_64 = ((char)(uint)((ulonglong)lVar2 >> 0x22) - (char)(lVar2 >> 0x3f)) + '0';
    cStack_62 = (char)iVar3 +
                ((char)(uint)((ulonglong)((longlong)iVar3 * 0x66666667) >> 0x22) -
                (char)((longlong)iVar3 * 0x66666667 >> 0x3f)) * -10 + '0';
    uStack_65 = 0x2e;
    uStack_63 = 0x2e;
    uStack_61 = 0x2e;
    FUN_68148b68(*(undefined4 *)(param_1 + 0x34),5,0xf,acStack_68,8);
    if (param_4 != 0) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x68);
      FUN_68091d38(0x82e4d2b8,(undefined4 *)(param_1 + 0x48));
    }
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),asStack_28);
  return;
}

