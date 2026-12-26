
/* ==== FUN_15c0_dbcc @ 15c0:dbcc ==== 
 * signature: undefined __stdcall16far FUN_15c0_dbcc(int * param_1, undefined2 param_2)
 * body: 15c0:dbcc-15c0:dc0d
 */

void __stdcall16far FUN_15c0_dbcc(int *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  uint *local_6;
  
  local_6 = FUN_1078_039c(1);
  FUN_13e0_0ade((char)param_1[5],1,0x6d6f6f76,local_6,(int *)CONCAT22(param_2,param_1));
  FUN_15d0_964e((long *)&local_6,unaff_SS);
  return;
}


