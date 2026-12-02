// FUN_680704d8 @ 0x680704d8 (316 bytes)

int FUN_680704d8(int param_1,undefined4 *param_2,short *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [12];
  undefined4 auStack_24 [2];
  
  *(undefined4 *)(param_3 + 0x116) = *(undefined4 *)(param_4 + 8);
  *(undefined1 *)((int)param_3 + 0x25b) = 0;
  *param_3 = 0;
  param_3[0x11a] = -1;
  param_3[0x11b] = -1;
  *(undefined4 *)(param_3 + 0x122) = *(undefined4 *)(param_4 + 0xc);
  *(undefined1 *)(param_3 + 0x124) = *(undefined1 *)(param_4 + 0x28);
  uVar4 = *(undefined4 *)(param_4 + 0x34);
  *(undefined4 *)(param_3 + 0x128) = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(param_3 + 0x12a) = uVar4;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_4 + 0xc);
  FUN_6807e1b6(param_1 + 8,param_2,*(undefined4 *)(param_4 + 8),param_1 + 8,0,0,4);
  uVar4 = *(undefined4 *)(param_4 + 0x18);
  *param_2 = *(undefined4 *)(param_4 + 0x14);
  param_2[1] = uVar4;
  if (*(uint *)(param_4 + 0x10) < *(byte *)(param_4 + 0x24) + 1) {
LAB_680705bc:
    iVar2 = 10;
  }
  else {
    iVar2 = FUN_6806cb30(param_1,(*(uint *)(param_4 + 0x10) - 1) - (uint)*(byte *)(param_4 + 0x24));
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*(char *)(param_1 + 100) != '\0') && (*(char *)(param_1 + 100) != -0x1b)) {
      FUN_6807b848(auStack_30,&DAT_6806f7c0,1);
      auStack_24[0] = 0;
      iVar2 = FUN_6806d5a6(param_1,param_3,auStack_30,0x7f,auStack_24,0,0,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      cVar1 = '\0';
      if ((*(byte *)(param_3 + 0x134) & 0x18) == 0) {
        cVar1 = (char)param_3[300];
      }
      if (((*(int *)(param_3 + 0x11c) != *(int *)(param_4 + 0x10) + -1) ||
          (*(char *)(param_4 + 0x24) != cVar1)) ||
         (iVar2 = *(int *)(param_3 + 0x104), iVar2 << 0x1c < 0)) goto LAB_680705bc;
      if ((param_5 << 0x1b < 0) && (iVar2 << 0x1b < 0)) {
        return 0x17;
      }
      if ((param_5 << 0x1a < 0) && (-1 < iVar2 << 0x1b)) {
        return 0x14;
      }
      if (param_5 < 0) {
        return 0;
      }
      iVar3 = thunk_FUN_6807f4b2(param_4 + 0x472,(int)param_3 + 0x25b);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = 3;
      }
      if (-1 < (int)((uint)*(byte *)(param_4 + 0x1c) << 0x1e)) {
        return iVar2;
      }
      if (*param_3 == 0) {
        return iVar2;
      }
      iVar3 = thunk_FUN_6807f530(param_4 + 0x8a2,param_3);
      if (iVar3 == 0) {
        return iVar2;
      }
    }
    iVar2 = 3;
  }
  return iVar2;
}

