
/* ==== FUN_004b3abb @ 004b3abb ==== 
 * signature: undefined __stdcall FUN_004b3abb(undefined4 * param_1)
 * body: 004b3abb-004b3b14
 */

void FUN_004b3abb(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = 1;
  *(undefined1 *)((int)param_1 + 0x4b) = 0;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      if (*(char *)(*(int *)*DAT_0052d490 + 0x10 + sVar1 * 0x18) == '\0') {
        *(undefined1 *)
         (*(short *)(*(int *)*param_1 + 8 + sVar1 * 0x18) * 0x168 + 0x13 + *DAT_0052a134) = 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


