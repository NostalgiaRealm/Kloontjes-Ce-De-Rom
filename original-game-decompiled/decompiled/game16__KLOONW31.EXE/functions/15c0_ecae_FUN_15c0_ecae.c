
/* ==== FUN_15c0_ecae @ 15c0:ecae ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_ecae(uint * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c0:ecae-15c0:ecd6;15c0:ecd8-15c0:ecfd
 */

undefined2 __stdcall16far FUN_15c0_ecae(uint *param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = FUN_1040_06dc((uint *)CONCAT22(param_2,param_1),0,0x1a,param_3);
  uVar1 = FUN_1010_04a8((uint *)CONCAT22(param_2,param_1));
  if ((lVar2 == 0) && ((char)uVar1 == '\0')) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return uVar1 & 0xff00;
}


