
/* ==== FUN_1098_0296 @ 1098:0296 ==== 
 * signature: undefined __stdcall16far FUN_1098_0296(int param_1, int param_2)
 * body: 1098:0296-1098:030e
 */

void __stdcall16far FUN_1098_0296(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int local_4;
  
  local_4 = param_1;
  if (param_1 == 0) {
    if (param_2 != 0) {
      uVar1 = GETSTOCKOBJECT();
      unaff_CS = 0x1778;
      local_4 = SELECTOBJECT(0x1778,uVar1);
    }
    if (local_4 == 0) {
      return;
    }
  }
  if (((((local_4 != 0) && (local_4 != DAT_1628_008c)) && (local_4 != DAT_1628_0094)) &&
      ((local_4 != DAT_1628_0074 && (local_4 != DAT_1628_007c)))) &&
     ((local_4 != DAT_1628_0064 && ((local_4 != DAT_1628_006c && (local_4 != DAT_1628_0084)))))) {
    DELETEOBJECT(unaff_CS,local_4);
  }
  return;
}


