// FUN_680d3c18 @ 0x680d3c18 (248 bytes)

void FUN_680d3c18(int param_1)

{
  bool bVar1;
  int iVar2;
  
  func_0x6808a8a0(0,0);
                    /* "-\|/%d. EMI MODE%c" */
  func_0x680808a0(s______d__EMI_MODE_c_680d3d14 + 4,*(int *)(param_1 + 0x18) + 1,
                  (int)s______d__EMI_MODE_c_680d3d14[*(int *)(param_1 + 0x1c)]);
  func_0x6808a8a0(4,0);
                    /* "TEST SMPL NUM:%d" */
  func_0x680808a0(s_TEST_SMPL_NUM__d_680d3d28,(int)sRam80591cda);
  func_0x6808a8a0(5,0);
  func_0x6808a8a0(6,0);
  if (cRam80591d52 == '\0') {
    FUN_6809a3d0(0x25,1,0xffffff);
  }
  else {
    FUN_6809a3d0(0x25,0,0);
  }
  if (cRam80591d52 == '\x01') {
    FUN_6809a3d0(0x26,1,0xffffff);
  }
  else {
    FUN_6809a3d0(0x26,0,0);
  }
  if (cRam80591d52 == '\x02') {
    FUN_6809a3d0(0x27,1,0xffffff);
  }
  else {
    FUN_6809a3d0(0x27,0,0);
  }
  if (cRam80591d52 == '\x03') {
    FUN_6809a3d0(0x28,1,0xffffff);
  }
  else {
    FUN_6809a3d0(0x28,0,0);
  }
  bVar1 = cRam80591d52 == '\x04';
  if (bVar1) {
    iVar2 = 0xffffff;
  }
  else {
    iVar2 = 0;
  }
  if ((iRam80bbccd8 == iVar2) && (iVar2 = iRam80bbccd8, (bool)cRam80bbcd25 == bVar1)) {
    return;
  }
  iRam80bbccd8 = iVar2;
  FUN_6806d870(0x29,bVar1,iRam80bbccd8);
  cRam80bbcd25 = bVar1;
  return;
}

