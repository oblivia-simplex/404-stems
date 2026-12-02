// FUN_68038bc0 @ 0x68038bc0 (430 bytes)

uint FUN_68038bc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_3c [4];
  uint uStack_38;
  ushort uStack_34;
  short sStack_32;
  undefined4 uStack_30;
  ushort uStack_26;
  undefined1 auStack_24 [12];
  
  func_0x680f93d8(auStack_24);
  func_0x680c2ee8(&uStack_34);
  if (0 < *(int *)(param_1 + 8)) {
    FUN_680c2e10(param_1 + 4);
  }
  iVar2 = param_1 + 4;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x10;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0x20;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  iVar1 = FUN_680c2d58(iVar2,param_2);
  if (iVar1 < 1) {
    uVar3 = 0xffffff9e;
  }
  else {
    iVar1 = FUN_68052f88(iVar2,auStack_24,0xc);
    if ((iVar1 == 0xc) && (iVar1 = func_0x680f93f8(auStack_24), iVar1 != 0)) {
      iVar1 = FUN_68052f88(iVar2,auStack_3c,8);
      if (iVar1 == 8) {
                    /* "fmt " */
        do {
          iVar1 = func_0x680f93a0(auStack_3c,s_fmt_68038d78);
          if (iVar1 != 0) {
            iVar1 = FUN_68052f88(iVar2,&uStack_34,0x10);
            if ((iVar1 != 0x10) || (iVar1 = func_0x680c2f08(&uStack_34), iVar1 == 0))
            goto LAB_68038cf4;
            if (0 < (int)(uStack_38 - 0x10)) {
              FUN_680c2dd8(iVar2);
            }
            *(uint *)(param_1 + 0x54) = (uint)uStack_26;
            *(uint *)(param_1 + 0x88) = (uint)(sStack_32 != 1);
            *(undefined4 *)(param_1 + 0x8c) = uStack_30;
            *(uint *)(param_1 + 0x90) = (uint)uStack_34;
            iVar1 = FUN_68052f88(iVar2,auStack_3c,8);
            if (iVar1 == 8) {
                    /* "data" */
              uVar3 = 0xffffffa1;
              goto LAB_68038cd0;
            }
            break;
          }
          FUN_680c2dd8(iVar2,uStack_38);
          iVar1 = FUN_68052f88(iVar2,auStack_3c,8);
        } while (iVar1 == 8);
      }
      uVar3 = 0xffffffa1;
    }
    else {
LAB_68038cf4:
      uVar3 = 0xffffff9f;
    }
  }
  goto LAB_68038cf8;
  while( true ) {
    FUN_680c2dd8(iVar2,uStack_38);
    iVar1 = FUN_68052f88(iVar2,auStack_3c,8);
    if (iVar1 != 8) break;
LAB_68038cd0:
    iVar1 = func_0x680f93a0(auStack_3c,s_data_68038d80);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(param_1 + 0x58) = uStack_38;
      if (*(int *)(param_1 + 0x54) == 0x18) {
        if (*(int *)(param_1 + 0x88) == 0) {
          uStack_38 = uStack_38 / 3;
        }
        else {
          uStack_38 = uStack_38 / 6;
        }
      }
      else {
        if (*(int *)(param_1 + 0x54) == 0x20) {
          if (*(int *)(param_1 + 0x88) != 0) {
            uStack_38 = uStack_38 >> 3;
            goto LAB_68038d5e;
          }
        }
        else if (*(int *)(param_1 + 0x88) == 0) {
          uStack_38 = uStack_38 >> 1;
          goto LAB_68038d5e;
        }
        uStack_38 = uStack_38 >> 2;
      }
LAB_68038d5e:
      *(uint *)(param_1 + 0x5c) = uStack_38;
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x74) = 0x4000;
      *(uint *)(param_1 + 0x78) = uStack_38;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      return uStack_38;
    }
  }
LAB_68038cf8:
  if (0 < *(int *)(param_1 + 8)) {
    FUN_680c2e10(iVar2);
  }
  return uVar3;
}

