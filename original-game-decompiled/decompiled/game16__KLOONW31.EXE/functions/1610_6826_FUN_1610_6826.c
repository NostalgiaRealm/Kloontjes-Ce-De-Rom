
/* ==== FUN_1610_6826 @ 1610:6826 ==== 
 * signature: undefined __stdcall16far FUN_1610_6826(uint * param_1)
 * body: 1610:6826-1610:6856
 */

void __stdcall16far FUN_1610_6826(uint *param_1)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    uVar1 = FUN_1610_675a();
    *param_1 = uVar1;
  }
  uVar1 = *param_1 + 1 & 0x3fff;
  *param_1 = uVar1;
  if (uVar1 == 0) {
    *param_1 = *param_1 + 1;
  }
  return;
}


