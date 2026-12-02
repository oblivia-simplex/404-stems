// FUN_67fc14b6 @ 0x67fc14b6 (28 bytes)

uint FUN_67fc14b6(undefined4 param_1,uint param_2)

{
  if ((param_2 & 1) != 0) {
    param_2 = param_2 & 0xfffffffe;
    thunk_EXT_FUN_8018cd40(0x80d08dc4);
  }
  return param_2;
}

