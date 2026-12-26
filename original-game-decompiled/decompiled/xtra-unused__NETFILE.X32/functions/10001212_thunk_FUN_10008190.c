
/* ==== thunk_FUN_10008190 @ 10001212 ==== 
 * signature: int __stdcall thunk_FUN_10008190(undefined4 * param_1, int * param_2)
 * body: 10001212-10001216
 * thunk to: FUN_10008190
 */

int thunk_FUN_10008190(undefined4 *param_1,int *param_2)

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


