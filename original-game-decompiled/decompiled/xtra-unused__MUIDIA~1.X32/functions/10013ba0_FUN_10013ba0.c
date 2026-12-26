
/* ==== FUN_10013ba0 @ 10013ba0 ==== 
 * signature: short __stdcall FUN_10013ba0(int * param_1)
 * body: 10013ba0-10013bc1
 */

short FUN_10013ba0(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0x28) {
    iVar1 = FUN_10013bd0(param_1);
    return (short)iVar1 << 2;
  }
  iVar1 = FUN_10013bd0(param_1);
  return (short)iVar1 * 3;
}


