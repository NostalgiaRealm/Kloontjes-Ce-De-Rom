
/* ==== FUN_004932e6 @ 004932e6 ==== 
 * signature: undefined4 __stdcall FUN_004932e6(undefined4 * param_1)
 * body: 004932e6-0049331a
 */

undefined4 FUN_004932e6(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_0041701e(*param_1);
    cVar1 = FUN_004bdc0c((short)*(char *)(iVar3 + 0xe));
    if (cVar1 != '\0') {
      return *(undefined4 *)(iVar2 + 0x10);
    }
  }
  return 0;
}


