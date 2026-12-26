
/* ==== FUN_004cb1a0 @ 004cb1a0 ==== 
 * signature: undefined4 __stdcall FUN_004cb1a0(int * param_1, undefined4 * param_2)
 * body: 004cb1a0-004cb1d4
 */

undefined4 FUN_004cb1a0(int *param_1,undefined4 *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 != (int *)0x0) && (*(short *)(*param_1 + 0xe) == -0x4000)) {
    FUN_004c71ba(*param_1,&local_8,param_2);
  }
  return local_8;
}


