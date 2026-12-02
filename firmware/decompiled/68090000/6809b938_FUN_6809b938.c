// FUN_6809b938 @ 0x6809b938 (234 bytes)

void FUN_6809b938(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[0xb];
  if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x18020U) != 0)) {
    FUN_67fe5f00(0x80249734);
    uVar1 = param_1[0xb];
  }
  if (uVar1 == 7) {
    FUN_67fe5f00(0x80249734);
  }
  if (((*param_1 != 0 && param_2 != 0x11) && (*(int *)(*param_1 + 0x1439c) == 0)) &&
     (iVar2 = env_release_on_stop(), iVar2 != 0)) {
    return;
  }
  uVar1 = param_1[0xb];
  if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x18020U) != 0)) {
    FUN_68093bf0(0x80249734,0);
    uVar1 = param_1[0xb];
  }
  if (uVar1 == 7) {
    FUN_68093bf0(0x80249734,0);
  }
  if (*param_1 != 0) {
    FUN_67fe9ea0();
  }
  uVar1 = param_1[0xb];
  if (uVar1 == 4) {
    FUN_680a2b80(0x82e01144,10,0,(int)(short)param_1[0x12]);
    uVar1 = param_1[0xb];
  }
  if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x18020U) != 0)) {
    FUN_68093bf0(0x80249734,0);
    uVar1 = param_1[0xb];
  }
  if (uVar1 == 7) {
    FUN_68093bf0(0x80249734,0);
  }
  param_1[0x14] = 0;
  FUN_6809ee60();
  *(undefined1 *)(param_1 + 0x15) = 0;
  return;
}

