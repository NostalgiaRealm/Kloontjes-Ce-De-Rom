
/* ==== FUN_1610_1b40 @ 1610:1b40 ==== 
 * signature: undefined __stdcall16far FUN_1610_1b40(byte * param_1)
 * body: 1610:1b40-1610:1b6e
 */

void __stdcall16far FUN_1610_1b40(byte *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)param_1;
  ((byte *)param_1)[1] = 0;
  *param_1 = 0;
  if ((0 < iVar1) && (iVar1 < 0x68)) {
    FUN_1260_009e(CONCAT22(0x103,iVar1),param_1);
  }
  return;
}


