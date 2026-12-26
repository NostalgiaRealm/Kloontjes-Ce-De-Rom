
/* ==== FUN_11b8_0d4c @ 11b8:0d4c ==== 
 * signature: undefined __stdcall16far FUN_11b8_0d4c(int * param_1, undefined2 param_2)
 * body: 11b8:0d4c-11b8:0db1
 */

void __stdcall16far FUN_11b8_0d4c(int *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    unaff_CS = 0x1360;
    FUN_1360_058a((int *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_2,param_1 + 1));
  }
  local_6 = param_1[1];
  local_4 = *param_1;
  CLIENTTOSCREEN(unaff_CS,&local_6,unaff_SS);
  *param_1 = local_4;
  param_1[1] = local_6;
  return;
}


