
/* ==== FUN_1001b0c7 @ 1001b0c7 ==== 
 * signature: int __fastcall FUN_1001b0c7(void * param_1)
 * body: 1001b0c7-1001b0f0
 */

int __fastcall FUN_1001b0c7(void *param_1)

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
  FUN_1001b08a(param_1,piVar1);
  return iVar2;
}


