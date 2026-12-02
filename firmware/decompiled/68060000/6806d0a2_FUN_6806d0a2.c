// FUN_6806d0a2 @ 0x6806d0a2 (308 bytes)

int FUN_6806d0a2(undefined4 *param_1,undefined2 *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined2 *)0x0)) {
    iVar3 = 10;
  }
  else {
    *param_4 = 0;
    *(undefined1 *)(param_2 + 300) = 0;
    puVar4 = param_1 + 0x19;
    *(undefined1 *)((int)param_2 + 0x259) = 0;
    *(undefined1 *)(param_2 + 0x12d) = 0;
    while (iVar2 = FUN_6806cab2(param_1), iVar2 == 0) {
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(char *)(param_1 + 0x19) == -0x1b) {
LAB_6806d172:
        *(undefined1 *)(param_2 + 300) = 0;
        *param_2 = 0;
      }
      else {
        uVar1 = (uint)*(byte *)((int)param_1 + 0x6f);
        if ((~uVar1 & 0xf) != 0) {
          if ((((int)(uVar1 << 0x1c) < 0) || (-1 < (int)(uVar1 << 0x1b))) ||
             (CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)((int)param_1 + 0x7e)) !=
              param_3)) goto LAB_6806d172;
          *param_4 = 1;
          FUN_680750ca(param_2,puVar4);
          if (((*(char *)(param_2 + 300) != '\0') && (*(char *)((int)param_2 + 0x259) == '\x01')) &&
             (uVar1 = FUN_6807508c(param_2), uVar1 == *(byte *)(param_2 + 0x12d))) {
            FUN_680750e8(param_2,puVar4);
            *(undefined4 *)(param_2 + 0x11e) = param_1[0x17];
            param_2[0x120] = *(undefined2 *)(param_1 + 0x18);
            *(undefined4 *)(param_2 + 0x11c) = *param_1;
            *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
            if ((int)((uint)*(byte *)(param_2 + 0x104) << 0x1b) < 0) {
              if (*(int *)(param_2 + 0x11a) != param_3) goto LAB_6806d172;
              if (*(int *)(param_2 + 0x11a) == 0) {
                *(undefined4 *)(param_2 + 0x11a) = 1;
              }
            }
          }
          if ((*(byte *)(param_1 + 0x1c) & 0x18) != 0) {
            FUN_6806c928(param_1,param_2);
          }
          FUN_680750e8(param_2,puVar4);
          *(undefined4 *)(param_2 + 0x11e) = param_1[0x17];
          param_2[0x120] = *(undefined2 *)(param_1 + 0x18);
          *(undefined4 *)(param_2 + 0x11c) = *param_1;
          *(undefined4 *)(param_2 + 0x116) = param_1[0xf];
          *(undefined4 *)(param_2 + 0x122) = *(undefined4 *)param_1[3];
          break;
        }
        iVar3 = FUN_68075174(param_2,puVar4,0);
        if (iVar3 != 0) goto LAB_6806d172;
      }
      iVar3 = FUN_6806caaa(param_1,0);
    }
    iVar3 = 0;
  }
  return iVar3;
}

