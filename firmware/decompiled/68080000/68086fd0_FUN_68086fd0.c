// FUN_68086fd0 @ 0x68086fd0 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68086fd0(void)

{
  char cVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  cVar1 = (char)*(undefined2 *)(_DAT_80591f60 + 0x20);
  if (cVar1 == '\x02') {
    local_f = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x26);
    local_e = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x28);
    local_10 = 2;
  }
  else if (cVar1 == '\x01') {
    local_f = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x22);
    local_e = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x24);
    local_10 = 1;
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    local_10 = 0;
  }
  FUN_67fd3838(_DAT_80591e68,&local_10);
  return;
}

