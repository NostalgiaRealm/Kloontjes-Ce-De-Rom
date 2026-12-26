
/* ==== FUN_1608_a1a8 @ 1608:a1a8 ==== 
 * signature: int __stdcall16far FUN_1608_a1a8(long param_1)
 * body: 1608:a1a8-1608:a1c2;1608:a1d0-1608:a1d8;1608:a1da-1608:a1de;1608:a1e0-1608:a1e4;1608:a1e6-1608:a1fc;1608:a1fe-1608:a202;1608:a204-1608:a218
 */

int __stdcall16far FUN_1608_a1a8(long param_1)

{
  undefined2 uVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_1608_a128(param_1);
  switch(uVar1) {
  case 1:
    iVar2 = 1;
    break;
  case 2:
    iVar2 = 5;
    break;
  case 3:
    iVar2 = 2;
    break;
  case 4:
    lVar3 = FUN_1608_a0de(param_1);
    if (lVar3 == 1) {
      iVar2 = 4;
    }
    else {
      iVar2 = 3;
    }
    break;
  default:
    iVar2 = 0;
    break;
  case 6:
    uVar4 = FUN_1608_a0de(param_1);
    iVar2 = (int)uVar4 + 5;
  }
  return iVar2;
}


