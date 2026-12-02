// FUN_67fd5340 @ 0x67fd5340 (202 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd5340(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  
  uVar4 = (uint)*(byte *)(param_2 + 5);
  uVar3 = *(undefined4 *)(param_2 + 0x48);
  switch(uVar4) {
  case 0x8d:
    if ((((char)*(byte *)(param_2 + 9) < '\0') ||
        (uVar4 = (uint)*(byte *)(param_2 + 10), uVar4 == 0)) || (0x19 < (uVar4 & 0x1e))) break;
    uVar3 = 1;
    *(uint *)((uint)*(byte *)(param_2 + 9) * 4 + -0x7cff42b4) = uVar4;
    iVar6 = *(int *)(param_2 + 0x28);
    goto joined_r0x67fd5484;
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
LAB_67fd53a8:
    uVar3 = FUN_67fd5e70(uVar3);
    iVar6 = *(int *)(param_2 + 0x28);
joined_r0x67fd5484:
    if (iVar6 == 0) {
      return uVar3;
    }
    goto LAB_67fd5462;
  case 0x92:
    break;
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
code_r0x67fd53bc:
    if (-1 < (char)*(byte *)(param_2 + 5)) {
      *(undefined1 *)(param_2 + 7) = 0;
      iVar6 = *(int *)(uVar4 * 4 + -0x7cff42b4);
      if (iVar6 != -1) {
        bVar1 = (byte)iVar6 & 0x1f;
        *(byte *)(param_2 + 7) = bVar1;
        if ((int)((uint)*(byte *)(uVar4 * 4 + -0x7cff42b4) << 0x19) < 0) {
          *(byte *)(param_2 + 7) = bVar1 + 0x80;
        }
        *(undefined4 *)(uVar4 * 4 + -0x7cff42b4) = 0xffffffff;
      }
      if (_DAT_80592744 == 0) {
        uVar4 = (uint)*(byte *)(param_2 + 5);
        if (0x10 < uVar4 - 0x23) break;
        *(bool *)(param_2 + 6) = 4 < param_3;
        if (uVar4 == 0x23) {
          *(undefined1 *)(param_2 + 6) = 0;
          cVar5 = '.';
        }
        else {
          cVar5 = (char)param_3 * '\x10' + -0x50;
          if (param_3 < 5) {
            cVar5 = (char)(param_3 << 4);
          }
          cVar5 = (char)*(undefined4 *)(uVar4 * 4 + 0x67fd5418) + cVar5 + '/';
        }
        *(char *)(param_2 + 5) = cVar5;
      }
      goto LAB_67fd53a8;
    }
    break;
  case 0xd1:
    if (*(char *)(param_2 + 6) == 'X') {
      uVar2 = func_0x67fd5d90(**(undefined2 **)(param_2 + 8),(*(undefined2 **)(param_2 + 8))[1]);
      *(undefined1 *)(param_1 + 0x1c) = uVar2;
      uVar3 = 1;
      iVar6 = *(int *)(param_2 + 0x28);
      goto joined_r0x67fd5484;
    }
    if (*(char *)(param_2 + 6) == '/') {
      *(undefined2 *)(param_2 + 0x40) = 0;
    }
    break;
  default:
    if (uVar4 != 0xf0) goto code_r0x67fd53bc;
  }
  uVar3 = 1;
  if (*(int *)(param_2 + 0x28) != 0) {
LAB_67fd5462:
    FUN_680a8768();
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  return uVar3;
}

