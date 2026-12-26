
/* ==== FUN_1018_123e @ 1018:123e ==== 
 * signature: undefined2 __stdcall16far FUN_1018_123e(uint * param_1)
 * body: 1018:123e-1018:1252;1018:1254-1018:1259
 */

undefined2 __stdcall16far FUN_1018_123e(uint *param_1)

{
  uint uVar1;
  
  uVar1 = ((uint *)param_1)[1] | *param_1;
  if (uVar1 != 0) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return 0;
}


