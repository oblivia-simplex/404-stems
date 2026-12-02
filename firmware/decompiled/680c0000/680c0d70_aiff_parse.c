// aiff_parse @ 0x680c0d70 (218 bytes)
// AIFF import

/* AIFF import */

bool aiff_parse(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint local_10 [2];
  
  if (((*param_2 == '.') || (iVar2 = thunk_EXT_FUN_0000f54c(param_2,0x2e), iVar2 == 0)) ||
     (uVar3 = thunk_EXT_FUN_0000f562(), 5 < uVar3)) {
    return false;
  }
  iVar2 = thunk_EXT_FUN_0000f4a8(local_10,iVar2 + 1);
  uVar3 = local_10[0] & 0xff;
  if (uVar3 != 0) {
    pcVar4 = (char *)(iVar2 + 2);
    do {
      if ((uVar3 - 0x61 & 0xff) < 0x1a) {
        pcVar4[-2] = (char)uVar3 + -0x20;
      }
      cVar1 = pcVar4[-1];
      if (cVar1 == '\0') break;
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        pcVar4[-1] = cVar1 + -0x20;
      }
      cVar1 = *pcVar4;
      if (cVar1 == '\0') break;
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        *pcVar4 = cVar1 + -0x20;
      }
      cVar1 = pcVar4[1];
      if (cVar1 == '\0') break;
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        pcVar4[1] = cVar1 + -0x20;
      }
      uVar3 = (uint)(byte)pcVar4[2];
      pcVar4 = pcVar4 + 4;
    } while (uVar3 != 0);
  }
                    /* "AIFF" */
  if (((local_10[0] != 0x564157) && (local_10[0] != 0x464941)) &&
     ((iVar2 = thunk_EXT_FUN_0000f450(local_10,s_AIFF_680c0e50,5), iVar2 != 0 &&
      (local_10[0] != 0x33504d)))) {
    return local_10[0] == 0x504d53;
  }
  return true;
}

