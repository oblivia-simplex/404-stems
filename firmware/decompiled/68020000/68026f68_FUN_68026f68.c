// FUN_68026f68 @ 0x68026f68 (286 bytes)

void FUN_68026f68(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_15;
  
  uStack_15 = 0;
  iVar2 = FUN_68162e78(0x402a8000,&uStack_15);
  if (((iVar2 == 0) && (iVar2 = FUN_67fc64b0(0x402a8000), iVar2 == 0)) &&
     (iVar2 = FUN_67fe0770(0x402a8000,0x14000), iVar2 == 0)) {
    thunk_EXT_FUN_0000f84a(0x83ff1800,0x100,0xff);
    FUN_6809ba28(0x60014000,0x100);
    thunk_EXT_FUN_0000f75c(0x83ff1900,0x60014000,0x100);
    iVar2 = thunk_EXT_FUN_0000f450(0x83ff1800,0x83ff1900,0x100);
    if (iVar2 == 0) {
      iVar2 = 0;
      do {
        cVar1 = (char)iVar2;
        *(char *)(iVar2 + -0x7c00e800) = cVar1;
        *(char *)(iVar2 + -0x7c00e7ff) = cVar1 + '\x01';
        *(char *)(iVar2 + -0x7c00e7fe) = cVar1 + '\x02';
        *(char *)(iVar2 + -0x7c00e7fd) = cVar1 + '\x03';
        *(char *)(iVar2 + -0x7c00e7fc) = cVar1 + '\x04';
        *(char *)(iVar2 + -0x7c00e7fb) = cVar1 + '\x05';
        *(char *)(iVar2 + -0x7c00e7fa) = cVar1 + '\x06';
        *(char *)(iVar2 + -0x7c00e7f9) = cVar1 + '\a';
        *(char *)(iVar2 + -0x7c00e7f8) = cVar1 + '\b';
        *(char *)(iVar2 + -0x7c00e7f7) = cVar1 + '\t';
        *(char *)(iVar2 + -0x7c00e7f6) = cVar1 + '\n';
        *(char *)(iVar2 + -0x7c00e7f5) = cVar1 + '\v';
        *(char *)(iVar2 + -0x7c00e7f4) = cVar1 + '\f';
        *(char *)(iVar2 + -0x7c00e7f3) = cVar1 + '\r';
        *(char *)(iVar2 + -0x7c00e7f2) = cVar1 + '\x0e';
        iVar3 = iVar2 + 0x11;
        *(char *)(iVar2 + -0x7c00e7f1) = cVar1 + '\x0f';
        *(char *)(iVar2 + -0x7c00e7f0) = cVar1 + '\x10';
        iVar2 = iVar3;
      } while (iVar3 != 0xff);
      iVar2 = FUN_6809ba98(0x402a8000,0x14000,0x83ff1800);
      if (iVar2 == 0) {
        FUN_6809ba28(0x60014000,0x100);
        thunk_EXT_FUN_0000f75c(0x83ff1900,0x60014000,0x100);
        return;
      }
    }
  }
  return;
}

