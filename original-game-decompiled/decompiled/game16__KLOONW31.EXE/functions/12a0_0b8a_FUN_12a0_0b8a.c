
/* ==== FUN_12a0_0b8a @ 12a0:0b8a ==== 
 * signature: int __stdcall16far FUN_12a0_0b8a(int * param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 12a0:0b8a-12a0:0bef
 */

int __stdcall16far FUN_12a0_0b8a(int *param_1,undefined2 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = 0;
  if (param_3 != (undefined4 *)0x0) {
    lVar3 = FUN_1260_013c(*(int *)((int)*param_3 + 6));
    iVar1 = (int)((ulong)lVar3 >> 0x10);
    if (lVar3 != 0) {
      *param_2 = *(undefined2 *)((int)lVar3 + 2);
      *param_1 = (int)lVar3 + 4;
      ((int *)param_1)[1] = iVar1;
      iVar2 = 1;
    }
  }
  if (iVar2 == 0) {
    *param_2 = 0;
    param_1[0] = 0;
    param_1[1] = 0;
  }
  return iVar2;
}


