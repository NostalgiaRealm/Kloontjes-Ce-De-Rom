
/* ==== FUN_14b8_06c6 @ 14b8:06c6 ==== 
 * signature: undefined __stdcall16far FUN_14b8_06c6(char param_1, int * param_2, char param_3, undefined4 param_4, undefined2 param_5)
 * body: 14b8:06c6-14b8:06f7
 */

void __stdcall16far
FUN_14b8_06c6(char param_1,int *param_2,char param_3,undefined4 param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = param_5;
  local_6 = param_4;
  FUN_14b8_0370(FUN_10b8_0e76,(undefined2 *)CONCAT22(unaff_SS,&local_8),param_1,(int *)param_2,
                (int)((ulong)param_2 >> 0x10),param_3);
  return;
}


