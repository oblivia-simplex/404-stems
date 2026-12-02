// FUN_67fcb588 @ 0x67fcb588 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcb588(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uStack_18;
  undefined1 uStack_16;
  
  _DAT_80591e68 = FUN_67fcdde8();
  cVar2 = (char)*(undefined2 *)(_DAT_80591f60 + 0x20);
  if (cVar2 == '\x02') {
    uVar1 = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x26);
    uStack_16 = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x28);
    uVar3 = 2;
LAB_67fcb5ca:
    uStack_18 = CONCAT11(uVar1,uVar3);
  }
  else {
    if (cVar2 == '\x01') {
      uVar1 = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x22);
      uStack_16 = (undefined1)*(undefined2 *)(_DAT_80591f60 + 0x24);
      uVar3 = 1;
      goto LAB_67fcb5ca;
    }
    if (cVar2 != '\0') goto LAB_67fcb5dc;
    uStack_18 = uStack_18 & 0xff00;
  }
  FUN_67fd3838(_DAT_80591e68,&uStack_18);
LAB_67fcb5dc:
  uRam80591e6c = FUN_67fcdde8();
  uStack_18 = 1;
  uStack_16 = 100;
  FUN_67fd3838(uRam80591e6c,&uStack_18);
  _DAT_80591e70 = FUN_67fcdde8();
  uStack_18 = 0x401;
  uStack_16 = 100;
  FUN_67fd3838(_DAT_80591e70,&uStack_18);
  return;
}

