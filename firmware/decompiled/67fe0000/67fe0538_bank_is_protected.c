// bank_is_protected @ 0x67fe0538 (218 bytes)
// Bank edit lock check

/* Bank edit lock check */

bool bank_is_protected(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 == 0xa0) {
    return false;
  }
  if (*(char *)(param_1 + 0x19900) != '\0') {
    if (param_2 < 0x67) {
      if (param_2 - 0x35U < 10) {
        iVar1 = prj_get_param(param_1,param_2 + -0x1e,0);
        if (iVar1 == 1) {
          return true;
        }
      }
      else if ((param_2 - 0x21U < 10) &&
              (iVar1 = prj_get_param(param_1,param_2 + -10,0), iVar1 == 1)) {
        return true;
      }
    }
    else {
      iVar1 = prj_get_param(param_1,((int)(param_3 + ((uint)((int)param_3 >> 0x1f) >> 0x1c)) >> 4) +
                                    0x17,0);
      if (iVar1 == 0) {
        return false;
      }
      switch(param_2) {
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
        return true;
      case 0x76:
        iVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
        return iVar1 == 0;
      case 0x7b:
        if (((param_3 < 0xa1) && (param_1 = param_3 * 0xac + param_1, *(int *)(param_1 + 0xd0) != 0)
            ) && (*(int *)(param_1 + 0x124) != 0)) {
          return true;
        }
      }
    }
  }
  return false;
}

