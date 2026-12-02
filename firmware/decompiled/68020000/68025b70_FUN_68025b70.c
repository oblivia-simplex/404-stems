// FUN_68025b70 @ 0x68025b70 (74 bytes)

void FUN_68025b70(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 != 2) {
    if (param_1 != 1) {
      return;
    }
    func_0x6801f5a8(1);
    goto LAB_680102e8;
  }
  pcVar3 = *(char **)(param_2 + 4);
  cVar1 = *pcVar3;
  if (cVar1 == 's') {
    cVar1 = pcVar3[1];
    if (cVar1 != 'd') {
      cVar2 = 'd';
      goto LAB_68025baa;
    }
    cVar1 = pcVar3[2];
    if (cVar1 != '\0') {
      cVar2 = '\0';
      goto LAB_68025baa;
    }
  }
  else {
    cVar2 = 's';
LAB_68025baa:
    if (cVar2 != cVar1) {
      return;
    }
  }
  func_0x6801f5a8(0);
LAB_680102e8:
  post_cmd(3,0,0);
  return;
}

