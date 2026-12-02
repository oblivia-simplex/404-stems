// FUN_68096520 @ 0x68096520 (262 bytes)

int FUN_68096520(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_358 [256];
  undefined1 auStack_258 [5];
  byte local_253;
  char local_238;
  char local_237;
  char local_236;
  char local_38;
  char local_37;
  char local_36;
  
  iVar2 = thunk_FUN_6809a84c();
  if (iVar2 == 0) {
    return -1;
  }
  iVar3 = thunk_EXT_FUN_0000f562(param_1);
  if (iVar3 < 10000) {
    iVar4 = FUN_6809a398(iVar2,&local_238);
    iVar3 = 0;
    if (iVar4 != 0) {
      do {
        if ((local_238 != '.') ||
           ((local_237 != '\0' && ((local_237 != '.' || (local_236 != '\0')))))) {
          if (local_38 == '.') {
            if (local_37 != '\0') {
              cVar1 = local_37;
              if (local_37 == '.') {
                cVar1 = local_36;
              }
              if (local_37 != '.' || cVar1 != '\0') goto LAB_680965b8;
            }
          }
          else {
LAB_680965b8:
            iVar3 = thunk_EXT_FUN_0000f562(param_1);
            cVar1 = *(char *)(iVar3 + param_1 + -1);
            uVar5 = FUN_68096358(&local_238);
            pcVar6 = s__s__s_68096634;
            if (cVar1 == '/') {
              pcVar6 = &DAT_6809662c;
            }
            thunk_EXT_FUN_0000e680(auStack_358,pcVar6,param_1,uVar5);
            FUN_68094728(auStack_358,auStack_258);
            if ((int)((uint)local_253 << 0x19) < 0) {
              iVar3 = FUN_68096520(auStack_358);
              if (iVar3 < 0) {
                iVar3 = -1;
                break;
              }
              iVar3 = thunk_FUN_67ffa5cc(auStack_358);
            }
            else {
              iVar3 = FUN_680a4798(auStack_358);
            }
            if (iVar3 < 0) break;
          }
        }
        iVar4 = FUN_6809a398(iVar2,&local_238);
      } while (iVar4 != 0);
    }
  }
  else {
    iVar3 = 0;
  }
  thunk_FUN_6809a83c(iVar2);
  return iVar3 >> 0x1f;
}

