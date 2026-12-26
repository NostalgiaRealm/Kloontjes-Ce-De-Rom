
/* ==== FUN_10008190 @ 10008190 ==== 
 * signature: int __stdcall FUN_10008190(undefined4 * param_1, int * param_2)
 * body: 10008190-100081c9
 */

int FUN_10008190(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10018080,param_2);
  if (iVar1 == 0) {
    if (*param_2 == 0) {
      return -0x7ffbfffe;
    }
    *(undefined4 *)(*param_2 + 0xc) = 0;
    iVar1 = 0;
  }
  return iVar1;
}


