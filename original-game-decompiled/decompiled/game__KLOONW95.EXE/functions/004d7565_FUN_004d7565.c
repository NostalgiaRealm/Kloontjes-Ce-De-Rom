
/* ==== FUN_004d7565 @ 004d7565 ==== 
 * signature: undefined4 __stdcall FUN_004d7565(int * param_1)
 * body: 004d7565-004d75be
 */

undefined4 FUN_004d7565(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_0052ade0) {
    iVar1 = FUN_004c8378(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_004d6ee7(param_1);
    FUN_004dece3((undefined2 *)(*param_1 + 2),0,0,0,0);
  }
  else if ((*(short *)(iVar1 + 2) < *(short *)(iVar1 + 6)) &&
          (*(short *)(iVar1 + 4) < *(short *)(iVar1 + 8))) {
    return 0;
  }
  return 1;
}


