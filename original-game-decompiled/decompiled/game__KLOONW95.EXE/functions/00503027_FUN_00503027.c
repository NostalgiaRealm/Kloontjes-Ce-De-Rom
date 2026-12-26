
/* ==== FUN_00503027 @ 00503027 ==== 
 * signature: undefined4 * __stdcall FUN_00503027(uint * param_1, uint param_2)
 * body: 00503027-00503079
 */

undefined4 * FUN_00503027(uint *param_1,uint param_2)

{
  uint _Size;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  DAT_0052b3c4 = 0;
  _Size = FUN_005038a0(param_1);
  if (DAT_0052b3c4 == 0) {
    puVar1 = (undefined4 *)FUN_005037d7(_Size,param_2);
    if ((puVar1 != (undefined4 *)0x0) && (DAT_0052b3c4 == 0)) {
      FID_conflict__memcpy((void *)*puVar1,(void *)*param_1,_Size);
    }
  }
  return puVar1;
}


