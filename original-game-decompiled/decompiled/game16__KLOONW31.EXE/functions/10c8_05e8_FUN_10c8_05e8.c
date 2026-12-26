
/* ==== FUN_10c8_05e8 @ 10c8:05e8 ==== 
 * signature: undefined4 __stdcall16far FUN_10c8_05e8(undefined2 * param_1, undefined4 * param_2, int param_3)
 * body: 10c8:05e8-10c8:0632
 */

undefined4 __stdcall16far FUN_10c8_05e8(undefined2 *param_1,undefined4 *param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = 0;
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) && (*(int *)((int)*param_2 + 0xe) == -0x4000))
  {
    FUN_1010_0c06(param_1,(undefined2 *)CONCAT22(unaff_SS,&local_6),*param_2);
  }
  return local_6;
}


