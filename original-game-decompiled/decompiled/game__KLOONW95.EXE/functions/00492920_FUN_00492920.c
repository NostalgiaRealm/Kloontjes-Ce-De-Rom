
/* ==== FUN_00492920 @ 00492920 ==== 
 * signature: undefined __stdcall FUN_00492920(uint * param_1, byte * param_2)
 * body: 00492920-00492970
 */

void FUN_00492920(uint *param_1,byte *param_2)

{
  int *piVar1;
  size_t sVar2;
  
  piVar1 = (int *)FUN_0041708d(*param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if (*param_2 == 0xff) {
      sVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar2 = (size_t)*param_2;
    }
    FUN_00415053(piVar1,1,param_2,sVar2 + 2);
    FUN_004172e1(*param_1,9);
  }
  return;
}


