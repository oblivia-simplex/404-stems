// FUN_681316e8 @ 0x681316e8 (602 bytes)

void FUN_681316e8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_50 = *(undefined4 *)(param_1 + 4);
  uStack_4c = *(undefined4 *)(param_1 + 8);
  uStack_48 = *(undefined4 *)(param_1 + 0xc);
  uStack_44 = *(undefined4 *)(param_1 + 0x10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_50);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "[C2]" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x2a,(int)(short)((short)uStack_4c + 10),
               s__C2__68131944);
                    /* "Auto Mark Mode" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x2a,(int)(short)((short)uStack_4c + 0x13),
               s_Auto_Mark_Mode_6813194c);
                    /* "[C3]" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x69,(int)(short)((short)uStack_4c + 10),
               s__C3__6813195c);
                    /* "Param" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x69,(int)(short)((short)uStack_4c + 0x13),
               s_Param_68131964);
  uStack_80 = 0x54;
  uStack_78 = 0x80;
  uStack_7c = 0x35;
  uStack_74 = 0x3b;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_80);
  uStack_68 = 0x45;
  uStack_6c = 0x58453a52;
  uStack_70 = 0x45544e45;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)uStack_80 + 1),
               (int)(short)((short)uStack_7c + 1),&uStack_70);
  uStack_80 = 0;
  uStack_7c = 0x35;
  uStack_78 = 0x2d;
  uStack_74 = 0x3b;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_80);
  uStack_68 = 0x4b;
  uStack_6c = 0x4341423a;
  uStack_70 = 0x54495845;
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x28,(int)(short)((short)uStack_7c + 1),&uStack_70);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  uVar1 = prm_get(&DAT_82e009d0,0x9d,0xffffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0);
  iStack_30 = 1;
  uStack_2c = 0x1e;
  iStack_28 = 0x53;
  uStack_24 = 0x29;
  iStack_40 = 0x53;
  uStack_3c = 0x1e;
  iStack_38 = 0x7f;
  uStack_34 = 0x29;
  prm_value_text(&DAT_82e009d0,auStack_c0,0x9d,uVar1,0xffffffff);
  iVar2 = (int)(short)((short)uVar1 + 0x9e);
  uVar1 = prm_get(&DAT_82e009d0,iVar2,0xffffffff);
  prm_value_text(&DAT_82e009d0,auStack_a0,iVar2,uVar1,0xffffffff);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_30);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((iStack_28 + iStack_30) - (iStack_28 + iStack_30 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_2c + 3),auStack_c0);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               ((iStack_38 + iStack_40) - (iStack_38 + iStack_40 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)uStack_3c + 3),auStack_a0);
  return;
}

