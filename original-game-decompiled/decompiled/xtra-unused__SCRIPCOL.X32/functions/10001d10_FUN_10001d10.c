
/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: undefined __stdcall FUN_10001d10(int * param_1, int param_2, undefined2 * param_3)
 * body: 10001d10-10001d77
 */

void FUN_10001d10(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  
  DAT_10012010 = 1;
  iVar1 = FUN_10001da0(param_1,param_2);
  if (DAT_10012010 == 1) {
    iVar1 = iVar1 * 0x14 + 2 + *param_1;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *(undefined2 *)(iVar1 + 8);
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(iVar1 + 10);
      param_3[2] = *(undefined2 *)(iVar1 + 0xc);
      param_3[3] = *(undefined2 *)(iVar1 + 0xe);
      param_3[4] = *(undefined2 *)(iVar1 + 0x10);
      param_3[5] = *(undefined2 *)(iVar1 + 0x12);
    }
  }
  return;
}


