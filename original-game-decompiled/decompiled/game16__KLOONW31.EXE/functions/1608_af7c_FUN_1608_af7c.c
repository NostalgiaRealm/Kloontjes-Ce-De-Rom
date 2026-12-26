
/* ==== FUN_1608_af7c @ 1608:af7c ==== 
 * signature: undefined __stdcall16far FUN_1608_af7c(int * param_1, int * param_2, int param_3)
 * body: 1608:af7c-1608:afc9
 */

void __stdcall16far FUN_1608_af7c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    *param_2 = 0;
    *param_1 = 0x3fff;
    return;
  }
  if (((0 < param_3) && (param_3 < 0x21)) || ((0x20 < param_3 && (param_3 < 0x41)))) {
    iVar1 = (param_3 + 0x1f) * 0x200;
    *param_2 = iVar1;
    *param_1 = iVar1 + 0x1ff;
  }
  return;
}


