
/* ==== FUN_10005980 @ 10005980 ==== 
 * signature: undefined4 * __stdcall FUN_10005980(int * param_1, int param_2, undefined4 param_3)
 * body: 10005980-100059e1
 */

undefined4 * FUN_10005980(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int local_4;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  puVar1 = thunk_FUN_10004c30((int)param_1,param_2,1,&local_4,(int *)0x0);
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)
               thunk_FUN_10005040((int)param_1,local_4,4,param_3,0,0,(char *)0x0,(char *)0x0),
     puVar1 == (undefined4 *)0x0)) {
    thunk_FUN_10005f30((int)param_1,0);
  }
  return puVar1;
}


