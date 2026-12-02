// FUN_68070972 @ 0x68070972 (356 bytes)

int FUN_68070972(int param_1,int *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_d0 [8];
  undefined4 auStack_c8 [23];
  byte bStack_6c;
  int aiStack_48 [2];
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  uStack_3c = 0;
  uStack_38 = 0;
  thunk_EXT_FUN_0000f89e(auStack_d0,0x88);
  auStack_2c[0] = 0xffffffff;
  aiStack_48[0] = 0;
  uVar4 = 0;
  *param_2 = 0;
  puStack_40 = auStack_c8;
  iVar5 = 0;
  bVar2 = true;
  iStack_30 = 0;
  if ((*(char *)(param_1 + 0x2d) == '\x02') || (*(char *)(param_1 + 0x2d) == '\x03')) {
    auStack_c8[0] = *(undefined4 *)(param_1 + 0x1c);
    iVar3 = FUN_6807e1b6(puStack_40,&uStack_3c,param_1,puStack_40,0,0,4);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_6807d08c(puStack_40,aiStack_48,0xffffffff,0xffffffff,aiStack_48,auStack_2c,0),
       iVar3 == 0)) {
      uVar6 = thunk_EXT_FUN_0000e558
                        (1,0,(uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x2f));
      uVar4 = aiStack_48[0] * ((uint)uVar6 >> 5 | (int)((ulonglong)uVar6 >> 0x20) << 0x1b);
    }
  }
  else {
    auStack_c8[0] = 1;
    iVar3 = FUN_6807e1b6(puStack_40,&uStack_3c,param_1,puStack_40,0,0,1);
    if (iVar3 == 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 8);
    }
  }
  iVar3 = FUN_6806cb30(auStack_d0,0);
  while (iVar3 == 0) {
    if (!bVar2) goto LAB_68070a94;
    iVar3 = FUN_6806cab2(auStack_d0);
    if ((iVar3 == 0) && (bStack_6c != 0)) {
      cVar1 = *(char *)(param_1 + 0x2d);
      if (cVar1 == '\x03') {
        if (((int)((uint)bStack_6c << 0x18) < 0) || ((bStack_6c & 0x7f) == 0)) goto LAB_68070a5e;
LAB_68070a64:
        if ((param_3 != -1) && (iStack_30 = iStack_30 + 1, param_3 <= iStack_30)) {
          *param_2 = param_3;
          goto LAB_68070a44;
        }
      }
      else if (bStack_6c == 0xe5) {
        if ((cVar1 == '\x02') || (cVar1 == '\x03')) goto LAB_68070a64;
      }
      else {
LAB_68070a5e:
        iVar5 = iVar5 + 1;
      }
    }
    else {
LAB_68070a44:
      bVar2 = false;
    }
    iVar3 = FUN_6806caaa(auStack_d0,0);
  }
  if (iVar3 == 0x10) {
    iVar3 = 0;
LAB_68070a94:
    if (((*(char *)(param_1 + 0x2d) != '\x02') && (*(char *)(param_1 + 0x2d) != '\x03')) ||
       (*param_2 != param_3)) {
      *param_2 = uVar4 - iVar5;
      if (((*(char *)(param_1 + 0x2d) == '\x02') || (*(char *)(param_1 + 0x2d) == '\x03')) &&
         ((param_3 < (int)(uVar4 - iVar5) && (param_3 != -1)))) {
        *param_2 = param_3;
      }
    }
  }
  FUN_6807e12e(puStack_40);
  return iVar3;
}

