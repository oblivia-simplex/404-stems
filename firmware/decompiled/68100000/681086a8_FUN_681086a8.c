// FUN_681086a8 @ 0x681086a8 (50 bytes)

undefined4 FUN_681086a8(undefined4 param_1,int param_2,char param_3)

{
  if (param_2 != 0) {
    FUN_68091d58();
    return 1;
  }
  cRam80591cdc = cRam80591cdc + param_3;
  if ('\x01' < cRam80591cdc) {
    cRam80591cdc = '\x02';
  }
  if (cRam80591cdc < '\x01') {
    cRam80591cdc = '\0';
  }
  FUN_68091d58();
  return 1;
}

