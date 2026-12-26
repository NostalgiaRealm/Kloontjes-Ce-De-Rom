
/* ==== FUN_1050_0082 @ 1050:0082 ==== 
 * signature: undefined2 __stdcall16far FUN_1050_0082(int param_1, int param_2, undefined2 param_3)
 * body: 1050:0082-1050:00b5
 */

undefined2 __stdcall16far FUN_1050_0082(int param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_2 + 0xe) == param_1) {
    return 1;
  }
  uVar1 = FUN_1150_0000(0,(long)param_1,0x1d,CONCAT22(param_3,param_2));
  return (int)uVar1;
}


