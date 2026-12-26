
/* ==== FUN_15f8_a14c @ 15f8:a14c ==== 
 * signature: undefined __stdcall16far FUN_15f8_a14c(undefined4 * param_1)
 * body: 15f8:a14c-15f8:a17e
 */

void __stdcall16far FUN_15f8_a14c(undefined4 *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_1);
  if ((in_DX != 0 || iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\n')) {
    return;
  }
  return;
}


