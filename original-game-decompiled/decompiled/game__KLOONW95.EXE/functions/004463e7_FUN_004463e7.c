
/* ==== FUN_004463e7 @ 004463e7 ==== 
 * signature: int __stdcall FUN_004463e7(short * param_1)
 * body: 004463e7-00446437
 */

int FUN_004463e7(short *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = 0;
  if ((*param_1 != -1) || (0 < param_1[1])) {
    bVar1 = FUN_0041717c(*(undefined4 *)param_1,4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar2 = -0x7ffbffff;
    }
  }
  if (iVar2 == 0) {
    if ((*param_1 == -1) && (param_1[1] < 1)) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 *)(DAT_0052d490 + 0x5e) = *(undefined4 *)param_1;
  }
  return iVar2;
}


