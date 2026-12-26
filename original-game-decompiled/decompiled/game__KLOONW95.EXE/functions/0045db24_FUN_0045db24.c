
/* ==== FUN_0045db24 @ 0045db24 ==== 
 * signature: uint * __stdcall FUN_0045db24(byte * param_1, int * param_2, uint param_3)
 * body: 0045db24-0045db51
 */

uint * FUN_0045db24(byte *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_0045d90f(param_1,param_2,param_3);
  if (iVar1 == -1) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = FUN_0045e530(DAT_00534a78,iVar1,param_3);
  }
  return puVar2;
}


