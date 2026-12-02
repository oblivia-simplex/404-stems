// FUN_67fc6408 @ 0x67fc6408 (74 bytes)

void FUN_67fc6408(uint *param_1,char *param_2)

{
  uRam400fc07c = uRam400fc07c | 0xc0;
  param_1[3] = 0;
  param_1[9] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  *param_1 = (uint)(byte)(param_2[2] << 2 | param_2[1] << 4 | *param_2 << 6 | param_2[3] << 1 | 0x80
                         ) | *param_1 & 0xffffffa9;
  return;
}

