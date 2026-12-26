
/* ==== FUN_10008140 @ 10008140 ==== 
 * signature: int __stdcall FUN_10008140(int * param_1, int * param_2)
 * body: 10008140-1000817f
 */

int FUN_10008140(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_10018700,&DAT_10018080,param_2);
  if (iVar1 == 0) {
    if (*param_2 == 0) {
      return -0x7ffbfffe;
    }
    *(undefined4 *)(*param_2 + 0xc) = 1;
    iVar1 = 0;
  }
  return iVar1;
}


