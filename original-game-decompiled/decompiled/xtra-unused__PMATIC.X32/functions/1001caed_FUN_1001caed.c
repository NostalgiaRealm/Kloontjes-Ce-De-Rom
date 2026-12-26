
/* ==== FUN_1001caed @ 1001caed ==== 
 * signature: undefined4 __stdcall FUN_1001caed(void * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 1001caed-1001cb1e
 */

undefined4 FUN_1001caed(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 1;
  if (param_2 != 0x360) {
    piVar2 = (int *)FUN_1001ca6c(param_1);
    uVar1 = FUN_1001c8bd(piVar2,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


