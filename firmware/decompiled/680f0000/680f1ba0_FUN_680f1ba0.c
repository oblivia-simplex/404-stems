// FUN_680f1ba0 @ 0x680f1ba0 (530 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f1ba0(int param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [64];
  char cStack_68;
  undefined2 uStack_67;
  char cStack_65;
  undefined2 uStack_64;
  char cStack_62;
  undefined1 uStack_61;
  char cStack_60;
  undefined1 uStack_5f;
  short asStack_28 [2];
  short sStack_24;
  
  FUN_6809e710(asStack_28,0,param_2 * 9 + 0x11);
  FUN_6809e730(asStack_28,0x79,9);
  if (param_3 < _DAT_80591cd0) {
    FUN_68093f38(asStack_28,0xffffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1c);
    puVar1 = (undefined2 *)(param_1 + 0x58);
    *puVar1 = (short)_DAT_80591ccc;
    *(short *)(param_1 + 0x5a) = (short)param_3;
    *(undefined2 *)(param_1 + 0x5c) = 0xffff;
    FUN_68085698(0x82e02518,puVar1,&iStack_ac,&iStack_b0);
    cStack_68 = ' ';
    if (iStack_ac == 0 && iStack_b0 == 0) {
      cStack_68 = '*';
    }
    FUN_68035330(0x82e02518,&uStack_67,puVar1);
    FUN_68088380(&cStack_68,s_0x_08x_8023d0f2 + 6,0x20);
    uVar5 = 0xffffff;
    if (param_4 != 0) {
      uVar5 = 0;
    }
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),uVar5);
    if (*(int *)(param_1 + 0x44) == 2) {
      iVar4 = FUN_680355d8(0x82e02518,puVar1);
      *(int *)(param_1 + 100) = iVar4;
      if (iVar4 < 0) {
                    /* "(-----) %s" */
        thunk_EXT_FUN_0000e680(auStack_a8,s__________s_680f1db4,&cStack_68);
      }
      else {
                    /* "(%05ld) %s" */
        thunk_EXT_FUN_0000e680(auStack_a8,s___05ld___s_680f1dc0,iVar4,&cStack_68);
      }
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)asStack_28[0],(int)(short)(sStack_24 + 1),
                   auStack_a8);
    }
    uVar5 = FUN_6809f890(0x82e02518,puVar1);
    *(undefined4 *)(param_1 + 0x60) = uVar5;
    if (*(int *)(param_1 + 0x44) == 2) {
      FUN_68085218(0x82e02518,&cStack_68,puVar1);
    }
    else {
      FUN_68085248(0x82e02518,&cStack_68,puVar1,uVar5);
      FUN_68088380(&cStack_68,s_0x_08x_8023d0f2 + 6,0x20);
    }
    iVar4 = *(int *)(param_1 + 0x60);
    cStack_68 = ((char)(uint)((ulonglong)((longlong)iVar4 * 0x10624dd3) >> 0x26) -
                (char)((longlong)iVar4 * 0x10624dd3 >> 0x3f)) + '0';
    cVar3 = (char)(iVar4 / 100);
    cStack_65 = cVar3 + '0';
    lVar2 = (longlong)(int)(char)((char)iVar4 + cVar3 * -100) * 0x66666667;
    uStack_67 = 0x202e;
    uStack_64 = 0x202e;
    cStack_62 = ((char)(uint)((ulonglong)lVar2 >> 0x22) - (char)(lVar2 >> 0x3f)) + '0';
    uStack_61 = 0x2e;
    cStack_60 = (char)iVar4 +
                ((char)(uint)((ulonglong)((longlong)iVar4 * 0x66666667) >> 0x22) -
                (char)((longlong)iVar4 * 0x66666667 >> 0x3f)) * -10 + '0';
    uStack_5f = 0x2e;
    FUN_68148b68(*(undefined4 *)(param_1 + 0x34),5,0xf,&cStack_68,8);
    if (param_4 != 0) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x60);
      FUN_68091d38(0x82e4d2b8,(undefined4 *)(param_1 + 0x48));
    }
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),asStack_28);
  return;
}

