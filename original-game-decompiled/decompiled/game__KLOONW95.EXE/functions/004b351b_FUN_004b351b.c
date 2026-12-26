
/* ==== FUN_004b351b @ 004b351b ==== 
 * signature: undefined __stdcall FUN_004b351b(int * param_1, short param_2, int * param_3)
 * body: 004b351b-004b358d
 */

void FUN_004b351b(int *param_1,short param_2,int *param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  FUN_004b24d7((undefined4 *)(param_2 * 0x18 + *(int *)*param_1 + -4));
  FUN_004b244f(param_1,param_2);
  if (param_3 != (int *)0x0) {
    sVar3 = param_2 + 1;
    *(undefined2 *)(*param_3 + 0x14 + param_2 * 2) = 0;
    if ((int)sVar3 < *(int *)(*param_3 + 8)) {
      do {
        psVar1 = (short *)(*param_3 + 0x14 + sVar3 * 2);
        sVar2 = *psVar1;
        if (sVar2 != 0) {
          *psVar1 = sVar2 + -1;
        }
        sVar3 = sVar3 + 1;
      } while ((int)sVar3 < *(int *)(*param_3 + 8));
    }
  }
  FUN_0045c797((int)param_1);
  return;
}


