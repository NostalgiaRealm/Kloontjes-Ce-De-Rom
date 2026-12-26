
/* ==== FUN_004bd451 @ 004bd451 ==== 
 * signature: undefined1 __stdcall FUN_004bd451(char * param_1)
 * body: 004bd451-004bd46f
 */

undefined1 FUN_004bd451(char *param_1)

{
  int iVar1;
  
  if ((*param_1 == '\x10') && (iVar1 = FUN_0041708d(*(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
    return *(undefined1 *)(iVar1 + 0xe);
  }
  return 0;
}


