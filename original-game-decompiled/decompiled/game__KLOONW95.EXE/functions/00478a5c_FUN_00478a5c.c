
/* ==== FUN_00478a5c @ 00478a5c ==== 
 * signature: int __stdcall FUN_00478a5c(short param_1, short param_2, short * param_3)
 * body: 00478a5c-00478a9a
 */

int FUN_00478a5c(short param_1,short param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (param_2 < 1) {
      FUN_00481708(0x37);
      return -1;
    }
    if (*param_3 == param_1) break;
    param_2 = param_2 + -1;
    iVar1 = iVar1 + 1;
    param_3 = param_3 + 1;
  }
  return iVar1;
}


