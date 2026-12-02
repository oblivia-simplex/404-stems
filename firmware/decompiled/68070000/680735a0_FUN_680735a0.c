// FUN_680735a0 @ 0x680735a0 (218 bytes)

int FUN_680735a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_508 [528];
  undefined1 auStack_2f8 [36];
  undefined1 auStack_2d4 [14];
  undefined1 auStack_2c6 [566];
  undefined1 auStack_90 [80];
  undefined1 auStack_40 [20];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0xaa0d0) == 0) {
    iVar4 = FUN_680754b2(param_1,auStack_508);
    if (iVar4 == 0) {
      FUN_6807e1b6(auStack_90,auStack_20,param_1,auStack_2d4,auStack_2c6,auStack_2f8,1);
      if (*(char *)(param_1 + 0x2d) == '\x03') {
        bVar2 = *(byte *)(param_1 + 0x28) & 1;
      }
      else {
        bVar2 = *(byte *)(param_1 + 0x28) & 7;
      }
      iVar4 = FUN_680772d8(auStack_90,auStack_40,0,0x81,bVar2,0,0);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0xaa0d0) = local_2c;
        *(undefined4 *)(param_1 + 0xaa0d8) = local_28;
        *(undefined4 *)(param_1 + 0xaa0dc) = uStack_24;
        FUN_6807e12e(auStack_90);
        goto LAB_68073640;
      }
      if (iVar4 == 3) {
        iVar4 = 0x23;
      }
      FUN_6807e12e(auStack_90);
    }
    *param_2 = 0xffffffff;
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
LAB_68073640:
    iVar1 = DAT_68073a24;
    *param_2 = *(undefined4 *)(param_1 + 0xaa0d0);
    uVar3 = *(undefined4 *)(param_1 + 0xaa0dc);
    *param_3 = *(undefined4 *)(iVar1 + param_1);
    param_3[1] = uVar3;
  }
  return iVar4;
}

