// FUN_680c82a0 @ 0x680c82a0 (382 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c82a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_58 [12];
  short sStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  FUN_68088018(param_1,0x80244ace,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0xffffff);
  iVar5 = 0;
  FUN_6809daa8(_DAT_80591b48,0,9,0x7f);
  uStack_34 = 0x53455248;
  uStack_38 = 0x543a3143;
  uStack_30 = 0;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x16,2,&uStack_38);
  uStack_34 = 0x4e4941;
  uStack_38 = 0x473a3243;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x3f,2,&uStack_38);
  uStack_34 = 0x45565255;
  uStack_38 = 0x433a3343;
  uStack_30 = 0;
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x69,2,&uStack_38);
  func_0x680001e8();
  uVar1 = func_0x68000340();
  uVar2 = func_0x68000218();
  thunk_EXT_FUN_0000e680(&uStack_38,s__s_d_s_s_d_8024087d + 8,uVar1);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x16,9,&uStack_38);
  thunk_EXT_FUN_0000e680(&uStack_38,s__s_d_s_s_d_8024087d + 8,uVar2);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x3f,9,&uStack_38);
  thunk_EXT_FUN_0000f4a8(&uStack_38,auStack_48);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x69,9,&uStack_38);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0);
  FUN_6809e710(auStack_58,0x3f,0x10);
  FUN_6809e730(auStack_58,0x32,0x32);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),auStack_58);
  uVar4 = 0;
  do {
    iVar3 = func_0x67ffd380(uVar4 & 0xff);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_68087a58(*(undefined4 *)(param_1 + 0x34),(int)(short)((short)((uint)iVar5 >> 8) + 0x3f),
                 (int)sStack_4c,(int)(short)(sStack_4c - (short)((uint)(iVar3 * 0x32) / 0x7f)));
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 0x32;
  } while (uVar4 != 0x100);
  return;
}

