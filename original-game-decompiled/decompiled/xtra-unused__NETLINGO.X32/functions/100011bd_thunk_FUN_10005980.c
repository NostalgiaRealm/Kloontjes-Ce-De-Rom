
/* ==== thunk_FUN_10005980 @ 100011bd ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10005980(int * param_1, int param_2, undefined4 param_3)
 * body: 100011bd-100011c1
 * thunk to: FUN_10005980
 */

undefined4 * thunk_FUN_10005980(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iStack_4;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  puVar1 = thunk_FUN_10004c30((int)param_1,param_2,1,&iStack_4,(int *)0x0);
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)
               thunk_FUN_10005040((int)param_1,iStack_4,4,param_3,0,0,(char *)0x0,(char *)0x0),
     puVar1 == (undefined4 *)0x0)) {
    thunk_FUN_10005f30((int)param_1,0);
  }
  return puVar1;
}


