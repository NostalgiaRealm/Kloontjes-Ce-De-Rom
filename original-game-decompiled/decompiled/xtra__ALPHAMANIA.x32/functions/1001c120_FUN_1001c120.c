
/* ==== FUN_1001c120 @ 1001c120 ==== 
 * signature: undefined __thiscall FUN_1001c120(void * this, int * param_1)
 * body: 1001c120-1001c18b
 */

void __thiscall FUN_1001c120(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  
  do {
    piVar3 = this;
    bVar2 = FUN_1001c250((char *)param_1[4],(char *)piVar3[4]);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        *param_1 = *piVar3;
        param_1[1] = (int)piVar3;
        *piVar3 = (int)param_1;
        return;
      }
      if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
        **(undefined4 **)(iVar1 + 4) = param_1;
      }
      param_1[1] = *(int *)(iVar1 + 4);
      *param_1 = iVar1;
      *(int **)(iVar1 + 4) = param_1;
      return;
    }
    this = (int *)piVar3[1];
  } while ((int *)piVar3[1] != (int *)0x0);
  if ((undefined4 *)piVar3[1] != (undefined4 *)0x0) {
    *(undefined4 *)piVar3[1] = param_1;
  }
  param_1[1] = piVar3[1];
  *param_1 = (int)piVar3;
  piVar3[1] = (int)param_1;
  return;
}


