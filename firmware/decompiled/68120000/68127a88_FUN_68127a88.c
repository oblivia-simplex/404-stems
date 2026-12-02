// FUN_68127a88 @ 0x68127a88 (560 bytes)

void FUN_68127a88(int param_1)

{
  short sVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_74 [32];
  undefined1 auStack_54 [32];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_34 = *(int *)(param_1 + 4);
  iStack_28 = *(int *)(param_1 + 0x10);
  iStack_2c = *(int *)(param_1 + 0xc);
  iStack_30 = *(int *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  iVar5 = iStack_2c;
  iVar4 = iStack_34;
  cVar3 = DAT_82e0e755;
  if (*(char *)(param_1 + 0x4b4) == '\0') {
    return;
  }
  sVar1 = (short)iStack_30 + (short)((iStack_28 - iStack_30) / 2);
  iVar6 = FUN_6808aae8(param_1);
  if (iVar6 != 0) {
    uVar7 = FUN_680a8190(&DAT_82dffc88,0x49,0);
    FUN_6808c770(&DAT_82dffc88,auStack_54,0x49,uVar7,0);
                    /* "TS:%s" */
    thunk_EXT_FUN_0000e680(auStack_74,s_TS__s_68127cc4,auStack_54);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                 ((iStack_2c + iStack_34) - (iStack_2c + iStack_34 >> 0x1f)) * 0x8000 >> 0x10,
                 (int)(short)(sVar1 + -2),auStack_74);
    return;
  }
  if (cVar3 == '\x02') {
    FUN_681444d8(0x82e0e71c,param_1 + 0x4c0,param_1 + 0x4c4,param_1 + 0x4c8);
    uVar9 = (*(int *)(param_1 + 0x4c0) + *(int *)(param_1 + 0x4c4) * 0x3c) * 100;
  }
  else {
    uVar9 = 0;
    *(undefined1 *)(param_1 + 0x4bc) = 0;
    *(undefined4 *)(param_1 + 0x4b8) = 0;
  }
  uVar8 = FUN_681445f8(0x82e0e71c);
  iVar6 = ((iStack_2c - iStack_34) + -0x14) * (uVar9 / uVar8);
  FUN_6809a810(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar4 + 0x11),
               (int)(short)((short)iStack_30 + 1),(int)(short)((short)iVar5 + -1),
               (int)(short)((short)iStack_28 + -1));
  FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
  iStack_94 = iVar4 + 0x12;
  iStack_90 = iStack_30 + 2;
  iStack_7c = iStack_94 + iVar6 / 100;
  iStack_8c = iVar4 + 0x13;
  iStack_88 = iStack_28 + -2;
  iStack_84 = iStack_94;
  iStack_80 = iStack_90;
  iStack_78 = iStack_88;
  if (iVar6 + 99U < 199) {
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_94);
    if (*(char *)(param_1 + 0x4bc) == '\0') goto LAB_68127c4a;
    uVar7 = *(undefined4 *)(param_1 + 0x84);
    puVar2 = &stack0xffffffe8;
  }
  else {
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_84);
    if (*(char *)(param_1 + 0x4bc) == '\0') goto LAB_68127c4a;
    uVar7 = *(undefined4 *)(param_1 + 0x84);
    puVar2 = &stack0xfffffff8;
  }
  FUN_68093fd0(uVar7,puVar2 + -0x7c);
LAB_68127c4a:
  FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  func_0x6807f7b8(0x82e01144,auStack_54,0x24,0);
  uVar7 = FUN_6809ef98(0x82e01144,0x24,0);
  FUN_680814c8(0x82e01144,auStack_74,0x24,uVar7,0);
                    /* "%s%s" */
  thunk_EXT_FUN_0000e680(param_1 + 0xb4,s__s_s_68127cbc,auStack_54,auStack_74);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)iStack_34,(int)(short)(sVar1 + -2),
               param_1 + 0xb4);
  return;
}

