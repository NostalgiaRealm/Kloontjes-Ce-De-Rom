
/* ==== FUN_15f8_c05c @ 15f8:c05c ==== 
 * signature: undefined __stdcall16far FUN_15f8_c05c(ulong * param_1, char param_2, int param_3, int param_4)
 * body: 15f8:c05c-15f8:c07e;15f8:c080-15f8:c09c
 */

void __stdcall16far FUN_15f8_c05c(ulong *param_1,char param_2,int param_3,int param_4)

{
  ulong uVar1;
  
  if (param_2 != '\0') {
    FUN_13a8_00ae(*param_1,(long)param_3,param_4);
    return;
  }
  uVar1 = FUN_13a8_0036((long)param_3,param_4);
  *(int *)param_1 = (int)uVar1;
  *(undefined2 *)((int)(ulong *)param_1 + 2) = (int)(uVar1 >> 0x10);
  return;
}


