
/* ==== FUN_1260_084e @ 1260:084e ==== 
 * signature: undefined4 __stdcall16far FUN_1260_084e(undefined2 param_1)
 * body: 1260:084e-1260:088d
 */

undefined4 __stdcall16far FUN_1260_084e(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_22 [5];
  undefined2 local_18;
  
  uVar1 = GETDC();
  uVar2 = SELECTOBJECT(0x1778,param_1);
  GETTEXTMETRICS(0x1778,local_22,unaff_SS);
  SELECTOBJECT(0x1778,uVar2);
  RELEASEDC(0x1778,uVar1);
  return CONCAT22(local_22[0],local_18);
}


