// FUN_68011880 @ 0x68011880 (58 bytes)

void FUN_68011880(int param_1,int param_2)

{
  if (param_1 == 2) {
    iRam80591c6c = (param_2 * 100) / iRam80591c74;
  }
  else {
    if (param_1 == 1) {
      iRam80591c74 = param_2;
      return;
    }
    if (param_1 != 0) {
      return;
    }
    switch(param_2) {
    case 0:
      uRam80591c68 = CONCAT11(uRam80591c68._1_1_,5);
      return;
    case 1:
    case 2:
      uRam80591c68 = CONCAT11(uRam80591c68._1_1_,6);
      return;
    case 3:
      FUN_6809a3d0(1,0,0xffffff);
      uRam80591c68 = 7;
      return;
    }
  }
  return;
}

