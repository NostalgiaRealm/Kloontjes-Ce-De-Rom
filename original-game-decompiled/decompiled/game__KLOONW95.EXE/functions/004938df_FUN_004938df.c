
/* ==== FUN_004938df @ 004938df ==== 
 * signature: undefined4 __stdcall FUN_004938df(undefined4 * param_1)
 * body: 004938df-00493929
 */

undefined4 FUN_004938df(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x1b);
    if (cVar1 == '\0') {
      uVar3 = 0x234;
    }
    else if (cVar1 == '\x01') {
      uVar3 = 0x21b;
    }
    else if (cVar1 == '\x02') {
      uVar3 = 0x235;
    }
    else if (cVar1 == '\x03') {
      uVar3 = 0x236;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


