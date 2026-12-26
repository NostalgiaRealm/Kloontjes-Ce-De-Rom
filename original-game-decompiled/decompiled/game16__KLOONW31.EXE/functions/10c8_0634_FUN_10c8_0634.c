
/* ==== FUN_10c8_0634 @ 10c8:0634 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0634(uint * param_1, int * param_2, undefined2 param_3, undefined4 * param_4, int param_5)
 * body: 10c8:0634-10c8:0684
 */

void __stdcall16far
FUN_10c8_0634(uint *param_1,int *param_2,undefined2 param_3,undefined4 *param_4,int param_5)

{
  undefined2 unaff_SS;
  
  if ((param_5 != 0 || param_4 != (undefined4 *)0x0) && (*(int *)((int)*param_4 + 0xe) == -0x4000))
  {
    *param_2 = *(int *)((int)*param_4 + 0x34);
    *param_1 = (uint)(*param_2 == *(int *)&DAT_1628_0e0a);
  }
  return;
}


