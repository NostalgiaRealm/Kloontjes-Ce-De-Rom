
/* ==== FUN_10003fb0 @ 10003fb0 ==== 
 * signature: int __stdcall FUN_10003fb0(int param_1, int * param_2, undefined4 * param_3)
 * body: 10003fb0-1000404f
 */

int FUN_10003fb0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_3 = 0;
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    if (*param_2 != -0x1123545) {
      return -0x7ffbffff;
    }
    iVar1 = FUN_10003640((byte *)(param_2 + 2),0x1a0);
    if (iVar1 != param_2[1]) {
      return -0x7ffbffff;
    }
    iVar1 = FUN_10003910(*(int **)(*(int *)(param_1 + 4) + 8),(char *)(param_2 + 3),
                         (char *)param_2[2]);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return iVar2;
}


