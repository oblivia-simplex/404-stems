// FUN_680fc000 @ 0x680fc000 (368 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fc000(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  short local_34 [2];
  short local_30;
  short local_2c;
  short local_28;
  
  FUN_6809e730(local_34,0x40,0xb);
  uVar2 = sys_get(&DAT_80591adc,0x2c,0xffffffff);
  FUN_6809e710(local_34,0x3c,0x33);
  if (*(int *)(param_1 + 0x1b70) == 2) {
    cVar1 = *(char *)(param_1 + 0x1b74);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    if (cVar1 == '\0') {
      FUN_68094008(*(undefined4 *)(param_1 + 0x84),local_34);
      FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)local_34[0],(int)(short)(local_28 + -1),
                   (int)local_2c,1);
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    }
    else {
      FUN_68093fd0();
    }
  }
  else {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    FUN_68094008(*(undefined4 *)(param_1 + 0x84),local_34);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  }
  FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
  local_3c = 0x3a;
  local_40 = 0x45544952;
  local_44 = 0x4f564146;
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)(local_34[0] + 3),
               (int)(short)(local_30 + 3),&local_44);
  FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
  (**(code **)(_DAT_80591adc + 0x2c))(&DAT_80591adc,&local_44,0x2c,uVar2,0);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(local_2c + -3),
               (int)(short)(local_30 + 3),&local_44);
  FUN_68033728(&DAT_80591adc,auStack_4c,0x23,*(undefined4 *)(param_1 + 0x1b7c),0xffffffff);
                    /* "ENTER: TYPE %s" */
  thunk_EXT_FUN_0000e680(&local_44,s_ENTER__TYPE__s_680fc174,auStack_4c);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),5,(int)(short)(local_30 + 3),&local_44);
  return;
}

