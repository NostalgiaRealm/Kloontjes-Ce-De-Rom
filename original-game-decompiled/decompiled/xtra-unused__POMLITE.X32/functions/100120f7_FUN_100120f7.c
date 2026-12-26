
/* ==== FUN_100120f7 @ 100120f7 ==== 
 * signature: int __fastcall FUN_100120f7(void * param_1)
 * body: 100120f7-10012120
 */

int __fastcall FUN_100120f7(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)param_1 + 4);
  iVar2 = piVar1[2];
  iVar3 = *piVar1;
  *(int *)((int)param_1 + 4) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  FUN_100120ba(param_1,piVar1);
  return iVar2;
}


