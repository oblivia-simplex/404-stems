// FUN_6806c96c @ 0x6806c96c (276 bytes)

undefined4
FUN_6806c96c(undefined2 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = (uint)*(byte *)((int)param_2 + 0x6f);
  puVar4 = param_2 + 0x19;
  if ((~uVar3 & 0xf) == 0) {
    iVar1 = FUN_68075174(param_1,puVar4,param_6);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x116) = param_2[1];
    iVar1 = FUN_6807571c(uVar3,param_4);
    if (iVar1 != 0) {
      if ((int)(uVar3 << 0x1c) < 0) {
        *(undefined1 *)(param_1 + 300) = 0;
        *param_1 = 0;
      }
      FUN_680750ca(param_1,puVar4);
      FUN_680750e8(param_1,puVar4);
      *(undefined4 *)(param_1 + 0x11e) = param_2[0x17];
      param_1[0x120] = *(undefined2 *)(param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x11c) = *param_2;
      if ((*(char *)(param_1 + 300) != '\0') &&
         (uVar3 = FUN_6807508c(param_1), uVar3 != *(byte *)(param_1 + 0x12d))) {
        *(undefined1 *)(param_1 + 300) = 0;
        *param_1 = 0;
      }
      iVar1 = DAT_6806cde4;
      if ((((int)((uint)*(byte *)(DAT_6806cde4 + 0x2c) << 0x1e) < 0) &&
          (*(char *)(param_1 + 300) == '\0')) && ((*(byte *)(param_2 + 0x1c) & 0x18) != 0)) {
        FUN_6806c928(param_2,param_1);
      }
      iVar2 = FUN_6807575a(param_1,param_3);
      if (iVar2 != 1) {
        *(undefined4 *)(param_1 + 0x122) = *(undefined4 *)param_2[3];
        if (((-1 < (int)((uint)*(byte *)(iVar1 + 0x2c) << 0x1e)) &&
            (*(char *)(param_1 + 300) == '\0')) && ((*(byte *)(param_2 + 0x1c) & 0x18) != 0)) {
          FUN_6806c928(param_2,param_1);
        }
        if (((int)((uint)*(byte *)(param_1 + 0x104) << 0x1b) < 0) &&
           (*(int *)(param_1 + 0x11a) == 0)) {
          *(undefined4 *)(param_1 + 0x11a) = 1;
        }
        return 0;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = *param_5 + 1;
      }
    }
  }
  *(undefined1 *)(param_1 + 300) = 0;
  *param_1 = 0;
  return 0xffffffff;
}

