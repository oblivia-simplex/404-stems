// FUN_6802f678 @ 0x6802f678 (22 bytes)

void FUN_6802f678(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  
  switch(*param_2) {
  case 0x81:
    uVar1 = param_2[1];
    func_0x6808a8a0(1,1);
    func_0x680808a0(s__80241772);
    func_0x6808a8a0(1,1);
    uVar4 = FUN_68084bc0(0x82dfeecc,uVar1);
    func_0x680808a0(s_SW_OFF___s_6802f984,uVar4);
    uRam80cfd528 = 0x8008;
    uRam80cfd52a = param_2[1];
    uRam80cfd52b = 0x7f;
    FUN_6809eeb0(0x80cfd528,4);
    uVar5 = (uint)(byte)param_2[1];
    if (uVar5 == 0x31) {
      iVar7 = func_0x681431b0();
      if (iVar7 != 0) {
        func_0x6808a8a0(1,1);
        func_0x680808a0(s__80241772);
        func_0x6808a8a0(2,1);
        func_0x680808a0(s__80241772);
        func_0x6808a8a0(3,1);
        func_0x680808a0(s__80241772);
        func_0x6808a7e8(1,0xffffff);
        FUN_6809a3d0(0x13,2,0xffffff);
        *(undefined1 *)(param_1 + 0x2d) = 1;
        return;
      }
code_r0x6802f904:
      uVar5 = 5;
      cVar6 = '\x02';
      iVar7 = 0xff00ff;
      goto code_r0x6809a3d0;
    }
    if (uVar5 == 0x2a) {
      if (*(char *)(param_1 + 0x2d) == '\0') {
        return;
      }
      func_0x6808a8a0(1,1);
      func_0x680808a0(s__80241772);
      *(undefined1 *)(param_1 + 0x2d) = 0;
      return;
    }
    break;
  case 0x82:
    uVar1 = param_2[1];
    func_0x6808a8a0(1,1);
    func_0x680808a0(s__80241772);
    func_0x6808a8a0(1,1);
    uVar4 = FUN_68084bc0(0x82dfeecc,uVar1);
    func_0x680808a0(s_SW_O_N___s_6802f990,uVar4);
    uRam80cfd524 = 0x9009;
    uRam80cfd526 = param_2[1];
    uRam80cfd527 = 0x7f;
    FUN_6809eeb0(0x80cfd524,4);
    uVar5 = (uint)(byte)param_2[1];
    if (uVar5 == 0x31) goto code_r0x6802f904;
    break;
  default:
LAB_6802f8a8:
    return;
  case 0x84:
    bVar2 = param_2[1];
    cVar6 = param_2[3];
    func_0x6808a8a0(3,1);
    func_0x680808a0(s__80241772);
    if (bVar2 < 0x13) {
      func_0x6808a8a0(3,1);
      uVar4 = func_0x68158a40(0x82dfeecc,bVar2);
      func_0x680808a0(s_ENC__s___4d_6802f958,uVar4,(int)cVar6);
    }
    else {
      func_0x6808a8a0(3,1);
      func_0x680808a0(s_Illegal_ENC_Num__6802f944);
    }
    if (param_2[1] != '\0') {
      return;
    }
    uRam80cfd522 = 0x56;
    uRam80cfd520 = 0xb00b;
    if ('\0' < (char)param_2[3]) {
      uRam80cfd522 = 0x55;
    }
    uRam80cfd523 = 1;
    FUN_6809eeb0(0x80cfd520,4);
    uVar5 = (byte)param_2[1] + 4;
    cVar6 = '\x02';
    iVar7 = 0xff00ff;
    goto code_r0x6809a3d0;
  case 0x8a:
    bVar2 = param_2[1];
    sVar3 = *(short *)(param_2 + 2);
    func_0x6808a8a0(2,1);
    func_0x680808a0(s__80241772);
    if (bVar2 < 0x13) {
      func_0x6808a8a0(2,1);
      uVar4 = func_0x6802f9d8(bVar2);
      func_0x680808a0(s_A_D__s___4d_6802f978,uVar4,(int)sVar3);
    }
    else {
      func_0x6808a8a0(2,1);
      func_0x680808a0(s_Illegal_A_D_Num__6802f964);
    }
    uRam80cfd52c = 0xb00b;
    cRam80cfd52e = param_2[1] + 'P';
    uRam80cfd52f = param_2[2];
    FUN_6809eeb0(0x80cfd52c,4);
    switch(param_2[1]) {
    case 0:
      uVar5 = 0;
      cVar6 = '\x02';
      iVar7 = 0xff00ff;
      break;
    case 1:
      uVar5 = 1;
      cVar6 = '\x02';
      iVar7 = 0xff00ff;
      break;
    case 2:
      uVar5 = 2;
      cVar6 = '\x02';
      iVar7 = 0xff00ff;
      break;
    case 3:
      uVar5 = 3;
      cVar6 = '\x02';
      iVar7 = 0xff00ff;
      break;
    default:
      goto LAB_6802f8a8;
    }
    goto code_r0x6809a3d0;
  }
  if (uVar5 == 0x13) {
    uVar5 = 0x13;
    cVar6 = '\x01';
    iVar7 = 0xff;
  }
  else {
    cVar6 = '\x02';
    iVar7 = 0xffff;
  }
code_r0x6809a3d0:
  if (uVar5 < 0x32) {
    if (*(int *)(uVar5 * 4 + -0x7f4433cc) == iVar7) {
      if (*(char *)(uVar5 + 0x80bbccfc) == cVar6) {
        return;
      }
      iVar7 = *(int *)(uVar5 * 4 + -0x7f4433cc);
    }
    else {
      *(int *)(uVar5 * 4 + -0x7f4433cc) = iVar7;
    }
    FUN_6806d870(uVar5,cVar6,iVar7);
    *(char *)(uVar5 + 0x80bbccfc) = cVar6;
  }
  return;
}

