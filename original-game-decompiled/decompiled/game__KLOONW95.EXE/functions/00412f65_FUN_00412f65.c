
/* ==== FUN_00412f65 @ 00412f65 ==== 
 * signature: undefined __stdcall FUN_00412f65(int * param_1, short param_2)
 * body: 00412f65-00412fff
 */

void FUN_00412f65(int *param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  char cVar3;
  undefined2 local_6;
  
  if ((DAT_0052a134 != (int *)0x0) && (0 < param_2)) {
    if ((int)param_2 <= *(int *)(*DAT_0052a134 + 8)) {
      cVar3 = *(char *)(param_2 * 0x168 + 0x12 + *DAT_0052a134);
      goto LAB_00412f9c;
    }
  }
  cVar3 = '\x01';
LAB_00412f9c:
  if ((param_1 != (int *)0x0) && (local_6 = 0, 0 < *(int *)(*param_1 + 8))) {
    do {
      psVar1 = (short *)(local_6 * 6 + 0x14 + *param_1);
      if (*psVar1 == param_2) {
        if (cVar3 == '\0') {
          sVar2 = FUN_004b3b52(DAT_0052d490,param_2);
          *psVar1 = -sVar2;
        }
        else {
          *psVar1 = 0;
        }
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < *(int *)(*param_1 + 8));
  }
  return;
}


