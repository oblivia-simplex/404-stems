// FUN_68060ade @ 0x68060ade (242 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68060ade(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  int local_2c;
  int local_28 [3];
  uint uVar5;
  
  iVar3 = DAT_68060c80;
  uVar5 = 0xff;
  uVar4 = 0xff;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_2c = 0;
  if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x60) != -1) ||
       (FUN_6807dd48(param_1,local_28 + 1,local_28 + 2), *(int *)(param_1 + 0x60) != -1)) {
      uVar5 = ((*(uint *)(param_1 + 0x48) - *(int *)(param_1 + 0x60)) * 100) /
              *(uint *)(param_1 + 0x48) & 0xff;
    }
    uVar4 = (undefined1)uVar5;
    if ((*(int *)(iVar3 + 0xc) << 2 < 0) || (uVar1 = uVar4, *(byte *)(param_1 + 0x5e) != uVar5))
    goto LAB_68060b4c;
  }
  else {
    uVar1 = 0xff;
    if (*(int *)(DAT_68060c80 + 0xc) << 2 < 0) goto LAB_68060b4c;
  }
  uVar4 = uVar1;
  if (param_3 != 1) {
    return 0;
  }
LAB_68060b4c:
  iVar3 = FUN_680781a8(param_1,0xffffffff,&local_2c);
  if (iVar3 == 0) {
    iVar3 = FUN_67ff8420(param_1,*(undefined4 *)(local_2c + 8),0,1,local_28);
    if ((iVar3 == 0) && (local_28[0] == 1)) {
      if (param_2 == 1) {
        uVar2 = *(ushort *)(param_1 + 0x28) | 2;
      }
      else {
        uVar2 = *(ushort *)(param_1 + 0x28) & 0xfffd;
        *(undefined1 *)(*(int *)(local_2c + 8) + 0x70) = uVar4;
      }
      *(char *)(*(int *)(local_2c + 8) + 0x6a) = (char)uVar2;
      *(char *)(*(int *)(local_2c + 8) + 0x6b) = (char)(uVar2 >> 8);
      iVar3 = FUN_67ff83ca(param_1,*(undefined4 *)(local_2c + 8),0,1,local_28);
      if (iVar3 == 0 && param_2 == 0) {
        *(undefined1 *)(param_1 + 0x5e) = uVar4;
      }
    }
    FUN_680781e0(param_1,local_2c);
  }
  return iVar3;
}

