
/* ==== FUN_0042e5f0 @ 0042e5f0 ==== 
 * signature: int __stdcall FUN_0042e5f0(undefined4 * param_1)
 * body: 0042e5f0-0042e64b
 */

int FUN_0042e5f0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0041701e(*param_1);
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    cVar1 = FUN_00414b16(piVar2);
    if (cVar1 == '\0') {
      if ((*(byte *)((int)piVar2 + 0xd) & 8) == 0) {
        FUN_0041f786(*param_1);
      }
    }
    else {
      FUN_00417704(*param_1,5,0,0);
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x06') {
      iVar3 = piVar2[7];
    }
    else if (*(char *)((int)piVar2 + 0xe) == '\n') {
      iVar3 = piVar2[0xd];
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}


